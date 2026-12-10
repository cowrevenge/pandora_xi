/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "soldier_copy_block_routine_101d7080.h"
#include "YkSoldier_bit_math_small_101d6e00.h"

uint32_t soldier_copy_block_routine(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkSoldier_bit_math_small((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
    t2 = in_edx;
    if (t1 != 0u)
    {
        edx = t2;
        goto L_101d709a;
    }
    return 1u;
L_101d709a: ;
    if (arg1 != xi_ld32(XI_PTR(unsigned char *, edx) + (4)) - 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        t3 = ecx * 8u - arg1 * 8u - 8u;
        esi = arg1 * 8u + edx + 0x10u;
        edi = arg1 * 8u + edx + 8u;
        ecx = t3 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t3 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, edx) + (4)) * 8u + 4u), (uint32_t)(0xffffffffu));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (4)) - 1u;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t4));
    return 0u;
    return 0u;
}
