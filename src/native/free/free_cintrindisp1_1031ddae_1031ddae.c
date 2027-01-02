/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ddae */
#define XI_TYPED
#include "free_cintrindisp1_1031ddae_1031ddae.h"

/* not converted yet: free_ctrandisp2_1031de3a */
#ifdef XI_JUDGE32
#include "free_ctrandisp2_1031de3a_1031de3a.h"
#ifdef XI_STACK
#define free_ctrandisp2_1031de3a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(free_ctrandisp2_1031de3a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define free_ctrandisp2_1031de3a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(free_ctrandisp2_1031de3a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t free_ctrandisp2_1031de3a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_ctrandisp2_1031de3a(sp, ...) (free_ctrandisp2_1031de3a)(__VA_ARGS__)
#endif
uint32_t free_cintrindisp1_1031ddae(uint32_t pnx_entry, void *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-728)))
#define l_2cc (*(uint8_t *)(uintptr_t)(xi_my + (-716)))
#define l_a8 (*(uint16_t *)(uintptr_t)(xi_my + (-168)))
#define l_8a (*(double *)(uintptr_t)(xi_my + (-138)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2d8;
    uint8_t l_2cc;
    uint16_t l_a8;
    double l_8a;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_c0 = 0u;
    uintptr_t pnx_callee_c2 = 0u;
    uintptr_t pnx_callee_c3 = 0u;
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d6;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1031ddcd;
        case 2:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1031dde0;
        default:
            break;
    }
E_1031ddae:;
    l_4.f_0 = in_ebp;
    l_2d8.f_0 = in_ebx;
    l_a8 = (uint16_t)((uint16_t)pnx_fcw);
    t1 = g_103d3810;
    if (t1 == 0u)
    {
    E_1031dde3:;
        l_8a = (double)xin0;
    }
E_1031ddc8:;
    *out_ebp = (uintptr_t)(&l_4);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xin0);
    t2 = XI_CALL_AT(-728, (uintptr_t)c_1031af50, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = machine_ebx;
    d6 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t5;
    x0 = d6;
E_1031ddcd:;
    t7 = l_2cc;
    l_2cc = (uint8_t)((uint8_t)(t7 | 1u));
    t8 = l_2cc;
    l_2cc = (uint8_t)(t8 & 0xfdu);
    *out_ebx = ebx;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    t9 = ((uint32_t)free_ctrandisp2_1031de3a(-732, 0x0u, 0u, 0u, 0u, 0u, 0u, eax, 0u, ebx, 0u, 0u, 0u, eax, 0u, ebx, 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_c0, &pnx_callee_c2, &pnx_callee_c3, &pnx_callee_df, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    eax = t9;
    edx = t10;
    x0 = d11;
E_1031dde0:;
    *out_ebx = l_2d8.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef free_ctrandisp2_1031de3a
#undef l_2cc
#undef l_2d8
#undef l_4
#undef l_8a
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cintrindisp1_1031ddae(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) free_cintrindisp1_1031ddae(((a0) == 0x1031ddcdu ? 1u : (a0) == 0x1031dde0u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (a16)))
