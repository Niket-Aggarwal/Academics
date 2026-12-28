sum([],[],[]).
sum([H|T],[H1|T1],[R1|T3]):-
sum(T,T1,T3),
R1 is H+H1.
