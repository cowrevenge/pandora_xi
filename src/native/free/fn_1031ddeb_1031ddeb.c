/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ddeb */
#define XI_TYPED
#include "fn_1031ddeb_1031ddeb.h"
#include "_trandisp2_1031afb7.h"
#include "free_cintrindisp1_fragment_1031de33_1031de33.h"

/* not converted yet: free_fload_1031df9e */
#ifdef XI_JUDGE32
#include "free_fload_1031df9e_1031df9e.h"
#ifdef XI_STACK
#define free_fload_1031df9e(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(free_fload_1031df9e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9)))
#else
#define free_fload_1031df9e(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(free_fload_1031df9e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9)))
#endif
#else
extern uintptr_t free_fload_1031df9e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double, double *, unsigned *, uint32_t);
#define free_fload_1031df9e(sp, ...) (free_fload_1031df9e)(__VA_ARGS__)
#endif
uint32_t fn_1031ddeb(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t machine_ebx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-736)))
#define l_2dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-732)))
#define l_2d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-728)))
#define l_2cc (*(uint8_t *)(uintptr_t)(xi_my + (-716)))
#define l_a8 (*(uint16_t *)(uintptr_t)(xi_my + (-168)))
#define l_93 (*(uint8_t *)(uintptr_t)(xi_my + (-147)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2e0;
    struct o_10005a40_v6732 l_2dc;
    struct o_10005a40_v6732 l_2d8;
    uint8_t l_2cc;
    uint16_t l_a8;
    uint8_t l_93;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    double d12;
    double d18;
    double d19;
    double d6;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            goto E_1031de00;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1031de0e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1031de2b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1031de30;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2d8.f_0 = in_ebx;
    t1 = arg_0x8;
    l_2dc.f_0 = t1;
    t2 = arg_0x4;
    l_2e0.f_0 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t3 = ((uint32_t)free_fload_1031df9e(-740, t2, t1, in_eax, (*out_ebp), (*out_ebx), xi_as_f32((uint32_t)t2), pnx_st, pnx_top, pnx_fcw));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_1031de00:;
    t7 = arg_0x10;
    l_2dc.f_0 = t7;
    t8 = arg_0xc;
    l_2e0.f_0 = t8;
    *out_ecx = ecx;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    t9 = ((uint32_t)free_fload_1031df9e(-740, t8, t7, eax, (*out_ebp), (*out_ebx), xi_as_f32((uint32_t)t8), pnx_st, pnx_top, pnx_fcw));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    eax = t9;
    ecx = t10;
    edx = t11;
    x1 = d12;
E_1031de0e:;
    l_a8 = (uint16_t)((uint16_t)pnx_fcw);
    t13 = l_2cc;
    l_2cc = (uint8_t)((uint8_t)(t13 | 2u));
    l_93 = (uint8_t)1u;
    *out_ebp = (uintptr_t)(&l_4);
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    t14 = _trandisp2_1031afb7(edx, (*out_ebx), (*out_ebp), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = (*out_ebx);
    d18 = xi_fpop(pnx_st, pnx_top);
    d19 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = t17;
    x1 = d18;
    x0 = d19;
E_1031de2b:;
    *out_ebx = ebx;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t20 = (uint32_t)free_cintrindisp1_fragment_1031de33((void *)(*out_ecx), (*out_eax), (uint8_t *)(*out_ebp), (*out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1031de30:;
    *out_ebx = l_2d8.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    return (uint32_t)eax;
}

#undef free_fload_1031df9e
#undef l_2cc
#undef l_2d8
#undef l_2dc
#undef l_2e0
#undef l_4
#undef l_93
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031ddeb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a7) fn_1031ddeb(((a0) == 0x1031de00u ? 1u : (a0) == 0x1031de0eu ? 2u : (a0) == 0x1031de2bu ? 3u : (a0) == 0x1031de30u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
