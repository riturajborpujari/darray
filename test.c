#include <stdio.h>
#include <string.h>

#include "darray.h"

da_init(Decimals, float);
da_init(Names, char*);

int main()
{
	Decimals nums = {0};

	for (float i = 0; i < 5; i += 0.25) {
		da_append(nums, i);
	}

	for (size_t i = 0; i < nums.count; ++i) {
		printf("INFO: nums[%ld] = %.2f\n", i, nums.items[i]);
	}

	da_free(nums);
	
	Names persons = {0};
	char name[30] = {0};
	for (int i = 0; i < 25; ++i) {
		snprintf(name, 30, "Person %d", i);
		da_append(persons, strdup(name));
	}

	for (size_t i = 0; i < persons.count; ++i) {
		printf("%s\n", persons.items[i]);
		free(persons.items[i]);
	}

	da_free(persons);

	return 0;
}
