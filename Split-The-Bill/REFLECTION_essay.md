
# Reflection – Split the Bill

While working on the Split the Bill project, I learned how to use basic C++ concepts to solve a real-world problem. The project has two main functions: calculating a tip and dividing a bill equally among multiple people.

For calculating the tip, I used the subtotal and tip percentage. I multiplied the subtotal by the percentage and divided it by 100. I also added 50 before dividing to ensure that the tip is rounded to the nearest cent using half-up rounding.

For splitting the bill, I used integer division and the modulo operator. Integer division gives the basic amount each person should pay, while the modulo operator gives the remaining cents. I distributed these extra cents one by one to the first few people. This ensures that the total of all shares is exactly equal to the original bill and that the difference between any two shares is never more than one cent.

I chose to give the extra cents to the people who appear first in the list. This makes the result predictable and consistent every time the function runs.

During this project, I improved my understanding of functions, namespaces, vectors, loops, integer division, and the modulo operator. I also learned how important it is to use matching function names and namespaces in header and implementation files.

Overall, this project helped me understand how simple programming concepts can be combined to solve practical problems accurately.
