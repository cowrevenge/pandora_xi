/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ad70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitScene_shared_step_a_1000ad70.h"

uint32_t App_InitScene_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t1)), 0u, 2u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    t2 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)arg1));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x68u)), 0x12u, 0u, (uint16_t)arg1, 0u, 6u, t4, (uint16_t)arg1, (uint16_t)arg2, t3, t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)));
    return xi_ld32(pnx_sp0 + (-36)) & ((int32_t)t6 < 0) - 1u;
}
