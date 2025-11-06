#ifdef __cplusplus
extern "C" {
#endif

    // Forward declaration for C++ APU wrapper
    typedef struct Simple_Apu_Wrapper Simple_Apu_Wrapper;
    Simple_Apu_Wrapper* simple_apu_create(void);
    void simple_apu_destroy(Simple_Apu_Wrapper* apu);
    void simple_apu_set_sample_rate(Simple_Apu_Wrapper* apu, long rate);
    void simple_apu_write_register(Simple_Apu_Wrapper* apu, unsigned addr, int data);
    int simple_apu_read_status(Simple_Apu_Wrapper* apu);
    void simple_apu_end_frame(Simple_Apu_Wrapper* apu);
    long simple_apu_samples_avail(Simple_Apu_Wrapper* apu);
    long simple_apu_read_samples(Simple_Apu_Wrapper* apu, short* buf, long count);
    void simple_apu_set_dmc_reader(Simple_Apu_Wrapper* apu, int (*callback)(void*, unsigned), void* user_data);

#ifdef __cplusplus
}
#endif