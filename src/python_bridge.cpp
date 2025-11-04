#include <pybind11/pybind11.h>

int add(int a, int b) {
    return a + b;
}

PYBIND11_MODULE(python_bridge, m) {
    m.doc() = "Simple bridhowge test";
    m.def("add", &add, "A function that adds two numbers");
}
