#include"iostream"

class Date{
    private:
    int day,month ,year;
    public:
    Date(){
        day = 7;
        month = 2;
        year = 2025;
    }
};
int main(){
    Date today;
    return 0;
}