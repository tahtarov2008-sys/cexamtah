#include <stdio.h>
#include <string.h>

// ==================== МАССИВ НАЗВАНИЙ ЗАДАЧ ====================
const char* task_titles[45] = {
    "Не используется (индекс 0)",
    "Упорядочивание трех чисел в порядке возрастания",
    "Определение максимального из четырех чисел",
    "Определение среднего числа и отклонения от среднего арифметического",
    "Определение минимального, максимального и их разности",
    "Игра 'Угадай число за три попытки'",
    "Создание массива в обратном порядке",
    "Обмен значениями двух переменных",
    "Статистика по введенным числам",
    "Вывод всех натуральных делителей числа",
    "Сумма цифр числа",
    "Вывод чисел Фибоначчи",
    "Нахождение НОД двух чисел (цикл)",
    "Среднее арифметическое чисел до превышения лимита",
    "Нахождение НОК двух чисел (цикл)",
    "Проверка симметричности массива",
    "Создание массива из главной диагонали матрицы",
    "Подсчет гласных букв в строке (указатели)",
    "Поиск повторяющихся элементов в массиве (указатели)",
    "Подсчет пробелов в строке (указатели)",
    "Поиск повторяющихся символов в строке (указатели)",
    "Сравнение двух строк (указатели)",
    "Поиск минимального и максимального в массиве (указатели)",
    "Транспонирование матрицы (функция)",
    "Решение квадратного уравнения (функция)",
    "Поиск пары чисел с четной суммой (функция)",
    "Удаление элемента из массива по индексу (функция)",
    "Вычисление определителя матрицы (функция)",
    "Поиск пропущенного числа в массиве (функция)",
    "Проверка числа на степень двойки (функция)",
    "Сумма элементов строки в матрице (функция)",
    "Перестановка строк в матрице (функция)",
    "Удаление максимального значения из массива (функция)",
    "Удаление отрицательных значений из массива (функция)",
    "Вычисление суммы ряда S = 1 + 1*2 + 1*2*4 + ...",
    "Вычисление суммы ряда с точностью eps=0.0001",
    "Вычисление произведения ряда",
    "Структура 'Комплексное число' и сложение",
    "Структура 'Прямоугольник' и площадь",
    "Структура 'Дробь' и сокращение",
    "Структура 'Окружность' и проверка пересечения",
    "Вложенные структуры 'Адрес' в 'Человек'",
    "Вложенные структуры 'Направление' в 'Группу' в 'Студента'",
    "Массив структур 'Сотрудник' и поиск максимальной зарплаты",
    "Массив структур 'Книги' и поиск самой старой книги"
};

// ==================== ФУНКЦИЯ ВЫВОДА СПИСКА ВСЕХ ЗАДАЧ ====================
void print_all_tasks() {
    printf("\n========================================\n");
    printf("        СПИСОК ВСЕХ ЗАДАЧ (1-44)\n");
    printf("========================================\n\n");
    
    for (int i = 1; i <= 44; i++) {
        if (i < 10) {
            printf(" %d.  %s\n", i, task_titles[i]);
        } else {
            printf("%d.  %s\n", i, task_titles[i]);
        }
        
        // Разделение по группам для удобства чтения
        if (i == 10 || i == 20 || i == 30 || i == 37) {
            printf("\n");
        }
    }
    
    printf("\n========================================\n");
    printf("Нажмите Enter для возврата в меню...");
    getchar();
    getchar();
}

// ==================== КОДЫ ЗАДАЧ ====================

