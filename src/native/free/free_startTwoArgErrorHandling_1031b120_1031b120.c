/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b120 */
#define XI_TYPED
#include "free_startTwoArgErrorHandling_1031b120_1031b120.h"

uintptr_t free_startTwoArgErrorHandling_1031b120(uint32_t eax, uint32_t ebp, uint32_t old_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t t1;
    uint32_t t2;
    l_4.f_0 = ebp;
    l_24.f_0 = eax;
    t1 = arg_0x14;
    l_14.f_0 = t1;
    t2 = arg_0x18;
    l_10.f_0 = t2;
    l_24.f_0 = eax;
    l_14.f_0 = t1;
    l_10.f_0 = t2;
    l_4.f_0 = ebp;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = XI_CALL_AT(0, (uintptr_t)0x1031b140u, 0x7u, (uintptr_t)t2, (uintptr_t)in_ecx, (uintptr_t)in_edx, 6u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc, (uintptr_t)arg_0x10, (uintptr_t)arg_0x14, (uintptr_t)arg_0x18);
    return (*out_eax);
}

#undef l_10
#undef l_14
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_startTwoArgErrorHandling_1031b120(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a3) free_startTwoArgErrorHandling_1031b120((a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (a10), (a11), (a12), (a13))))
