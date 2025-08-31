#ifndef __LIST_HPP__
#define __LIST_HPP__
#include <string>
#include <exception>

using namespace std;

template <class T, int ARRAYSIZE>
class List{
private:
    T data[ARRAYSIZE];
    int last;

bool isValidPos(const int& )const;

void copyAll(const List<T, ARRAYSIZE>& );    

public:
    class Exception: public exception{
        private:
            string msg;
        public:
            Exception() noexcept : msg("Error indefnido"){}
            Exception(const Exception& ex) noexcept: msg(ex.msg){}
            Exception(const string& m): msg(m){}
            Exception& operator=(const Exception& ex) noexcept{
                msg = ex.msg;

                return *this;
            }

            virtual ~Exception(){   }
            virtual const char* what( ) const noexcept{
                return msg.c_str();
            }

    };

    List();
    List(const List<T, ARRAYSIZE>& );

    

    bool isEmpty()const;

    bool isFull()const;

    void insertData(const int&, const T& );//pos, elem

    void deleteData(const int& );//pos  

    int getFirstPos()const;

    int getLastPos()const;

    int getPrevPos(const int& )const;
    
    int getNextPos(const int& )const;

    const T& retrieve(const int& )const;

    string toString()const;

    void deleteAll();

    List <T, ARRAYSIZE>& operator=(const List<T, ARRAYSIZE>& );



};

//Implementation

template <class T, int ARRAYSIZE> bool List<T, ARRAYSIZE>::isValidPos(const int& pos)const{
    return (pos >= 0 && pos <= last);
}

template <class T, int ARRAYSIZE> void List<T, ARRAYSIZE>::copyAll(const List<T, ARRAYSIZE>& other){
    for (int i = 0; i <= other.last; i++) {
    this->data[i] = other.data[i];
    }
    this->last = other.last;
}

template <class T, int ARRAYSIZE> List<T, ARRAYSIZE>::List(): last(-1){ };   //Cosntructor

template <class T, int ARRAYSIZE> List<T, ARRAYSIZE>::List(const List <T,ARRAYSIZE>& other){ 
    this -> copyAll(other); 
} 

template<class T, int ARRAYSIZE>
bool List<T, ARRAYSIZE>::isEmpty() const{
    return this -> last == -1;
} 

template<class T, int ARRAYSIZE>
bool List<T, ARRAYSIZE>::isFull() const{
    return this -> last == ARRAYSIZE - 1;
}

template<class T, int ARRAYSIZE>
void List<T, ARRAYSIZE>::insertData(const int& p, const T& elem){
    if(this-> isFull()){
        throw Exception("Desbordamiento de datos, insertData\n");
    }

    if(p<0 && p>last+2){
        throw Exception("Posicion invalida, insertData\n");
    }
    int i(this -> last);

    while(i>=p){
        this -> data[i+1] = this -> data[i];
        i--;
    }
    this -> data[p] = elem; 
    last ++;
}

template<class T, int ARRAYSIZE>
void List<T, ARRAYSIZE>::deleteData(const int& p){
    if(!this -> isValidPos(p)){
        throw Exception("Posicion invalida, deleteData\n");
    }
    int i(p);
    while(i < this -> last){
        this -> data[i] = this -> data[i+1];
        i++;
    }
    this -> last--;
}

template<class T, int ARRAYSIZE>
int List<T, ARRAYSIZE>::getFirstPos() const{
    if(this -> isEmpty()){
        return -1;
    }
    return 0;
}

template<class T, int ARRAYSIZE>
int List<T, ARRAYSIZE>::getLastPos() const{
    return this -> last;
}

template<class T, int ARRAYSIZE>
int List<T, ARRAYSIZE>::getPrevPos(const int& p) const{
    if (!this -> isValidPos(p) || p == 0){
        return -1;
    }

    return p-1;
}

template<class T, int ARRAYSIZE>
int List<T, ARRAYSIZE>::getNextPos(const int& p) const{
    if (!this -> isValidPos(p) || p == this->last){
        return -1;
    }

    return p+1;
}

template<class T, int ARRAYSIZE>
const T& List<T, ARRAYSIZE>::retrieve(const int& p) const{
    if (!this -> isValidPos(p)){
        throw Exception("Posicion invalida, retrieve\n");
    }
    
    return this -> data[p];
}


template<class T, int ARRAYSIZE>
string List<T, ARRAYSIZE>::toString() const {
    string resul;
    for (int i = 0; i <= this->last; i++) {
        resul += this->data[i].toString(); 
        resul += "\n";
    }
    return resul;
}

template<class T, int ARRAYSIZE>
void List<T, ARRAYSIZE>::deleteAll(){
    this -> last = -1;
}

template<class T, int ARRAYSIZE>
List<T,ARRAYSIZE>& List<T, ARRAYSIZE>::operator=(const List<T, ARRAYSIZE>& other){
    if(this != &other){
        this -> copyAll(other);
    }

    return *this;
}






#endif // __LIST_HPP__