/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101004e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_q_101004e0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_q(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (item_bit_math_routine_a(arg1, 0x8eu, (uint16_t)arg3), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x101003e0u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), 0xc3u, (uint32_t)(uintptr_t)((uint16_t)arg3), (uint32_t)(uintptr_t)(arg1), 0x8eu, (uint32_t)(uintptr_t)((uint16_t)arg3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
