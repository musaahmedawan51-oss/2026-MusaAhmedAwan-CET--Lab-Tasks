
# 💻 Programming Lab Tasks – C++

🎓 **Course:** CET  
📚 **Semester:** 1st Semester  
⚙️ **Language:** C++

---

# 🗳️ Task 01 – Voting Eligibility

## 🎯 Objective

Write a C++ program that takes the user's age and nationality as input and checks whether the user is eligible to vote.

The user is eligible to vote only if:
1. ✅ Age is 18 or above.
2. ✅ Nationality is entered as `pakistani`.

## 💻 C++ Source Code

```cpp
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    string nationality;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your nationality: ";
    cin >> nationality;

    if (age >= 18 && nationality == "pakistani")
    {
        cout << "Eligible to Vote";
    }
    else
    {
        cout << "Not Eligible to Vote";
    }

    return 0;
}
```

## ⌨️ Sample Input

```text
Enter your age: 20
Enter your nationality: pakistani
```

## 🖥️ Sample Output

```text
Eligible to Vote
```

## 🔍 Conditions Used

- `age >= 18` checks age.
- `nationality == "pakistani"` checks nationality.
- `&&` means AND.

## 🚀 How to Run in Dev-C++

1. 🟢 Open Dev-C++.
2. 📄 Create a new source file.
3. 📋 Copy and paste the C++ code.
4. 💾 Save with `.cpp` extension.
5. ⚙️ Compile and run the program.
6. ⌨️ Enter age and nationality.

## ⚠️ Important Note

Enter nationality exactly as `pakistani` in lowercase.

## 📊 Rubric – Total 10 Marks

| Assessment Criteria | Marks |
|---|---:|
| Correct Program Structure | 2 |
| Correct Input from User | 2 |
| Correct Use of If-Else Condition | 3 |
| Correct Output Display | 2 |
| Program Runs Without Error | 1 |
| **🏆 Total** | **10** |

---

# 🌡️ Task 02 – Temperature Checker

## 🎯 Objective

Write a C++ program that takes temperature as input and displays the weather condition.

1. 🔥 If temperature is greater than 35, display `It's Hot`.
2. ❄️ If temperature is less than 10, display `It's Cold`.
3. 🌤️ Otherwise, display `Weather is Normal`.

## 💻 C++ Source Code

```cpp
#include <iostream>
using namespace std;

int main()
{
    float temperature;

    cout << "Enter temperature: ";
    cin >> temperature;

    if (temperature > 35)
    {
        cout << "It's Hot";
    }
    else if (temperature < 10)
    {
        cout << "It's Cold";
    }
    else
    {
        cout << "Weather is Normal";
    }

    return 0;
}
```

## ⌨️ Sample Input

```text
Enter temperature: 38
```

## 🖥️ Sample Output

```text
It's Hot
```

## 🔍 Conditions Used

- `temperature > 35` checks hot weather.
- `temperature < 10` checks cold weather.
- `else` displays normal weather.

## 🚀 How to Run in Dev-C++

1. 🟢 Open Dev-C++.
2. 📄 Create a new source file.
3. 📋 Copy and paste the C++ code.
4. 💾 Save with `.cpp` extension.
5. ⚙️ Compile and run the program.
6. ⌨️ Enter temperature.

## ⚠️ Important Note

The program uses a `float` variable, so decimal temperature values can also be entered.

## 📊 Rubric – Total 10 Marks

| Assessment Criteria | Marks |
|---|---:|
| Correct Program Structure | 2 |
| Correct Input from User | 2 |
| Correct Use of If-Else If-Else Conditions | 3 |
| Correct Output Display | 2 |
| Program Runs Without Error | 1 |
| **🏆 Total** | **10** |

---

## 🌟 Thank You!
**Prepared for CET – 1st Semester** 🎓
