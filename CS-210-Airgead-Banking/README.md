Airgead Banking Investment Calculator is a C++ program that teaches people how their investment grows over time with compound interest. The program asks the user for 4 values: initial investment, monthly deposit, annual interest rate and number of years. These data will be used to generate two types of reports; one is the investment results if no additional deposits are made monthly, and another will show the changes with monthly deposits for a given period of time. Each report will show the year-end balance and the interest earned per year. The objective of this project is to design a user-friendly financial app while reinforcing the concepts of object-oriented programming, input validation, looping, function usage, and formatted outputs in C++.


I think I did well in this project by breaking up the code for my program into different parts using functions and creating a class rather than writing all of the code in the main() function. The InvestmentCalculator class is responsible for storing investment data and creating the reports, while main.cpp is responsible for receiving the user input and running the program.

I decided to include the check for user input correctness in order to ensure that the input provided by the user is always valid. As the user input cannot be anything but positive numbers, the system will validate input values that include negative or zero, or text values other than numbers and prevent the user from making these types of errors. The main idea is to give the software some more stability and make sure that it will not generate a result with input data that is invalid.


It is possible to make another enhancement at the code level, which I could bring out more clearly through separation of concerns. For example, currently the "report" routine handles both computing and the display of the figures. I should definitely split these two activities if the final product was more complex, and even better to have the calculating and the displaying processes handled by different routines entirely. The advantage would be, obviously, faster and easier development in terms of finding and fixing issues, adding new features, or changing existing ones.

Also, if I wanted to make the application better, then I might start with designing unit test cases for the different parts that run the investment calculations and checking if the right kind of data was entered. The investment values, which are already known, could be put through the tests to see if they match the expectations, thereby verifying that the program continues to work accurately even after it is amended. That would certainly give a higher level of confidence in maintainability and robustness.


One of the tough parts was that after each month, the program had to calculate the interest and keep a cumulative count of the interest earned throughout each year. For instance, every loop would run through twelve monthly calculations for one year of user input data. It was necessary to get very thorough with planning how the monthly deposit, balance, and the interest rate interrelated. The problem of user input validation came to the foreground as another challenging area where one had to ensure that the program accepted only numeric values for the parameters such as deposit, rate, etc., and if the user entered invalid data, the program should continue to ask for the correct data until then. Dividing the problem into small functions and writing down pseudo-code beforehand helped me to see the logic and program clearly. Apart from the course materials, C++ references, and debugging tools of Visual Studio, my working with functions and loops also made this development process smooth. I intend to stick to a combination of documentation, debugging tools, and programming exercises as ways of getting support in future project undertakings




Many of the skills I've learned with this project can be readily employed in future different programming projects or even in courses. The most significant one is decomposing a complex problem so as not to have to code all of it at once, but to do it step by step, using small functions and classes. I have also had the chance to get familiarized with more advanced concepts such as: looping techniques, making of decisions using different conditions, writing code as functions, defining classes, working with constructors, handling errors, input validation, and generating output in the required format.



This project also served to sharpen my knowledge about object-oriented programming; it shows that there is a good way to put data and other functions that are related together inside a class. Input validation will surely prove to be a transferable skill since nearly every program that allows entering data from a user must also include checking that there are no typos or that there is no unexpected data.


By separating responsibilities across multiple files and functions, I made the program easier to maintain and read. In InvestmentCalculator.h, the class declaration takes place;

InvestmentCalculator.cpp contains the definitions of class methods and functions;

main.cpp, on the other hand, deals with user interaction and general program execution.

Such a layout enables easy locating and altering of particular software segments.



Additionally, I came up with very revealing function names like getPositiveDouble(), getPositiveInteger(), displayReportWithoutMonthlyDeposits(), and displayReportWithMonthlyDeposits(). This way, you can grasp what each part does without reading through all lines of code. The code was documented with comments to clarify some parts of the program. Using the same general display-report function for both report types results in the saving of code. These strategies simplify understanding and modification of program features. Even if new features are incorporated, they will be easy to handle.
