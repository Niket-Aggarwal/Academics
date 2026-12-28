sumb([],0).
sumb([H|T],S):-
sumb(T,S1),
S is H+S1.

sumf([],0).
sumf([H],S):-S is H.
sumf([H1,H2|T],S):-
H is H1+H2,
sumf([H|T],S).

startb:-
write("This program will sum the list while backtrack"),nl,
write('Enter a list: '),
read(L),
sumb(L, S),
write("Calculating..."),nl,nl,
write("Sum is : "),
write(S),nl.

startf:-
write("This program will sum the list while recursive call  itself"),nl,
write('Enter a list: '),
read(L),
sumf(L, S),
write("Calculating..."),nl,nl,
write("Sum is : "),
write(S),nl.