#include<iostream>
using namespace std ;
template<typename T>
class Node{
    public:
    string key ;
    T value ;
    Node<T>*next ;

    Node(string key, T val)
    {
        this->key = key ;
        value = val ;
        next = nullptr ;
    }
    ~Node()
    {
        if(next != nullptr)
        {
            delete next ;
        }
    }
};
template<typename T>
class Hashtable{
    Node<T>**table ;
    int current_size ;
    int table_size ;

    int hashFn(string key)
    {
        int idx = 0 ;
        int p = 1 ;
        for(int j = 0 ; j < key.length() ; j++)
        {
            idx = idx +  ( key[j] * p ) % table_size ;
            idx = idx % table_size ;
            p = (p * 27)%table_size ;
        }
        return idx ;
    }
    void rehash()
    {
        Node<T>** oldTable = table ;
        int oldTableSize = table_size ;
        table_size = 2 * table_size ;
        table = new Node<T>*[table_size] ;
        for(int i = 0 ; i < table_size ; i++)
        {
            table[i] = nullptr ;
        }
        current_size = 0 ;
        for(int i = 0 ; i < oldTableSize ; i++)
        {
            Node<T>*temp = oldTable[i] ;
            while(temp != nullptr)
            {
                insert(temp->key, temp->value) ;
                temp = temp->next ;
            }
            if(oldTable[i] != nullptr)
            {
                delete oldTable[i] ;
            }
        }
        delete [] oldTable ;
    }

    public:
    Hashtable(int ts = 7)
    {
        table_size = ts ;
        table = new Node<T>*[table_size] ;
        current_size = 0 ;
        
        for(int i = 0 ; i < ts ; i++)
        {
            table[i] = nullptr ;
        }
        
    }
    void insert(string key, T value)
    {
        int idx = hashFn(key) ;
        Node<T>*newNode = new Node<T>(key,value) ;
        newNode->next = table[idx] ;
        table[idx] = newNode ;
        current_size++ ;

        //rehash
        float load_factor = ( current_size / (1.0 * table_size)) ;
        if(load_factor > 0.7) 
        {
            rehash() ;
        }
    }
    T* search(string key)
    {
        int idx = hashFn(key) ;
        Node<T>*temp = table[idx] ;
        while(temp != nullptr)
        {
            if(temp->key == key)
            {
                return &temp->value ;
            }
            temp = temp->next ;
        } 
        return nullptr ;
    }
    void erase(string key)
    {
        int idx = hashFn(key) ;
        Node<T>* temp = table[idx] ;
        Node<T>* prev = nullptr ;
        while(temp != nullptr)
        {
            if(temp->key == key)
            {
                if(prev == nullptr)
                {
                    table[idx] = temp->next ;
                    temp->next = nullptr ;
                    delete temp ;
                    return ;
                }
                prev->next = temp->next ;
                temp->next = nullptr ;
                delete temp ;
                current_size-- ;
                return ;
            }
            prev = temp ;
            temp = temp->next ;
        }
        
    }
    T& operator[](string key)
    {
        T* value = search(key) ;
        if(value == nullptr)
        {
            insert(key, T{}) ;
            T* value = search(key) ;
        }  
        return *value ;  
    }





    void print()
    {
        for(int i = 0 ; i < table_size ; i++)
        {
            cout << "Bucket " << i << " -> " ; 
            Node<T>*temp = table[i] ;
            while(temp != nullptr)
            {
                cout << temp->key << "->" ;
                temp = temp->next ;
            }
            cout << endl ;
        }
    }
};
