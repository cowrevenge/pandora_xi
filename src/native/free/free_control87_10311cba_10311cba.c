/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311cba */
#define XI_TYPED
#include "free_control87_10311cba_10311cba.h"

uint32_t free_control87_10311cba(uintptr_t self, uintptr_t arg1, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fcw, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_fcw)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw)));
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)c_10311d30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)in_esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw)))))));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = ((uint32_t)t2 & (~((uint32_t)arg_0x8))) | ((uint32_t)arg1 & ((uint32_t)arg_0x8));
    t6 = (uint32_t)arg_0x8;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_10311dc2, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)t1, (uintptr_t)in_esi);
    arg_0x8 = t7;
    *out_fcw = arg_0x8;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_control87_10311cba(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) free_control87_10311cba((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
