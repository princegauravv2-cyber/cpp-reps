#include<iostream>
using namespace std;
template<typename T>
class UniquePtr {
    T* ptr;
    public:
    explicit UniquePtr(T* _ptr) : ptr(_ptr) {}
    UniquePtr(const UniquePtr& _ptr) = delete;
    UniquePtr& operator=(const UniquePtr& _ptr) = delete;
    UniquePtr(UniquePtr&& _ptr) noexcept {
        ptr = _ptr.ptr;
        _ptr.ptr = nullptr;
    }
    UniquePtr operator=(UniquePtr&& _ptr) noexcept {
        ptr = _ptr.ptr;
        _ptr.ptr = nullptr;
        return *this;
    }
    ~UniquePtr() {
        ptr = nullptr;
    }
    T& operator->() {
        return *ptr;
    }
    T* get() {
        return ptr;
    }
    void release() {
        ptr = nullptr;
    }
    void reset(T* _ptr = nullptr) {
        ptr = _ptr;
    }
    void swap(UniquePtr& b) {
        T* temp = ptr;
        ptr = b.ptr;
        b.ptr = temp;
    }
    explicit bool operator()() {
        return ptr == nullptr;
    }
    //UniquePtr& makeUnique(Args&& args) {
    //}
};

int main() {
    UniquePtr<int> a(new int(5));
    UniquePtr<int> b(std::move(a));
    b.reset();
    return 0;
}
