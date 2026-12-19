/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ad70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitScene_shared_step_a_1000ad70.h"

uint32_t App_InitScene_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t *out_eax)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t1 = xi_ld32(self + (148));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t2 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)arg1));
    t4 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (104))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    return xi_ld32(pnx_sp0 + (-36)) & ((int32_t)t6 < 0) - 1u;
    return 0u;
}
