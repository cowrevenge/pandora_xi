/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003de80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WorkKeyRot_GetFrameValue_1003de80.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.h"
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "free_CIfmod_103138fa_103138fa.h"

uint32_t WorkKeyRot_GetFrameValue(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1003de87u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003de87;
    case 0x1003de91u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003de91;
    case 0x1003dea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003dea7;
    case 0x1003dea9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003dea9;
    case 0x1003debfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003debf;
    case 0x1003ded2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003ded2;
    case 0x1003dee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003dee7;
    case 0x1003deedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003deed;
    case 0x1003defau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003defa;
    case 0x1003df04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1003df04;
    case 0x1003df0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003df0a;
    default: break;
    }
E_1003de80:
    if (xi_ld32(self + (0)) == 0u) goto L_1003df04;
    eax = xi_ld32(self + (0));
E_1003de87:
    if ((xi_ld8(self + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003dea9:
        t7 = xi_ld32(self + (8));
        t8 = arg_0x4;
        *out_eax = eax;
        *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t9 = (ElemCurve_EvaluateWithFlag34(XI_CAST(unsigned char *, eax), t8, t7, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        d12 = xi_fpop(pnx_st, pnx_top);
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = t7;
        x0 = d12;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003de91:
        t1 = xi_ld32(self + (8));
        t2 = arg_0x4;
        *out_eax = eax;
        *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t3 = ElemCurve_EvaluateEaseIn(0u, XI_CAST(unsigned char *, eax), t2, t1, eax, in_esi, in_fswx, (pnx_esp - 0xcu), t2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        d6 = xi_fpop(pnx_st, pnx_top);
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = t1;
        x0 = d6;
E_1003dea7: ;
    }
E_1003debf:
    arg_0x4 = (float)((float)x0);
    d13 = (XI_GLOBAL(double, 0x1032abc8u));
    d14 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d14);
    xi_fpush(pnx_st, pnx_top, d13);
    pnx_esp = pnx_sp0_src - 0x4u;

    t15 = free_CIfmod_103138fa(0u, 0u, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    x0 = d16;
E_1003ded2:
    d17 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    if ((xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d17;
    }
    else
    {
        eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d17;
E_1003dee7:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_1003deed:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))) goto L_1003df0a;
E_1003defa:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu))));
    return eax;
L_1003df04: ;
E_1003df04:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_1003df0a: ;
E_1003df0a:
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
