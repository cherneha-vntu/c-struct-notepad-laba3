# Lab Work 3: Complex Structures and Data Management in C

This project is a laboratory/practical work for the "Computer Technologies and Programming" course. It contains a C program implementing an electronic notepad that stores an array of custom structures and provides sorting and searching functionalities.

## Programs Included

### 1. Electronic Notepad (`main.c`, `functions.c`, `functions.h`)

This program allows users to enter data about people (name, telephone number, birth date) into an array of 8 `NOTE` structures. It supports sorting the records alphabetically by name and searching for people born in a specific month. The program provides an interactive command-line interface.

## How to Compile and Run

```bash
gcc main.c functions.c -o notepad
./notepad
```

## Example Usage

```text
--- ЕЛЕКТРОННИЙ ЗАПИСНИК ---
1. Введення даних
2. Сортування (А-Я)
3. Пошук іменинників
4. Показати всі записи
0. Вихід
Ваш вибір: 4

Зміст записника:
Войтовська_Юліана  | +380933847985 | 04.09.2008
Волощук_Владислав  | +380933301102 | 11.04.2007
Криворучко_Христина | +380687627457 | 17.04.2011
Лішкус_Кіра        | +380954941870 | 25.09.2007
Майструк_Ангеліна  | +380986324286 | 26.01.2008
Наливайко_Анастасія | +380986324286 | 12.08.2008
Овчарук_Максим     | +380636875066 | 27.01.2008
Тітієвський_Ігор   | +380933298709 | 19.09.2008
```

## Contributing

Contributions are welcome and appreciated! Here's how you can contribute:

1. Fork the project
2. Create your feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

Please make sure to update tests as appropriate and adhere to the existing coding style.

## License

This project is licensed under the CSSM Unlimited License v2.0 (CSSM-ULv2). See the [LICENSE](LICENSE) file for details.
