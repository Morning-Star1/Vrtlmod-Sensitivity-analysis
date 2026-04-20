.PHONY: run-router-test

run-router-test:
	rm -rf build/test/router_sc_obj_dir/
	cmake --build build --target vrtlmod-router-sensitivity-test --parallel $$(nproc)
	cd build/test && ./vrtlmod-router-sensitivity-test router_sensitivity_results.json