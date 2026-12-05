#include <iostream>
int nwd(int x,int y, int i );

int main() {
    int z,a,b,shift;
    std::cin >> z;
    while (z--) {
        shift = 0;
        std::cin >> a >> b;
        std::cout << nwd(a,b,shift) << std::endl;

    }
    return 0;
}
int nwd(int x,int y, int i ) {
    if (x==y){return x<<i;}
    if (((x|y)&1)==0) {
        i++;
        x>>=1;
        y>>=1;
        return nwd(x,y,i);
    }
    if ((x&1)==0) {
        x>>=1;
        return nwd(x,y,i);
    }
    if ((y&1)==0) {
        y>>=1;
        return nwd(x,y,i);
    }
    if (((x|y) &1)==1) {
        if (x>y) {
            x-=y;
            return nwd(x,y,i);
        } else{
            y-=x;
            return nwd(x,y,i);
        }
    }
    return 0;
}


