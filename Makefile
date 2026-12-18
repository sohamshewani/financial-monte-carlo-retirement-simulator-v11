all: simulator

simulator: src/main.o src/simulator.o src/report_generator.o src/data_types.o src/tax_loss_harvesting.o
	$(CC) $(CFLAGS) -o $@ $^ -lm

src/main.o: src/main.c include/config.h include/data_types.h include/simulator.h include/report_generator.h include/tax_loss_harvesting.h
	$(CC) $(CFLAGS) -c $<

src/simulator.o: src/simulator.c include/config.h include/data_types.h include/simulator.h
	$(CC) $(CFLAGS) -c $<

src/report_generator.o: src/report_generator.c include/config.h include/data_types.h include/report_generator.h
	$(CC) $(CFLAGS) -c $<

src/tax_loss_harvesting.o: src/tax_loss_harvesting.c include/config.h include/data_types.h include/tax_loss_harvesting.h
	$(CC) $(CFLAGS) -c $<

src/data_types.o: src/data_types.c include/config.h
	$(CC) $(CFLAGS) -c $<

test: test_simulator test_tax_loss_harvesting test_report_generator

.PHONY: test

test: 
	@echo "Running tests..."
	@make test_simulator && make test_tax_loss_harvesting && make test_report_generator

test_simulator: test/test_simulator.c

test_tax_loss_harvesting: test/test_tax_loss_harvesting.c

test_report_generator: test/test_report_generator.c

.PHONY: clean

clean:
	make clean_test
	make clean_src

.PHONY: clean_test

clean_test:
	$(RM) test_simulator test_tax_loss_harvesting test_report_generator

.PHONY: clean_src

clean_src:
	$(RM) src/main src/simulator src/report_generator src/data_types src/tax_loss_harvesting