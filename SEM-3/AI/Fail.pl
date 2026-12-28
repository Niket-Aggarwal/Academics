a(X):-b(X),c(X),!,fail.
a(X):-d(X).
b(1).
b(2).
c(1).
c(2).
d(3).
d(2).
e(X):-write("Hello "),!,write("I am "),write("Niket").
e(8).
f(X):-write("Hello "),fail,write("I am "),write("Niket").
f(8).