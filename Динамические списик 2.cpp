#include <iostream>


void print_dynamic_array(int* arr, int logical_size, int actual_size) {
    std::cout << "Динамический массив: ";
    for (int i = 0; i < actual_size; ++i) {
        if (i < logical_size) {
            std::cout << arr[i];
        }
        else {
            std::cout << "_";
        }
        if (i < actual_size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}


int* append_to_dynamic_array(int* arr, int& logical_size, int& actual_size, int value) {
   
    if (logical_size < actual_size) {
        arr[logical_size] = value;
        logical_size++;
        return arr;
    }

   
    actual_size *= 2;
    int* new_arr = new int[actual_size];

  
    for (int i = 0; i < logical_size; ++i) {
        new_arr[i] = arr[i];
    }

   
    new_arr[logical_size] = value;
    logical_size++;

   
    delete[] arr;
    return new_arr;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int actual_size, logical_size;

    std::cout << "Введите фактический размер массива: ";
    std::cin >> actual_size;

    std::cout << "Введите логический размер массива: ";
    std::cin >> logical_size;

    if (logical_size > actual_size) {
        std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        return 1;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; ++i) {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print_dynamic_array(arr, logical_size, actual_size);

    int new_value;
    while (true) {
        std::cout << "Введите элемент для добавления: ";
        std::cin >> new_value;

     
        if (new_value == 0) {
            break;
        }

        
        arr = append_to_dynamic_array(arr, logical_size, actual_size, new_value);
        print_dynamic_array(arr, logical_size, actual_size);
    }

    std::cout << "Спасибо! Ваш массив: ";
    
    for (int i = 0; i < actual_size; ++i) {
        if (i < logical_size) std::cout << arr[i];
        else std::cout << "_";
        if (i < actual_size - 1) std::cout << " ";
    }
    std::cout << std::endl;

    delete[] arr; 
    return 0;
}