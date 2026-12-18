# laba4_cpp
# Иванова Александра ПР-1 ЛА-1 2025 Лабораторная №4

## Структура проекта

- `main.cc` — главное меню и вызов заданий.
- `tasks.cc` — сценарии выполнения заданий, ввод данных и вывод результатов.
- `point.cc`, `point.h` — класс `Point` (точка на плоскости).
- `input.cc`, `input.h` — проверка и чтение данных с клавиатуры.
- `tasks.h` — объявления функций запуска заданий.

# Задание 1
## Задача 3
Класс `Point`.

Реализовать класс `Point` со следующими полями:
- `double x` — координата X;
- `double y` — координата Y.

Метод согласно варианту: вычислить расстояние от одной точки до другой. Результат должен быть типа `double`.

Необходимо реализовать определение класса: поля, свойства, конструкторы (не менее трёх), перегрузку оператора вывода для вывода полей, заданный метод. Протестировать все методы, включая конструкторы. Все исходные данные вводятся с клавиатуры.

### Алгоритм решения
1) Создать класс `Point` с полями `x_`, `y_` типа `double`.
2) Реализовать свойства `x()`, `y()` (геттеры) и `SetX()`, `SetY()` (сеттеры).
3) Реализовать конструкторы (не менее трёх):
   - по умолчанию `Point()` — создаёт точку `{0; 0}`;
   - `explicit Point(double x)` — точка `{x; 0}`;
   - `Point(double x, double y)` — точка `{x; y}`;
   - конструктор копирования `Point(const Point&) = default`.
4) Реализовать метод `DistanceTo(const Point& other) const`, возвращающий расстояние по формуле:
   `sqrt((x1 - x2)^2 + (y1 - y2)^2)` с использованием `std::hypot`.
5) Перегрузить оператор вывода `operator<<` как дружественную функцию, выводящую точку в виде `{x; y}`.
6) Для форматирования координат использовать функцию `FormatNumber`, которая выводит число с точностью 10 значащих цифр и нормализует `-0` к `0`.
7) В `tasks.cc` реализовать меню: создание точки (всеми конструкторами), показ всех точек, вычисление расстояния, изменение координат.

### Тестирование
<img width="693" height="646" alt="изображение" src="https://github.com/user-attachments/assets/61b3ca19-9ff6-48c4-981d-71651ad4aab3" />
<img width="564" height="789" alt="изображение" src="https://github.com/user-attachments/assets/471fd730-8306-48cb-9942-e84f79468b9e" />
<img width="694" height="717" alt="изображение" src="https://github.com/user-attachments/assets/2e404db2-e2ed-46c7-b4f5-a757704e646b" />
<img width="764" height="777" alt="изображение" src="https://github.com/user-attachments/assets/06f345d4-f5b0-4cba-9399-795a8a4f3eeb" />
<img width="687" height="813" alt="изображение" src="https://github.com/user-attachments/assets/e4d16070-5c94-47aa-9d17-a6693240fc28" />
<img width="585" height="325" alt="изображение" src="https://github.com/user-attachments/assets/2385a090-1aaf-4072-b955-8e4e17e37992" />

# Задание 2
## Задача 3
Перегруженные операции для класса `Point`.

Добавить к классу `Point` следующие перегруженные операции.

**Унарные операции:**
- `++` — увеличить координату x на 1;
- `--` — уменьшить координату x на 1.

**Операции приведения типа:**
- `int` (явная) — результатом является целая часть координаты x;
- `double` (неявная) — результатом является координата y.

**Бинарные операции:**
- `+ Point p` — вычисляется расстояние до точки p; результатом должно быть вещественное число;
- `+ целое число` — увеличивается координата x; результатом является объект типа `Point`.

### Алгоритм решения
1) Перегрузить префиксные и постфиксные операторы `++` и `--`:
   - `Point& operator++()` — увеличивает `x_` на 1, возвращает `*this`;
   - `Point operator++(int)` — сохраняет старое значение, вызывает префиксный `++`, возвращает старое значение;
   - аналогично для `--`.
2) Реализовать явное приведение к `int`:
   - `explicit operator int() const { return static_cast<int>(x_); }`.
3) Реализовать неявное приведение к `double`:
   - `operator double() const { return y_; }`.
4) Перегрузить бинарный `+` с точкой:
   - `double operator+(const Point& other) const { return DistanceTo(other); }`.
5) Перегрузить бинарный `+` с целым числом:
   - `Point operator+(int d) const { return Point(x_ + d, y_); }`.
6) В `tasks.cc` реализовать меню: создание точки, показ точек, операции `++`/`--`, приведения типов, `p + q`, `p + n`.

### Тестирование
<img width="839" height="561" alt="изображение" src="https://github.com/user-attachments/assets/e6ad7861-81b2-42c7-b80a-77d96e128217" />
<img width="716" height="512" alt="изображение" src="https://github.com/user-attachments/assets/31747bdf-1eef-4cea-b71a-264d71deead6" />
<img width="696" height="505" alt="изображение" src="https://github.com/user-attachments/assets/8fb2e004-f604-46e0-839c-f18a4e9f75a0" />
<img width="707" height="482" alt="изображение" src="https://github.com/user-attachments/assets/fb1b68a7-5681-4529-bf2c-568c415fa8c1" />
<img width="651" height="518" alt="изображение" src="https://github.com/user-attachments/assets/16f9ad7b-f861-4afd-b32a-2cecbf2b088c" />
<img width="839" height="646" alt="изображение" src="https://github.com/user-attachments/assets/ca210109-5e6f-4318-b301-03696512c25e" />
<img width="655" height="520" alt="изображение" src="https://github.com/user-attachments/assets/5f3d018c-8a54-43f5-9727-d2be857267ef" />



