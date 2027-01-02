/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031df6b */
#define XI_TYPED
#include "free_ctrandisp1_1031df6b_1031df6b.h"
#include "_trandisp1_1031af50.h"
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
uint32_t free_ctrandisp1_1031df6b(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-736)))
#define l_2dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-732)))
#define l_2d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-728)))
#define l_2cc (*(uint8_t *)(uintptr_t)(xi_my + (-716)))
#define l_a8 (*(uint16_t *)(uintptr_t)(xi_my + (-168)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2e0;
    struct o_10005a40_v6732 l_2dc;
    struct o_100013c0_t3 l_2d8;
    uint8_t l_2cc;
    uint16_t l_a8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    double d12;
    double d6;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            goto E_1031df80;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031df96;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031df9b;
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
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_1031df80:;
    l_a8 = (uint16_t)((uint16_t)pnx_fcw);
    t7 = l_2cc;
    l_2cc = (uint8_t)(t7 & 0xfdu);
    *out_ebp = (uintptr_t)(&l_4);
    xi_fpush(pnx_st, pnx_top, x0);
    t8 = _trandisp1_1031af50(ecx, edx, (*out_ebx), (*out_ebp), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t11 = (*out_ebx);
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = t11;
    x0 = d12;
E_1031df96:;
    *out_ebx = ebx;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t13 = (uint32_t)free_cintrindisp1_fragment_1031de33((void *)(*out_ecx), (*out_eax), (uint8_t *)(*out_ebp), (*out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1031df9b:;
    *out_ebx = l_2d8.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

#undef free_fload_1031df9e
#undef l_2cc
#undef l_2d8
#undef l_2dc
#undef l_2e0
#undef l_4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ctrandisp1_1031df6b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) free_ctrandisp1_1031df6b(((a0) == 0x1031df80u ? 1u : (a0) == 0x1031df96u ? 2u : (a0) == 0x1031df9bu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
