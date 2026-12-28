concat([],L2,L2).
concat([H|T],L2,[H|R]):-
concat(T,L2,R).

reverse([],[]).
reverse([H|T],R):-
reverse(T,RT),
concat(RT,[H],R).

start:-
write("This program will concat at any position"),nl,nl,
write("Enter List:"),
read([H|T]),
reverse([H|T],R),
write("reversing..."),nl,nl,
write("Final List:"),
write(R).