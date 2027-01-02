/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ad0f */
#define XI_TYPED
#include "free_whiteout_1031ad0f_1031ad0f.h"
#include "fn_10312bee_10312bee.h"
#include "free_hextodec_fragment_1031aceb_1031aceb.h"

uint32_t free_whiteout_1031ad0f(void *self, uint32_t *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1031ad15:;
    *arg1 = (uint32_t)((*arg1) + 1u);
    t1 = (XI_AT(-76) free_hextodec_fragment_1031aceb((void *)ecx, arg2, eax, edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_c.f_0 = arg2;
        l_8.f_0 = in_edi;
        *out_ecx = t2;
        t4 = (uint32_t)(XI_AT(-20) fn_10312bee(t1, out_ecx));
    }
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = arg2;
        edx = t5;
        goto L_1031ad15;
    }
    eax = t4;
    edi = t1;
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)edi);
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_whiteout_1031ad0f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) free_whiteout_1031ad0f((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
