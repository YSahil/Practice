add $s0, $zero, $zero
add $s1, $zero, $zero

loop: slti $t0, $s0, 10
	beq $t0, $zero, exit
	add $s1, $s1, $s0
	addi $s0, $s0, 1
	li $v0, 1
	move $a0, $s0
	j loop
	
exit: li $v0, 10
	syscall