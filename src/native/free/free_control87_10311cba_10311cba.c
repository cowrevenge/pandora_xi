/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311cba */
#define XI_TYPED
#include "free_control87_10311cba_10311cba.h"
#include "free_abstract_cw_10311d30_10311d30.h"
#include "free_hw_cw_10311dc2_10311dc2.h"

uintptr_t free_control87_10311cba(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fcw, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw)));
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (free_abstract_cw_10311d30(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t2 & (~arg_0x8)) | ((uint32_t)arg1 & arg_0x8);
    t6 = arg_0x8;
    t7 = (free_hw_cw_10311dc2(t5, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    arg_0x8 = t7;
    *out_fcw = arg_0x8;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_control87_10311cba(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)free_control87_10311cba((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
