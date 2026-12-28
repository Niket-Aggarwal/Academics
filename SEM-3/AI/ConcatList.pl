concat([],L2,L2).
concat([H|T],L2,[H|R]):-concat(T,L2,R).

start:-
write("This program will concat at any position"),nl,nl,
write("Enter List:"),
read([H|T]),
write("Enter List:"),
read(L2),
concat([H|T],L2,R),
write("concating..."),nl,nl,
write("Final List:"),
write(R).