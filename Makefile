STAGES := $(wildcard stage_*)

.PHONY: test clean

test:
	for s in $(STAGES); do $(MAKE) -C $$s test || exit 1; done
	pytest

clean:
	for s in $(STAGES); do $(MAKE) -C $$s clean; done
