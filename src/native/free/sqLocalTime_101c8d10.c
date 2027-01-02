/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8d10 */
#define XI_TYPED
#include "sqLocalTime_101c8d10.h"
#include "localtime_10314dd1.h"

uintptr_t sqLocalTime(uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    int64_t q2;
    uintptr_t t1;
    struct o_10028cd0_v255 *t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = in_esi;
    t1 = arg_0x4;
    arg_0x4 = t1;
    if ((uint32_t)t1 < 0x7fe81780u)
    {
        ecx = t1;
        edx = in_edx;
        esi = 0u;
    }
    else
    {
        eax = t1;
        ecx = t1;
        q2 = (uint64_t)cow_mulu(0x4dc56229u, (uint32_t)eax - 0x4b3d3b00u);
        edx = cow_qhi(q2) >> 0x1cu;
        esi = (cow_qhi(q2) >> 0x1cu) * 0x1cu;
    L_101c8d40:;
        if (((uint32_t)edx) != 1u)
        {
            ecx = (uint32_t)ecx - 0x34aadc80u;
            edx = ((uint32_t)edx) - 1u;
            goto L_101c8d40;
        }
        ecx = (uint32_t)ecx - 0x34aadc80u;
        edx = ((uint32_t)edx) - 1u;
        arg_0x4 = (uint32_t)ecx;
    }
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t3 = ((struct o_10028cd0_v255 *)(XI_AT(-12) localtime((void *)(*out_ecx), reg_ebp, reg_edi, (*out_edx), reg_esi, (uintptr_t)(&arg_at_4), &pnx_callee_eax, out_ecx, out_edx)));
    t4 = (*out_edx);
    t5 = esi + t3->f_14;
    t3->f_14 = t5;
    *out_edx = t4;
    return reg_eax;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqLocalTime(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqLocalTime((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
