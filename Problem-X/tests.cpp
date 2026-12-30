
#include <assert.h>
#include <sstream>
#include <string>
 
void solve(std::istream &in, std::ostream &out);
 
std::string run(const std::string &operations, int count) {
    std::istringstream in("1\n" + std::to_string(count) + " 55\n" + operations);
    std::ostringstream out;
    solve(in, out);
    return out.str();
}
 
int main() {
    assert(run("PRINT", 1) == "EMPTY\n");
    assert(run("BUYING RESIGNATION REVERSE", 3) == "ERROR\nERROR\nEMPTY\n");
    assert(run("NEW A 20 1 NEW B 60 2 PRINT", 3) == "B 60 2\nA 20 1\n");
    assert(run("INSERT A 20 2 1 INSERT A 20 0 1", 2) == "ERROR\nERROR\n");
    assert(run("NEW A 20 1 INSERT B 30 2 2 PRINT", 3) == "A 20 1\nB 30 2\n");
    assert(run("NEW A 20 1 NEW B 30 2 BUYING PRINT", 4) == "B 30 2\n");
    assert(run("NEW A 20 1 NEW B 30 2 RESIGNATION PRINT", 4) == "A 20 1\n");
    assert(run("NEW A 20 1 NEW B 30 2 NEW A 20 3 DELETE A 20 PRINT", 5) == "B 30 2\n");
    assert(run("DELETE A 20", 1) == "ERROR\n");
    assert(run("NEW A 20 1 NEW B 30 2 REVERSE PRINT", 4) == "B 30 2\nA 20 1\n");
    assert(run("NEW A 20 1 NEW B 40 2 NEW C 50 3 CHANGE 40 PRINT", 5) == "B 40 2\nC 50 3\nA 20 1\n");
    assert(run("NEW A 20 1 NEW B 60 2 CHANGE 70 NEW C 60 3 PRINT", 5) == "B 60 2\nA 20 1\nC 60 3\n");
    assert(run("NEW A 20 1 NEW B 30 2 NEW C 40 1 LACK 1 PRINT", 5) == "B 30 2\n");
    assert(run("NEW A 20 1 CLEAN PRINT", 3) == "EMPTY\n");
    assert(run("INSERT Karol 40 1 285 INSERT Gertruda 55 2 818 INSERT Pawel 50 3 285 NEW Olek 30 871 "
               "INSERT Rafal 65 10 285 INSERT Olek 60 1 741 INSERT Olek 30 1 741 PRINT CHANGE 50 REVERSE PRINT "
               "LACK 285 INSERT Jozek 33 1 741 DELETE Gertruda 25 DELETE Kasia 25 DELETE Olek 30 PRINT "
               "RESIGNATION PRINT CLEAN PRINT", 21) ==
           "ERROR\nOlek 30 741\nOlek 60 741\nKarol 40 285\nGertruda 55 818\nPawel 50 285\nOlek 30 871\n"
           "Olek 30 871\nKarol 40 285\nOlek 30 741\nPawel 50 285\nGertruda 55 818\nOlek 60 741\n"
           "ERROR\nERROR\nJozek 33 741\nGertruda 55 818\nOlek 60 741\nJozek 33 741\nGertruda 55 818\nEMPTY\n");
}
 