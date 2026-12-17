*This project has been created as part of the 42 curriculum by jelau, njun-hao*

#		PUSH_SWAP

##	Description
Sort stacks

##	Instructions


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

####	Complex Algorithm O(n log n) Radix Sort
S



##	Resources
[selection sort](https://www.youtube.com/shorts/nadI4BM0Bvw)\
[bubble sort](https://www.youtube.com/shorts/VxD5ENIH1rY)\
[merge sort](https://www.youtube.com/shorts/FiZ_BfSI6XI)