void print_task_1_code() {
    printf("// %s\n\n", task_titles[1]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, temp;\n");
    printf("    printf(\"Введите три числа через пробел: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    if (a > b) { temp = a; a = b; b = temp; }\n");
    printf("    if (a > c) { temp = a; a = c; c = temp; }\n");
    printf("    if (b > c) { temp = b; b = c; c = temp; }\n\n");
    printf("    printf(\"Отсортировано: %%d < %%d < %%d\\\\n\", a, b, c);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_2_code() {
    printf("// %s\n\n", task_titles[2]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, d, max;\n");
    printf("    printf(\"Введите четыре числа через пробел: \");\n");
    printf("    scanf(\"%%d %%d %%d %%d\", &a, &b, &c, &d);\n\n");
    printf("    max = a;\n");
    printf("    if (b > max) max = b;\n");
    printf("    if (c > max) max = c;\n");
    printf("    if (d > max) max = d;\n\n");
    printf("    printf(\"Максимальное: %%d\\\\n\", max);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_3_code() {
    printf("// %s\n\n", task_titles[3]);
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, middle;\n");
    printf("    float avg, deviation;\n");
    printf("    printf(\"Введите три числа через пробел: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    if ((a >= b && a <= c) || (a <= b && a >= c)) middle = a;\n");
    printf("    else if ((b >= a && b <= c) || (b <= a && b >= c)) middle = b;\n");
    printf("    else middle = c;\n\n");
    printf("    avg = (a + b + c) / 3.0;\n");
    printf("    deviation = fabs(middle - avg);\n\n");
    printf("    printf(\"Среднее число: %%d\\\\n\", middle);\n");
    printf("    printf(\"Отклонение от среднего арифметического: %%.2f\\\\n\", deviation);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_4_code() {
    printf("// %s\n\n", task_titles[4]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, min, max;\n");
    printf("    printf(\"Введите три числа через пробел: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    min = a; max = a;\n");
    printf("    if (b < min) min = b;\n");
    printf("    if (c < min) min = c;\n");
    printf("    if (b > max) max = b;\n");
    printf("    if (c > max) max = c;\n\n");
    printf("    printf(\"Минимальное: %%d, Максимальное: %%d\\\\n\", min, max);\n");
    printf("    printf(\"Разность: %%d\\\\n\", max - min);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_5_code() {
    printf("// %s\n\n", task_titles[5]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n\n");
    printf("int main() {\n");
    printf("    srand(time(NULL));\n");
    printf("    int secret = rand() %% 10 + 1;\n");
    printf("    int guess, attempts = 0;\n\n");
    printf("    printf(\"Угадайте число от 1 до 10 за 3 попытки!\\\\n\");\n\n");
    printf("    while (attempts < 3) {\n");
    printf("        printf(\"Попытка %%d: \", attempts + 1);\n");
    printf("        scanf(\"%%d\", &guess);\n\n");
    printf("        if (guess == secret) {\n");
    printf("            printf(\"Поздравляем! Вы угадали!\\\\n\");\n");
    printf("            return 0;\n");
    printf("        }\n\n");
    printf("        attempts++;\n\n");
    printf("        if (attempts == 1) {\n");
    printf("            if (guess > secret) printf(\"Подсказка: число меньше\\\\n\");\n");
    printf("            else printf(\"Подсказка: число больше\\\\n\");\n");
    printf("        } else if (attempts == 2) {\n");
    printf("            printf(\"Подсказка: число отличается на %%d\\\\n\", abs(guess - secret));\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"Вы проиграли! Загаданное число было: %%d\\\\n\", secret);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_6_code() {
    printf("// %s\n\n", task_titles[6]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n\n");
    printf("#define SIZE 20\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE], reversed[SIZE];\n");
    printf("    srand(time(NULL));\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        arr[i] = rand() %% 100;\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        reversed[i] = arr[SIZE - 1 - i];\n");
    printf("    }\n\n");
    printf("    printf(\"Обратный массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        printf(\"%%d \", reversed[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_7_code() {
    printf("// %s\n\n", task_titles[7]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b;\n");
    printf("    printf(\"Введите два числа: \");\n");
    printf("    scanf(\"%%d %%d\", &a, &b);\n\n");
    printf("    // Вариант 1: с временной переменной\n");
    printf("    int temp = a;\n");
    printf("    a = b;\n");
    printf("    b = temp;\n");
    printf("    printf(\"После обмена (с временной переменной): a=%%d, b=%%d\\\\n\", a, b);\n\n");
    printf("    // Вариант 2: без временной переменной\n");
    printf("    a = a + b;\n");
    printf("    b = a - b;\n");
    printf("    a = a - b;\n");
    printf("    printf(\"После обратного обмена (без временной переменной): a=%%d, b=%%d\\\\n\", a, b);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_8_code() {
    printf("// %s\n\n", task_titles[8]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int num, pos_count = 0, neg_count = 0, total_count = 0;\n");
    printf("    float pos_sum = 0, neg_sum = 0, total_sum = 0;\n\n");
    printf("    printf(\"Вводите числа (0 для завершения):\\\\n\");\n\n");
    printf("    while (1) {\n");
    printf("        scanf(\"%%d\", &num);\n");
    printf("        if (num == 0) break;\n\n");
    printf("        total_count++;\n");
    printf("        total_sum += num;\n\n");
    printf("        if (num > 0) {\n");
    printf("            pos_count++;\n");
    printf("            pos_sum += num;\n");
    printf("        } else {\n");
    printf("            neg_count++;\n");
    printf("            neg_sum += num;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"Положительных чисел: %%d\\\\n\", pos_count);\n");
    printf("    printf(\"Отрицательных чисел: %%d\\\\n\", neg_count);\n");
    printf("    printf(\"Среднее арифметическое положительных: %%.2f\\\\n\", \n");
    printf("           pos_count > 0 ? pos_sum / pos_count : 0);\n");
    printf("    printf(\"Среднее арифметическое отрицательных: %%.2f\\\\n\", \n");
    printf("           neg_count > 0 ? neg_sum / neg_count : 0);\n");
    printf("    printf(\"Среднее арифметическое всех чисел: %%.2f\\\\n\", \n");
    printf("           total_count > 0 ? total_sum / total_count : 0);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_9_code() {
    printf("// %s\n\n", task_titles[9]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    printf(\"Натуральные делители числа %%d: \", n);\n");
    printf("    for (int i = 1; i <= n; i++) {\n");
    printf("        if (n %% i == 0) {\n");
    printf("            printf(\"%%d \", i);\n");
    printf("        }\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_10_code() {
    printf("// %s\n\n", task_titles[10]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n\n");
    printf("int main() {\n");
    printf("    int n, sum = 0;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    n = abs(n);\n");
    printf("    while (n > 0) {\n");
    printf("        sum += n %% 10;\n");
    printf("        n /= 10;\n");
    printf("    }\n\n");
    printf("    printf(\"Сумма цифр: %%d\\\\n\", sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_11_code() {
    printf("// %s\n\n", task_titles[11]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n;\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    if (n <= 0) {\n");
    printf("        printf(\"n должно быть положительным\\\\n\");\n");
    printf("        return 1;\n");
    printf("    }\n\n");
    printf("    long long a = 1, b = 1, next;\n");
    printf("    printf(\"Числа Фибоначчи: \");\n");
    printf("    if (n >= 1) printf(\"1 \");\n");
    printf("    if (n >= 2) printf(\"1 \");\n\n");
    printf("    for (int i = 3; i <= n; i++) {\n");
    printf("        next = a + b;\n");
    printf("        printf(\"%%lld \", next);\n");
    printf("        a = b;\n");
    printf("        b = next;\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_12_code() {
    printf("// %s\n\n", task_titles[12]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b;\n");
    printf("    printf(\"Введите два числа: \");\n");
    printf("    scanf(\"%%d %%d\", &a, &b);\n\n");
    printf("    a = abs(a);\n");
    printf("    b = abs(b);\n\n");
    printf("    while (a != 0 && b != 0) {\n");
    printf("        if (a > b) a %%= b;\n");
    printf("        else b %%= a;\n");
    printf("    }\n\n");
    printf("    int gcd = a + b;\n");
    printf("    printf(\"НОД: %%d\\\\n\", gcd);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_13_code() {
    printf("// %s\n\n", task_titles[13]);
    printf("#include <stdio.h>\n\n");
    printf("#define LIMIT 100\n\n");
    printf("int main() {\n");
    printf("    int num, sum = 0, count = 0;\n\n");
    printf("    printf(\"Вводите числа (сумма не должна превысить %%d):\\\\n\", LIMIT);\n\n");
    printf("    while (sum <= LIMIT) {\n");
    printf("        scanf(\"%%d\", &num);\n");
    printf("        sum += num;\n");
    printf("        count++;\n");
    printf("    }\n\n");
    printf("    float average = (float)sum / count;\n");
    printf("    printf(\"Сумма: %%d, Количество: %%d\\\\n\", sum, count);\n");
    printf("    printf(\"Среднее арифметическое: %%.2f\\\\n\", average);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_14_code() {
    printf("// %s\n\n", task_titles[14]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, x, y;\n");
    printf("    printf(\"Введите два числа: \");\n");
    printf("    scanf(\"%%d %%d\", &a, &b);\n\n");
    printf("    x = abs(a);\n");
    printf("    y = abs(b);\n");
    printf("    int product = x * y;\n\n");
    printf("    while (x != 0 && y != 0) {\n");
    printf("        if (x > y) x %%= y;\n");
    printf("        else y %%= x;\n");
    printf("    }\n\n");
    printf("    int gcd = x + y;\n");
    printf("    int lcm = product / gcd;\n\n");
    printf("    printf(\"НОК: %%d\\\\n\", lcm);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_15_code() {
    printf("// %s\n\n", task_titles[15]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("#define SIZE 20\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE];\n");
    printf("    srand(time(NULL));\n\n");
    printf("    printf(\"Массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        arr[i] = rand() %% 10;\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    bool symmetric = true;\n");
    printf("    for (int i = 0; i < SIZE / 2; i++) {\n");
    printf("        if (arr[i] != arr[SIZE - 1 - i]) {\n");
    printf("            symmetric = false;\n");
    printf("            break;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    if (symmetric) {\n");
    printf("        printf(\"Массив симметричен\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Массив не симметричен\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_16_code() {
    printf("// %s\n\n", task_titles[16]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n\n");
    printf("#define N 5\n\n");
    printf("int main() {\n");
    printf("    int matrix[N][N];\n");
    printf("    int diagonal[N];\n");
    printf("    srand(time(NULL));\n\n");
    printf("    printf(\"Матрица %%dx%%d:\\\\n\", N, N);\n");
    printf("    for (int i = 0; i < N; i++) {\n");
    printf("        for (int j = 0; j < N; j++) {\n");
    printf("            matrix[i][j] = rand() %% 100;\n");
    printf("            printf(\"%%4d\", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\\\n\");\n");
    printf("    }\n\n");
    printf("    for (int i = 0; i < N; i++) {\n");
    printf("        diagonal[i] = matrix[i][i];\n");
    printf("    }\n\n");
    printf("    printf(\"Главная диагональ: \");\n");
    printf("    for (int i = 0; i < N; i++) {\n");
    printf("        printf(\"%%d \", diagonal[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_17_code() {
    printf("// %s\n\n", task_titles[17]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("int count_vowels(char *str) {\n");
    printf("    int count = 0;\n");
    printf("    char vowels[] = \"aeiouAEIOU\";\n\n");
    printf("    while (*str) {\n");
    printf("        for (int i = 0; vowels[i]; i++) {\n");
    printf("            if (*str == vowels[i]) {\n");
    printf("                count++;\n");
    printf("                break;\n");
    printf("            }\n");
    printf("        }\n");
    printf("        str++;\n");
    printf("    }\n");
    printf("    return count;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    char str[100];\n");
    printf("    printf(\"Введите строку: \");\n");
    printf("    fgets(str, sizeof(str), stdin);\n");
    printf("    str[strlen(str) - 1] = '\\\\0';  // Удаление символа новой строки\n\n");
    printf("    int vowels = count_vowels(str);\n");
    printf("    printf(\"Количество гласных букв: %%d\\\\n\", vowels);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_18_code() {
    printf("// %s\n\n", task_titles[18]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("bool has_duplicates(int *arr, int size) {\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        for (int j = i + 1; j < size; j++) {\n");
    printf("            if (*(arr + i) == *(arr + j)) {\n");
    printf("                return true;\n");
    printf("            }\n");
    printf("        }\n");
    printf("    }\n");
    printf("    return false;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE];\n");
    printf("    srand(time(NULL));\n\n");
    printf("    printf(\"Массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        arr[i] = rand() %% 10;\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    if (has_duplicates(arr, SIZE)) {\n");
    printf("        printf(\"В массиве есть повторяющиеся элементы\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"В массиве нет повторяющихся элементов\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_19_code() {
    printf("// %s\n\n", task_titles[19]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("int count_spaces(char *str) {\n");
    printf("    int count = 0;\n");
    printf("    while (*str) {\n");
    printf("        if (*str == ' ') {\n");
    printf("            count++;\n");
        printf("        }\n");
    printf("        str++;\n");
    printf("    }\n");
    printf("    return count;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    char str[100];\n");
    printf("    printf(\"Введите строку: \");\n");
    printf("    fgets(str, sizeof(str), stdin);\n");
    printf("    str[strlen(str) - 1] = '\\\\0';  // Удаление символа новой строки\n\n");
    printf("    int spaces = count_spaces(str);\n");
    printf("    printf(\"Количество пробелов: %%d\\\\n\", spaces);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_20_code() {
    printf("// %s\n\n", task_titles[20]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("bool has_duplicate_chars(char *str) {\n");
    printf("    for (int i = 0; str[i]; i++) {\n");
    printf("        for (int j = i + 1; str[j]; j++) {\n");
    printf("            if (str[i] == str[j]) {\n");
    printf("                return true;\n");
    printf("            }\n");
    printf("        }\n");
    printf("    }\n");
    printf("    return false;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    char str[100];\n");
    printf("    printf(\"Введите строку: \");\n");
    printf("    fgets(str, sizeof(str), stdin);\n");
    printf("    str[strlen(str) - 1] = '\\\\0';  // Удаление символа новой строки\n\n");
    printf("    if (has_duplicate_chars(str)) {\n");
    printf("        printf(\"В строке есть повторяющиеся символы\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"В строке нет повторяющихся символов\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_21_code() {
    printf("// %s\n\n", task_titles[21]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("int compare_strings(char *s1, char *s2) {\n");
    printf("    while (*s1 && *s2 && *s1 == *s2) {\n");
    printf("        s1++;\n");
    printf("        s2++;\n");
    printf("    }\n");
    printf("    return *s1 - *s2;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    char str1[100], str2[100];\n");
    printf("    printf(\"Введите первую строку: \");\n");
    printf("    fgets(str1, sizeof(str1), stdin);\n");
    printf("    str1[strlen(str1) - 1] = '\\\\0';\n\n");
    printf("    printf(\"Введите вторую строку: \");\n");
    printf("    fgets(str2, sizeof(str2), stdin);\n");
    printf("    str2[strlen(str2) - 1] = '\\\\0';\n\n");
    printf("    int result = compare_strings(str1, str2);\n");
    printf("    if (result < 0) {\n");
    printf("        printf(\"Первая строка меньше второй\\\\n\");\n");
    printf("    } else if (result > 0) {\n");
    printf("        printf(\"Первая строка больше второй\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Строки равны\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_22_code() {
    printf("// %s\n\n", task_titles[22]);
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("void find_min_max(int *arr, int size, int *min, int *max) {\n");
    printf("    *min = *max = *arr;\n");
    printf("    for (int i = 1; i < size; i++) {\n");
    printf("        if (*(arr + i) < *min) *min = *(arr + i);\n");
    printf("        if (*(arr + i) > *max) *max = *(arr + i);\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE];\n");
    printf("    int min, max;\n");
    printf("    srand(time(NULL));\n\n");
    printf("    printf(\"Массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        arr[i] = rand() %% 100;\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    find_min_max(arr, SIZE, &min, &max);\n");
    printf("    printf(\"Минимальный элемент: %%d\\\\n\", min);\n");
    printf("    printf(\"Максимальный элемент: %%d\\\\n\", max);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_23_code() {
    printf("// %s\n\n", task_titles[23]);
    printf("#include <stdio.h>\n\n");
    printf("#define ROWS 3\n");
    printf("#define COLS 4\n\n");
    printf("void transpose(int src[ROWS][COLS], int dst[COLS][ROWS]) {\n");
    printf("    for (int i = 0; i < ROWS; i++) {\n");
    printf("        for (int j = 0; j < COLS; j++) {\n");
    printf("            dst[j][i] = src[i][j];\n");
    printf("        }\n");
    printf("    }\n");
    printf("}\n\n");
    printf("void print_matrix(int rows, int cols, int matrix[][cols]) {\n");
    printf("    for (int i = 0; i < rows; i++) {\n");
    printf("        for (int j = 0; j < cols; j++) {\n");
    printf("            printf(\"%%4d\", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[ROWS][COLS] = {\n");
    printf("        {1, 2, 3, 4},\n");
    printf("        {5, 6, 7, 8},\n");
    printf("        {9, 10, 11, 12}\n");
    printf("    };\n");
    printf("    int transposed[COLS][ROWS];\n\n");
    printf("    printf(\"Исходная матрица:\\\\n\");\n");
    printf("    print_matrix(ROWS, COLS, matrix);\n\n");
    printf("    transpose(matrix, transposed);\n\n");
    printf("    printf(\"\\\\nТранспонированная матрица:\\\\n\");\n");
    printf("    print_matrix(COLS, ROWS, transposed);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_24_code() {
    printf("// %s\n\n", task_titles[24]);
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("void solve_quadratic(double a, double b, double c) {\n");
    printf("    if (a == 0) {\n");
    printf("        printf(\"Это не квадратное уравнение!\\\\n\");\n");
    printf("        return;\n");
    printf("    }\n\n");
    printf("    double discriminant = b * b - 4 * a * c;\n\n");
    printf("    if (discriminant > 0) {\n");
    printf("        double x1 = (-b + sqrt(discriminant)) / (2 * a);\n");
    printf("        double x2 = (-b - sqrt(discriminant)) / (2 * a);\n");
    printf("        printf(\"Два действительных корня: x1 = %%.2f, x2 = %%.2f\\\\n\", x1, x2);\n");
    printf("    } else if (discriminant == 0) {\n");
    printf("        double x = -b / (2 * a);\n");
    printf("        printf(\"Один действительный корень: x = %%.2f\\\\n\", x);\n");
    printf("    } else {\n");
    printf("        printf(\"Действительных корней нет\\\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    double a, b, c;\n");
    printf("    printf(\"Введите коэффициенты a, b, c: \");\n");
    printf("    scanf(\"%%lf %%lf %%lf\", &a, &b, &c);\n\n");
    printf("    solve_quadratic(a, b, c);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_25_code() {
    printf("// %s\n\n", task_titles[25]);
    printf("#include <stdio.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("bool has_even_sum_pair(int a, int b, int c) {\n");
    printf("    if ((a + b) %% 2 == 0) return true;\n");
    printf("    if ((a + c) %% 2 == 0) return true;\n");
    printf("    if ((b + c) %% 2 == 0) return true;\n");
    printf("    return false;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int a, b, c;\n");
    printf("    printf(\"Введите три числа: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    if (has_even_sum_pair(a, b, c)) {\n");
    printf("        printf(\"Есть хотя бы одна пара чисел с четной суммой\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Нет пары чисел с четной суммой\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_26_code() {
    printf("// %s\n\n", task_titles[26]);
    printf("#include <stdio.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("void remove_element(int arr[], int *size, int index) {\n");
    printf("    if (index < 0 || index >= *size) {\n");
    printf("        printf(\"Неверный индекс!\\\\n\");\n");
    printf("        return;\n");
    printf("    }\n\n");
    printf("    for (int i = index; i < *size - 1; i++) {\n");
    printf("        arr[i] = arr[i + 1];\n");
    printf("    }\n");
    printf("    (*size)--;\n");
    printf("}\n\n");
    printf("void print_array(int arr[], int size) {\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};\n");
    printf("    int size = SIZE;\n");
    printf("    int index;\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    print_array(arr, size);\n\n");
    printf("    printf(\"Введите индекс элемента для удаления (0-%d): \", SIZE-1);\n");
    printf("    scanf(\"%%d\", &index);\n\n");
    printf("    remove_element(arr, &size, index);\n\n");
    printf("    printf(\"Массив после удаления: \");\n");
    printf("    print_array(arr, size);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_27_code() {
    printf("// %s\n\n", task_titles[27]);
    printf("#include <stdio.h>\n\n");
    printf("#define N 3\n\n");
    printf("int determinant_2x2(int a, int b, int c, int d) {\n");
    printf("    return a * d - b * c;\n");
    printf("}\n\n");
    printf("int determinant_3x3(int matrix[N][N]) {\n");
    printf("    int det = 0;\n");
    printf("    det += matrix[0][0] * determinant_2x2(matrix[1][1], matrix[1][2], matrix[2][1], matrix[2][2]);\n");
    printf("    det -= matrix[0][1] * determinant_2x2(matrix[1][0], matrix[1][2], matrix[2][0], matrix[2][2]);\n");
    printf("    det += matrix[0][2] * determinant_2x2(matrix[1][0], matrix[1][1], matrix[2][0], matrix[2][1]);\n");
    printf("    return det;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[N][N];\n\n");
    printf("    printf(\"Введите элементы матрицы 3x3:\\\\n\");\n");
    printf("    for (int i = 0; i < N; i++) {\n");
    printf("        for (int j = 0; j < N; j++) {\n");
    printf("            scanf(\"%%d\", &matrix[i][j]);\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    int det = determinant_3x3(matrix);\n");
    printf("    printf(\"Определитель матрицы: %%d\\\\n\", det);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_28_code() {
    printf("// %s\n\n", task_titles[28]);
    printf("#include <stdio.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("int find_missing(int arr[], int size) {\n");
    printf("    for (int i = 0; i < size - 1; i++) {\n");
    printf("        if (arr[i + 1] - arr[i] > 1) {\n");
    printf("            return arr[i] + 1;\n");
    printf("        }\n");
    printf("    }\n");
    printf("    return -1; // Пропущенных чисел нет\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[SIZE] = {1, 2, 3, 4, 6, 7, 8, 9, 10, 11};\n");
    printf("    printf(\"Массив: \");\n");
    printf("    for (int i = 0; i < SIZE; i++) {\n");
    printf("        printf(\"%%d \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    int missing = find_missing(arr, SIZE);\n");
    printf("    if (missing != -1) {\n");
    printf("        printf(\"Пропущенное число: %%d\\\\n\", missing);\n");
    printf("    } else {\n");
    printf("        printf(\"Пропущенных чисел нет\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_29_code() {
    printf("// %s\n\n", task_titles[29]);
    printf("#include <stdio.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("bool is_power_of_two(int n) {\n");
    printf("    if (n <= 0) return false;\n");
    printf("    return (n & (n - 1)) == 0;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int n;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    if (is_power_of_two(n)) {\n");
    printf("        printf(\"%%d является степенью двойки\\\\n\", n);\n");
    printf("    } else {\n");
    printf("        printf(\"%%d не является степенью двойки\\\\n\", n);\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_30_code() {
    printf("// %s\n\n", task_titles[30]);
    printf("#include <stdio.h>\n\n");
    printf("#define ROWS 3\n");
    printf("#define COLS 4\n\n");
    printf("int sum_of_row(int n, int matrix[ROWS][COLS]) {\n");
    printf("    if (n < 0 || n >= ROWS) {\n");
    printf("        printf(\"Неверный номер строки!\\\\n\");\n");
    printf("        return 0;\n");
    printf("    }\n\n");
    printf("    int sum = 0;\n");
    printf("    for (int j = 0; j < COLS; j++) {\n");
    printf("        sum += matrix[n][j];\n");
    printf("    }\n");
    printf("    return sum;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[ROWS][COLS] = {\n");
    printf("        {1, 2, 3, 4},\n");
    printf("        {5, 6, 7, 8},\n");
    printf("        {9, 10, 11, 12}\n");
    printf("    };\n");
    printf("    int row;\n\n");
    printf("    printf(\"Матрица:\\\\n\");\n");
    printf("    for (int i = 0; i < ROWS; i++) {\n");
    printf("        for (int j = 0; j < COLS; j++) {\n");
    printf("            printf(\"%%4d\", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\\\n\");\n");
    printf("    }\n\n");
    printf("    printf(\"Введите номер строки (0-%d): \", ROWS-1);\n");
    printf("    scanf(\"%%d\", &row);\n\n");
    printf("    int sum = sum_of_row(row, matrix);\n");
    printf("    printf(\"Сумма элементов строки %%d: %%d\\\\n\", row, sum);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_31_code() {
    printf("// %s\n\n", task_titles[31]);
    printf("#include <stdio.h>\n\n");
    printf("#define ROWS 3\n");
    printf("#define COLS 4\n\n");
    printf("void swap_rows(int n, int k, int matrix[ROWS][COLS]) {\n");
    printf("    if (n < 0 || n >= ROWS || k < 0 || k >= ROWS) {\n");
    printf("        printf(\"Неверные номера строк!\\\\n\");\n");
    printf("        return;\n");
    printf("    }\n\n");
    printf("    for (int j = 0; j < COLS; j++) {\n");
    printf("        int temp = matrix[n][j];\n");
    printf("        matrix[n][j] = matrix[k][j];\n");
    printf("        matrix[k][j] = temp;\n");
    printf("    }\n");
    printf("}\n\n");
    printf("void print_matrix(int matrix[ROWS][COLS]) {\n");
    printf("    for (int i = 0; i < ROWS; i++) {\n");
    printf("        for (int j = 0; j < COLS; j++) {\n");
    printf("            printf(\"%%4d\", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[ROWS][COLS] = {\n");
    printf("        {1, 2, 3, 4},\n");
    printf("        {5, 6, 7, 8},\n");
    printf("        {9, 10, 11, 12}\n");
    printf("    };\n");
    printf("    int row1, row2;\n\n");
    printf("    printf(\"Исходная матрица:\\\\n\");\n");
    printf("    print_matrix(matrix);\n\n");
    printf("    printf(\"Введите номера строк для обмена (0-%d): \", ROWS-1);\n");
    printf("    scanf(\"%%d %%d\", &row1, &row2);\n\n");
    printf("    swap_rows(row1, row2, matrix);\n\n");
    printf("    printf(\"\\\\nМатрица после обмена строк:\\\\n\");\n");
    printf("    print_matrix(matrix);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_32_code() {
    printf("// %s\n\n", task_titles[32]);
    printf("#include <stdio.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("void remove_max(float arr[], int *size) {\n");
    printf("    if (*size == 0) return;\n\n");
    printf("    int max_index = 0;\n");
    printf("    for (int i = 1; i < *size; i++) {\n");
    printf("        if (arr[i] > arr[max_index]) {\n");
    printf("            max_index = i;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    for (int i = max_index; i < *size - 1; i++) {\n");
    printf("        arr[i] = arr[i + 1];\n");
    printf("    }\n");
    printf("    (*size)--;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    float arr[SIZE] = {3.5, 2.1, 4.8, 1.2, 5.0, 2.7, 4.3, 1.9, 3.2, 4.1};\n");
    printf("    int size = SIZE;\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        printf(\"%.1f \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    remove_max(arr, &size);\n\n");
    printf("    printf(\"Массив после удаления максимального: \");\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        printf(\"%.1f \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_33_code() {
    printf("// %s\n\n", task_titles[33]);
    printf("#include <stdio.h>\n\n");
    printf("#define SIZE 10\n\n");
    printf("void remove_negatives(float arr[], int *size) {\n");
    printf("    int new_size = 0;\n");
    printf("    for (int i = 0; i < *size; i++) {\n");
    printf("        if (arr[i] >= 0) {\n");
    printf("            arr[new_size++] = arr[i];\n");
    printf("        }\n");
    printf("    }\n");
    printf("    *size = new_size;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    float arr[SIZE] = {3.5, -2.1, 4.8, -1.2, 5.0, 2.7, -4.3, 1.9, -3.2, 4.1};\n");
    printf("    int size = SIZE;\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        printf(\"%.1f \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    remove_negatives(arr, &size);\n\n");
    printf("    printf(\"Массив после удаления отрицательных: \");\n");
    printf("    for (int i = 0; i < size; i++) {\n");
    printf("        printf(\"%.1f \", arr[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\\\n\");\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_34_code() {
    printf("// %s\n\n", task_titles[34]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n;\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    long long sum = 1;  // первый член 1\n");
    printf("    long long term = 1;\n\n");
    printf("    for (int i = 1; i <= n; i++) {\n");
    printf("        term *= i;  // вычисляем i!\n");
    printf("        sum += term;\n");
    printf("    }\n\n");
    printf("    printf(\"Сумма S = %%lld\\\\n\", sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_35_code() {
    printf("// %s\n\n", task_titles[35]);
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("#define EPS 0.0001\n\n");
    printf("int main() {\n");
    printf("    double sum = 0.0;\n");
    printf("    double term;\n");
    printf("    int k = 1;\n\n");
    printf("    do {\n");
    printf("        term = pow(-1, k - 1) / k;\n");
    printf("        sum += term;\n");
    printf("        k++;\n");
    printf("    } while (fabs(term) > EPS);\n\n");
    printf("    printf(\"Сумма ряда с точностью %%.4f: %%.4f\\\\n\", EPS, sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_36_code() {
    printf("// %s\n\n", task_titles[36]);
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n;\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    double product = 1.0;\n\n");
    printf("    for (int i = 1; i <= n; i++) {\n");
    printf("        product *= (2.0 * i - 1) / (2.0 * i);\n");
    printf("    }\n\n");
    printf("    printf(\"Произведение P = %%.6f\\\\n\", product);\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_37_code() {
    printf("// %s\n\n", task_titles[37]);
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    double real;\n");
    printf("    double imag;\n");
    printf("} Complex;\n\n");
    printf("Complex add(Complex a, Complex b) {\n");
    printf("    Complex result;\n");
    printf("    result.real = a.real + b.real;\n");
    printf("    result.imag = a.imag + b.imag;\n");
    printf("    return result;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Complex c1 = {3.0, 4.0};\n");
    printf("    Complex c2 = {1.0, 2.0};\n");
    printf("    Complex sum = add(c1, c2);\n\n");
    printf("    printf(\"c1 = %.1f + %.1fi\\\\n\", c1.real, c1.imag);\n");
    printf("    printf(\"c2 = %.1f + %.1fi\\\\n\", c2.real, c2.imag);\n");
    printf("    printf(\"Сумма = %.1f + %.1fi\\\\n\", sum.real, sum.imag);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_38_code() {
    printf("// %s\n\n", task_titles[38]);
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    double x, y;      // координаты левого нижнего угла\n");
    printf("    double width;\n");
    printf("    double height;\n");
    printf("} Rectangle;\n\n");
    printf("double area(Rectangle r) {\n");
    printf("    return r.width * r.height;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Rectangle rect;\n");
    printf("    printf(\"Введите координаты x и y: \");\n");
    printf("    scanf(\"%%lf %%lf\", &rect.x, &rect.y);\n");
    printf("    printf(\"Введите ширину и высоту: \");\n");
    printf("    scanf(\"%%lf %%lf\", &rect.width, &rect.height);\n\n");
    printf("    double a = area(rect);\n");
    printf("    printf(\"Площадь прямоугольника: %%.2f\\\\n\", a);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_39_code() {
    printf("// %s\n\n", task_titles[39]);
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    int numerator;   // числитель\n");
    printf("    int denominator; // знаменатель\n");
    printf("} Fraction;\n\n");
    printf("int gcd(int a, int b) {\n");
    printf("    while (a != b) {\n");
    printf("        if (a > b) a -= b;\n");
    printf("        else b -= a;\n");
    printf("    }\n");
    printf("    return a;\n");
    printf("}\n\n");
    printf("Fraction simplify(Fraction f) {\n");
    printf("    int d = gcd(f.numerator, f.denominator);\n");
    printf("    f.numerator /= d;\n");
    printf("    f.denominator /= d;\n");
    printf("    return f;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Fraction f;\n");
    printf("    printf(\"Введите числитель и знаменатель: \");\n");
    printf("    scanf(\"%%d %%d\", &f.numerator, &f.denominator);\n\n");
    printf("    if (f.denominator == 0) {\n");
    printf("        printf(\"Знаменатель не может быть нулем!\\\\n\");\n");
    printf("        return 1;\n");
    printf("    }\n\n");
    printf("    Fraction simplified = simplify(f);\n");
    printf("    printf(\"Упрощенная дробь: %%d/%%d\\\\n\", simplified.numerator, simplified.denominator);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_40_code() {
    printf("// %s\n\n", task_titles[40]);
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n");
    printf("#include <stdbool.h>\n\n");
    printf("typedef struct {\n");
    printf("    double x, y;\n");
    printf("    double radius;\n");
    printf("} Circle;\n\n");
    printf("bool intersect(Circle c1, Circle c2) {\n");
    printf("    double dx = c1.x - c2.x;\n");
    printf("    double dy = c1.y - c2.y;\n");
    printf("    double distance = sqrt(dx*dx + dy*dy);\n");
    printf("    return distance <= (c1.radius + c2.radius);\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Circle c1, c2;\n\n");
    printf("    printf(\"Введите параметры первой окружности (x y радиус): \");\n");
    printf("    scanf(\"%%lf %%lf %%lf\", &c1.x, &c1.y, &c1.radius);\n\n");
    printf("    printf(\"Введите параметры второй окружности (x y радиус): \");\n");
    printf("    scanf(\"%%lf %%lf %%lf\", &c2.x, &c2.y, &c2.radius);\n\n");
    printf("    if (intersect(c1, c2)) {\n");
    printf("        printf(\"Окружности пересекаются\\\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Окружности не пересекаются\\\\n\");\n");
    printf("    }\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_41_code() {
    printf("// %s\n\n", task_titles[41]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char street[50];\n");
    printf("    char city[50];\n");
    printf("    int zip;\n");
    printf("} Address;\n\n");
    printf("typedef struct {\n");
    printf("    char name[50];\n");
    printf("    int age;\n");
    printf("    Address address;\n");
    printf("} Person;\n\n");
    printf("int main() {\n");
    printf("    Person person;\n\n");
    printf("    printf(\"Введите имя: \");\n");
    printf("    fgets(person.name, 50, stdin);\n");
    printf("    person.name[strlen(person.name) - 1] = '\\\\0'; // Удаление \\n\n\n");
    printf("    printf(\"Введите возраст: \");\n");
    printf("    scanf(\"%%d\", &person.age);\n");
    printf("    getchar(); // Очистка буфера\n\n");
    printf("    printf(\"Введите улицу: \");\n");
    printf("    fgets(person.address.street, 50, stdin);\n");
    printf("    person.address.street[strlen(person.address.street) - 1] = '\\\\0';\n\n");
    printf("    printf(\"Введите город: \");\n");
    printf("    fgets(person.address.city, 50, stdin);\n");
    printf("    person.address.city[strlen(person.address.city) - 1] = '\\\\0';\n\n");
    printf("    printf(\"Введите почтовый индекс: \");\n");
    printf("    scanf(\"%%d\", &person.address.zip);\n\n");
    printf("    printf(\"\\\\nИнформация о человеке:\\\\n\");\n");
    printf("    printf(\"Имя: %%s\\\\n\", person.name);\n");
    printf("    printf(\"Возраст: %%d\\\\n\", person.age);\n");
    printf("    printf(\"Адрес: %%s, %%s, %%d\\\\n\", person.address.street, person.address.city, person.address.zip);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_42_code() {
    printf("// %s\n\n", task_titles[42]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char name[50];\n");
    printf("    char code[10];\n");
    printf("} Program;\n\n");
    printf("typedef struct {\n");
    printf("    int number;\n");
    printf("    Program program;\n");
    printf("} Group;\n\n");
    printf("typedef struct {\n");
    printf("    char name[50];\n");
    printf("    int id;\n");
    printf("    Group group;\n");
    printf("} Student;\n\n");
    printf("int main() {\n");
    printf("    Student student;\n\n");
    printf("    printf(\"Введите имя студента: \");\n");
    printf("    fgets(student.name, 50, stdin);\n");
    printf("    student.name[strlen(student.name) - 1] = '\\\\0';\n\n");
    printf("    printf(\"Введите ID студента: \");\n");
    printf("    scanf(\"%%d\", &student.id);\n");
    printf("    getchar();\n\n");
    printf("    printf(\"Введите номер группы: \");\n");
    printf("    scanf(\"%%d\", &student.group.number);\n");
    printf("    getchar();\n\n");
    printf("    printf(\"Введите название направления: \");\n");
    printf("    fgets(student.group.program.name, 50, stdin);\n");
    printf("    student.group.program.name[strlen(student.group.program.name) - 1] = '\\\\0';\n\n");
    printf("    printf(\"Введите код направления: \");\n");
    printf("    fgets(student.group.program.code, 10, stdin);\n");
    printf("    student.group.program.code[strlen(student.group.program.code) - 1] = '\\\\0';\n\n");
    printf("    printf(\"\\\\nИнформация о студенте:\\\\n\");\n");
    printf("    printf(\"Имя: %%s\\\\n\", student.name);\n");
    printf("    printf(\"ID: %%d\\\\n\", student.id);\n");
    printf("    printf(\"Группа: %%d\\\\n\", student.group.number);\n");
    printf("    printf(\"Направление: %%s (%%s)\\\\n\", student.group.program.name, student.group.program.code);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_43_code() {
    printf("// %s\n\n", task_titles[43]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("#define MAX_EMPLOYEES 5\n\n");
    printf("typedef struct {\n");
    printf("    char name[100];\n");
    printf("    char position[50];\n");
    printf("    double salary;\n");
    printf("} Employee;\n\n");
    printf("int main() {\n");
    printf("    Employee employees[MAX_EMPLOYEES];\n");
    printf("    int n;\n\n");
    printf("    printf(\"Введите количество сотрудников (не более %%d): \", MAX_EMPLOYEES);\n");
    printf("    scanf(\"%%d\", &n);\n");
    printf("    getchar();\n\n");
    printf("    for (int i = 0; i < n; i++) {\n");
    printf("        printf(\"\\\\nСотрудник %%d:\\\\n\", i + 1);\n");
    printf("        printf(\"ФИО: \");\n");
    printf("        fgets(employees[i].name, 100, stdin);\n");
    printf("        employees[i].name[strlen(employees[i].name) - 1] = '\\\\0';\n\n");
    printf("        printf(\"Должность: \");\n");
    printf("        fgets(employees[i].position, 50, stdin);\n");
    printf("        employees[i].position[strlen(employees[i].position) - 1] = '\\\\0';\n\n");
    printf("        printf(\"Зарплата: \");\n");
    printf("        scanf(\"%%lf\", &employees[i].salary);\n");
    printf("        getchar();\n");
    printf("    }\n\n");
    printf("    int max_index = 0;\n");
    printf("    for (int i = 1; i < n; i++) {\n");
    printf("        if (employees[i].salary > employees[max_index].salary) {\n");
    printf("            max_index = i;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"\\\\nСотрудник с максимальной зарплатой:\\\\n\");\n");
    printf("    printf(\"ФИО: %%s\\\\n\", employees[max_index].name);\n");
    printf("    printf(\"Должность: %%s\\\\n\", employees[max_index].position);\n");
    printf("    printf(\"Зарплата: %%.2f\\\\n\", employees[max_index].salary);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

void print_task_44_code() {
    printf("// %s\n\n", task_titles[44]);
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("#define MAX_BOOKS 5\n\n");
    printf("typedef struct {\n");
    printf("    char title[100];\n");
    printf("    char author[100];\n");
    printf("    int year;\n");
    printf("} Book;\n\n");
    printf("int main() {\n");
    printf("    Book books[MAX_BOOKS];\n");
    printf("    int n;\n\n");
    printf("    printf(\"Введите количество книг (не более %%d): \", MAX_BOOKS);\n");
    printf("    scanf(\"%%d\", &n);\n");
    printf("    getchar();\n\n");
    printf("    for (int i = 0; i < n; i++) {\n");
    printf("        printf(\"\\\\nКнига %%d:\\\\n\", i + 1);\n");
    printf("        printf(\"Название: \");\n");
    printf("        fgets(books[i].title, 100, stdin);\n");
    printf("        books[i].title[strlen(books[i].title) - 1] = '\\\\0';\n\n");
    printf("        printf(\"Автор: \");\n");
    printf("        fgets(books[i].author, 100, stdin);\n");
    printf("        books[i].author[strlen(books[i].author) - 1] = '\\\\0';\n\n");
    printf("        printf(\"Год издания: \");\n");
    printf("        scanf(\"%%d\", &books[i].year);\n");
    printf("        getchar();\n");
    printf("    }\n\n");
    printf("    int oldest_index = 0;\n");
    printf("    for (int i = 1; i < n; i++) {\n");
    printf("        if (books[i].year < books[oldest_index].year) {\n");
    printf("            oldest_index = i;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"\\\\nСамая старая книга:\\\\n\");\n");
    printf("    printf(\"Название: %%s\\\\n\", books[oldest_index].title);\n");
    printf("    printf(\"Автор: %%s\\\\n\", books[oldest_index].author);\n");
    printf("    printf(\"Год издания: %%d\\\\n\", books[oldest_index].year);\n\n");
    printf("    return 0;\n");
    printf("}\n");
}

// ==================== ГЛАВНОЕ МЕНЮ ====================
int main() {
    int choice;
    
    printf("========================================\n");
    printf("  ГЕНЕРАТОР КОДА ПРАКТИЧЕСКИХ ЗАДАНИЙ\n");
    printf("========================================\n\n");
    
    do {
        printf("МЕНЮ:\n");
        printf(" 1-44 : Получить код задачи\n");
        printf("  99  : Показать список всех задач\n");
        printf("   0  : Выход\n");
        printf("----------------------------------------\n");
        printf("Выберите опцию: ");
        scanf("%d", &choice);
        
        if (choice == 99) {
            print_all_tasks();
            continue;
        }
        
        if (choice == 0) {
            printf("Выход из программы.\n");
            break;
        }
        
        if (choice < 1 || choice > 44) {
            printf("\nОшибка: Неверный номер задачи!\n");
            printf("Выберите от 1 до 44, 99 для списка задач или 0 для выхода.\n");
            printf("Нажмите Enter для продолжения...");
            getchar();
            getchar();
            printf("\n");
            continue;
        }
        
        printf("\n");
        printf("========================================\n");
        printf("Задача №%d: %s\n", choice, task_titles[choice]);
        printf("========================================\n\n");
        
        switch(choice) {
            case 1: print_task_1_code(); break;
            case 2: print_task_2_code(); break;
            case 3: print_task_3_code(); break;
            case 4: print_task_4_code(); break;
            case 5: print_task_5_code(); break;
            case 6: print_task_6_code(); break;
            case 7: print_task_7_code(); break;
            case 8: print_task_8_code(); break;
            case 9: print_task_9_code(); break;
            case 10: print_task_10_code(); break;
            case 11: print_task_11_code(); break;
            case 12: print_task_12_code(); break;
            case 13: print_task_13_code(); break;
            case 14: print_task_14_code(); break;
            case 15: print_task_15_code(); break;
            case 16: print_task_16_code(); break;
            case 17: print_task_17_code(); break;
            case 18: print_task_18_code(); break;
            case 19: print_task_19_code(); break;
            case 20: print_task_20_code(); break;
            case 21: print_task_21_code(); break;
            case 22: print_task_22_code(); break;
            case 23: print_task_23_code(); break;
            case 24: print_task_24_code(); break;
            case 25: print_task_25_code(); break;
            case 26: print_task_26_code(); break;
            case 27: print_task_27_code(); break;
            case 28: print_task_28_code(); break;
            case 29: print_task_29_code(); break;
            case 30: print_task_30_code(); break;
            case 31: print_task_31_code(); break;
            case 32: print_task_32_code(); break;
            case 33: print_task_33_code(); break;
            case 34: print_task_34_code(); break;
            case 35: print_task_35_code(); break;
            case 36: print_task_36_code(); break;
            case 37: print_task_37_code(); break;
            case 38: print_task_38_code(); break;
            case 39: print_task_39_code(); break;
            case 40: print_task_40_code(); break;
            case 41: print_task_41_code(); break;
            case 42: print_task_42_code(); break;
            case 43: print_task_43_code(); break;
            case 44: print_task_44_code(); break;
        }
        
        if (choice != 0) {
            printf("\n========================================\n");
            printf("Нажмите Enter для возврата в меню...");
            getchar();
            getchar();
            printf("\n");
        }
    } while (choice != 0);
    
    return 0;
}