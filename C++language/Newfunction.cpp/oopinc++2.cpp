// #include<iostream>
// using namespace std;
// class A {
//     public:
//     static int a ;
//     void increment (){
//         a++;
//     }
//     int get (){
//         return a ;
//     }

// };
// int A::a = 10;
// int main(){
//     A obj1,obj2 ,obj3;
//     obj1.increment ();
//     obj2.increment ();
//     obj3.increment ();
//     cout<<obj1.get()<<obj2.get()<<obj3.get() <<endl;
//     return 0;
// }
//         #include<iostream>
//    using namespace std;
//    class A {
//     public :
//     static int a ;
//     static void increment (){
//         a++;
//     }
//     static int get (){
//         return a;
//     }
//    };
//    int A::a =10;
//    int main () {
//     A obj1,obj2, obj3;
//     obj1.increment ();
//     obj2. increment ();
//     A:: increment ();
//     cout <<obj3.get() <<  endl;
//     return 0;
//    }
// #include<iostream>
// using namespace std;
// class A {
//     public :
//     static int a ;
//     static void increment (){
//         a+=3;
//     }
//     int get(A obj) {
//         return (a+obj.a );

//     }
// };
// int A::a =10;
// int main ()
// {
//     A obj1, obj2;
//     obj1. increment (); obj2. increment ();
//     cout<<obj2.get (obj1)<< endl;
//     return 0;
// }