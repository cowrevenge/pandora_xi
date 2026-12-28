/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003df10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WorkKeyTimeRot_GetFrameValue_1003df10.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "free_CIfmod_103138fa_103138fa.h"

uint32_t WorkKeyTimeRot_GetFrameValue(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1003df16u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1003df16;
    case 0x1003df20u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1003df20;
    case 0x1003df2cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df2c;
    case 0x1003df2eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1003df2e;
    case 0x1003df3au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df3a;
    case 0x1003df4du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df4d;
    case 0x1003df62u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df62;
    case 0x1003df68u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df68;
    case 0x1003df75u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df75;
    case 0x1003df7eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1003df7e;
    case 0x1003df84u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df84;
    default: break;
    }
E_1003df10:
    if (xi_ld32(self + (0)) == 0u) goto L_1003df7e;
    eax = xi_ld32(self + (0));
E_1003df16:
    if ((xi_ld8(self + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003df2e:
        t6 = arg_0x4;
        *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t7 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), t6, eax, in_fswx, (pnx_esp - 0x8u), t6, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        eax = t7;
        ecx = t8;
        edx = t9;
        x0 = d10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (4));
E_1003df20:
        t1 = arg_0x4;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t2 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), t1, eax, in_fswx, eax, (pnx_esp - 0x8u), t1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        d5 = xi_fpop(pnx_st, pnx_top);
        eax = t2;
        ecx = t3;
        edx = t4;
        x0 = d5;
E_1003df2c: ;
    }
E_1003df3a:
    arg_0x4 = (float)((float)x0);
    d11 = (XI_GLOBAL(double, 0x1032abc8u));
    d12 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, d11);
    pnx_esp = pnx_sp0_src - 0x0u;

    t13 = free_CIfmod_103138fa(0u, 0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    x0 = d14;
E_1003df4d:
    d15 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d15;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d15;
E_1003df62:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
    }
E_1003df68:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a3b4u)))) goto L_1003df84;
E_1003df75:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032a3b0u))));
    return eax;
L_1003df7e: ;
E_1003df7e:
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_1003df84: ;
E_1003df84:
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
