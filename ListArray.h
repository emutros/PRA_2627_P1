#ifndef LISTARRAY_H
#define LISTARRAY_H

#include <ostream>
#include <stdexcept>
#include "List.h"

template <typename T>
class ListArray : public List<T> {

    private:
        T* arr;                         // array con los elementos (contiguos en [0, n-1])
        int max;                        // capacidad actual del array
        int n;                          // número de elementos
        static const int MINSIZE = 2;   // capacidad mínima

        // Redimensiona el array a new_size elementos
        void resize(int new_size) {
            T* new_arr = new T[new_size];       // 1. nuevo array
            for (int i = 0; i < n; i++)         // 2. copiar contenido
                new_arr[i] = arr[i];
            delete[] arr;                       // 3. liberar el antiguo
            arr = new_arr;                      // 4. apuntar al nuevo
            max = new_size;                     // 5. actualizar max
        }

    public:
        ListArray() {
            arr = new T[MINSIZE];
            max = MINSIZE;
            n = 0;
        }

        ~ListArray() override {
            delete[] arr;
        }

        void insert(int pos, T e) override {
            if (pos < 0 || pos > n)
                throw std::out_of_range("Posición inválida!");

            if (n == max)                       // array lleno -> duplicamos capacidad
                resize(max * 2);

            for (int i = n; i > pos; i--)       // desplazamos a la derecha
                arr[i] = arr[i - 1];

            arr[pos] = e;
            n++;
        }

        void append(T e) override {
            insert(n, e);
        }

        void prepend(T e) override {
            insert(0, e);
        }

        T remove(int pos) override {
            if (pos < 0 || pos > n - 1)
                throw std::out_of_range("Posición inválida!");

            T e = arr[pos];
            for (int i = pos; i < n - 1; i++)   // desplazamos a la izquierda
                arr[i] = arr[i + 1];
            n--;

            // si el array queda "demasiado vacío" (menos de 1/4), reducimos a la mitad
            if (max > MINSIZE && n < max / 4) {
                int new_size = max / 2;
                if (new_size < MINSIZE)
                    new_size = MINSIZE;
                resize(new_size);
            }

            return e;
        }

        T get(int pos) override {
            if (pos < 0 || pos > n - 1)
                throw std::out_of_range("Posición inválida!");
            return arr[pos];
        }

        int search(T e) override {
            for (int i = 0; i < n; i++)
                if (arr[i] == e)
                    return i;
            return -1;
        }

        bool empty() override {
            return n == 0;
        }

        int size() override {
            return n;
        }

        T operator[](int pos) {
            return get(pos);
        }

        friend std::ostream& operator<<(std::ostream &out, ListArray<T> &list) {
            out << "List => [";
            if (list.n > 0) {
                out << std::endl;
                for (int i = 0; i < list.n; i++)
                    out << "  " << list.arr[i] << std::endl;
            }
            out << "]";
            return out;
        }
};

#endif
