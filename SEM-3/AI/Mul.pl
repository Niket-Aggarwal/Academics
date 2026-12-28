mul(X,Y,Z):-Z is X*Y.

start:-
write("This program will add two number"),nl,
write("Enter first number:"),
read(X),
write("Enter second number:"),
read(Y),
mul(X,Y,Z),
write("Multiply both numbers..."),nl,nl,
write("Sum of "),
write(X),
write(" and "),
write(Y),
write(" is: "),
write(Z).