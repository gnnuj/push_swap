*This project has been created as part of the 42 curriculum by jelau, njun-hao*

#		PUSH_SWAP

##	Description
The Push swap project is a very simple and highly straightforward algorithm project:
data must be sorted.
You have at your disposal a set of integer values, 2 stacks, and a set of operations to
manipulate both stacks.

####	List of operations
sa (swap a):\
&emsp;Swap the first two elements at the top of stack a. Do nothing if there is only one or no elements.\
sb (swap b):\
&emsp;Swap the first two elements at the top of stack b. Do nothing if there is only one or no elements.\
ss :\
&emsp;sa and sb at the same time.\
pa (push a):\
&emsp;Take the first element at the top of b and put it at the top of a. Do nothing if b is empty.\
pb (push b):\
&emsp;Take the first element at the top of a and put it at the top of b. Do nothing if a is empty.\
ra (rotate a):\
&emsp;Shift up all elements of stack a by one. The first element becomes the last one.\
rb (rotate b):\
&emsp;Shift up all elements of stack b by one. The first element becomes the last one.\
rr :\
&emsp;ra and rb at the same time.\
rra (reverse rotate a):\
&emsp;Shift down all elements of stack a by one. The last element becomes the first one.\
rrb (reverse rotate b):\
&emsp;Shift down all elements of stack b by one. The last element becomes the first one.\
rrr :\
&emsp;rra and rrb at the same time.
##	Instructions
Creating the program, cd into push_swap's directory
```
make
```

###	Arguments format
####	options
```--bench```, displays benchmark at the end
#### algorithm's complexity (select one, omitting it defaults to --adaptive)
```--simple```, uses the simple algorithm\
```--medium```, uses the medium algorithm\
```--complex```, uses the complex algorithm\
```--adaptive```, uses the adaptive algorithm, which uses
-	simple if disorder < 0.2
-	medium if disorder >= 0.2 && disorder < 0.5
-	complex if disorder >= 0.5


####	Example
```
./push_swap --bench --simple [numbers]
```

##	Algorithm

####	Min Max Sort

- step 1: use pb to push all to stack b
- step 2: find the biggest number in stack b
- step 3: use rb to rotate stack b till biggest number is at the top
- step 4: use pa to push the biggest number to stack a
- step 5: repeat step 2, 3, and 4

####	Chunk Sort
- step 1: prepare floor(sqrt(stack->size)) chunks (last chunk may have more
		elements than other chunks)
- step 2: index stack a from smallest to biggest starting from 0
- step 3: use ra to rotate stack a and pb to push the n-th chunk elements
		(biggest numbers first) to stack b
- step 4: repeat step 3 for consecutive chunk till stack a is empty
- step 5: use rb to rotate stack b and pa to push the 0th chunk elements to
		stack a (push biggest elements first)
- step 6: repeat step 5 for consecutive chunk till stack b is empty

####	Complex Algorithm Radix Sort
```
MAX_BITS = (CHAR_BIT * sizeof(unsigned int))

radix_sort(stack)
	└── while bits < MAX_BITS && !sorted(stack->a)
		size = stack->a's size
		while (size--)
			└── convert int INT_MIN = UINT_MIN
				if ((converted >> bits) & 1)
				\	pb(stack)
				else
				\	ra(stack, 0)
		while (stack->b)
			pa(stack);
		bits++;
```

###	Contribution
####	jelau
-	input handling
	-	flag handling
	-	number handling
-	chunk sort
-	minmax sort
-	Makefile

####	njun-hao
-	displaying the bench
-	calculating disorder
-	operations
-	radix sort
-	adaptive sort

##	Resources
[selection sort](https://www.youtube.com/shorts/nadI4BM0Bvw)\
[bubble sort](https://www.youtube.com/shorts/VxD5ENIH1rY)\
[merge sort](https://www.youtube.com/shorts/FiZ_BfSI6XI)


##	To fix
-	Readme algo justification
-	Live code --countonly
- 50 numbers, Generally, --complex should use fewer instructions than --simple
- 500 ints with disorder from 10-19% fails for --adaptive
- 3n <= 5 ops
- 5n <= 15 ops