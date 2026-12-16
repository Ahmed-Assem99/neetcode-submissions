
class DynamicArray {
    int size,capacity=0;
    int* arr;
public:
    DynamicArray(int capacity) {
        if(capacity>0){
            this->capacity=capacity;}
        else return;

        this->size=0;
        this->arr=new int[capacity]{};
    }

    int get(int i) {
        return arr[i];
    }

bool full(){
    return (size==capacity);
};
bool empty(){
    return (size==0);
};

    void set(int i, int n) {
       arr[i]=n;
    }

    void pushback(int n) {
if(full())
    resize();

arr[size]=n;
size++;

    }

    int popback() {
        int x=arr[size-1];
        size--;
    return x;

    }

    void resize() {
        capacity*=2;
        int* temp= new int[capacity]{};
        for (int i=0;i<size;i++){
            temp[i]=arr[i];
        }
        delete[]arr;
        arr=temp;
    }

    int getSize() {
return size;
    }

    int getCapacity() {
return capacity;
    }
};
