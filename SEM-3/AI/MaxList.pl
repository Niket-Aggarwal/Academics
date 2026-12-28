maxl([],-1).
maxl([H],M):-M is H.
maxl([H1,H2|T],M):-
H1>H2 -> maxl([H1|T],M) ; maxl([H2|T],M).

start:-
write("This program will check the maximum of the list"),nl,
write('Enter a list: '),
read(L),
maxl(L, S),
write("Checking..."),nl,nl,
write("Max is : "),
write(S),nl.