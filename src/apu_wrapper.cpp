// C wrapper for Simple_Apu (C++ class)
#include "apu_wrapper.h"
#include "Nes_Snd_Emu/Simple_Apu.h"

extern "C" {

struct Simple_Apu_Wrapper {
    Simple_Apu apu;
};

Simple_Apu_Wrapper* simple_apu_create(void) {
    return new Simple_Apu_Wrapper();
}

void simple_apu_destroy(Simple_Apu_Wrapper* wrapper) {
    delete wrapper;
}

void simple_apu_set_sample_rate(Simple_Apu_Wrapper* wrapper, long rate) {
    if (wrapper) {
        wrapper->apu.sample_rate(rate);
    }
}

void simple_apu_write_register(Simple_Apu_Wrapper* wrapper, unsigned addr, int data) {
    if (wrapper) {
        wrapper->apu.write_register(addr, data);
    }
}

int simple_apu_read_status(Simple_Apu_Wrapper* wrapper) {
    if (wrapper) {
        return wrapper->apu.read_status();
    }
    return 0;
}

void simple_apu_end_frame(Simple_Apu_Wrapper* wrapper) {
    if (wrapper) {
        wrapper->apu.end_frame();
    }
}

long simple_apu_samples_avail(Simple_Apu_Wrapper* wrapper) {
    if (wrapper) {
        return wrapper->apu.samples_avail();
    }
    return 0;
}

long simple_apu_read_samples(Simple_Apu_Wrapper* wrapper, short* buf, long count) {
    if (wrapper && buf) {
        return wrapper->apu.read_samples(buf, count);
    }
    return 0;
}

void simple_apu_set_dmc_reader(Simple_Apu_Wrapper* wrapper, int (*callback)(void*, unsigned), void* user_data) {
    if (wrapper) {
        wrapper->apu.dmc_reader(callback, user_data);
    }
}

} // extern "C"

