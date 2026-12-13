/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100546f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_EvaluateEaseIn_100546f0.h"

uint32_t ElemCurve_EvaluateEaseIn(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x1005470eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005470e;
    case 0x1005471fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005471f;
    case 0x10054724u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054724;
    case 0x10054726u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054726;
    case 0x10054733u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054733;
    case 0x1005474cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005474c;
    case 0x1005476fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005476f;
    default: break;
    }
E_100546f0:
    d1 = (double)xi_ldf32(self + (52));
    xi_st32(self + (52), (uint32_t)(arg2));
    d2 = (double)xi_ldf32(self + (56));
    d3 = (double)arg_0x4;
    if (!(d2 < d3))
    {
        eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
        x0 = d1;
        goto L_10054733;
    }
    eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    x0 = d1;
L_1005470e: ;
E_1005470e:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
        esi = edx;
E_10054724:
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
        esi = edx;
E_1005471f:
        edx = edx + 8u;
    }
E_10054726:
    d4 = (double)arg_0x4;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) < d4)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), d4, (*pnx_top), 1u, in_fswx);
        goto L_1005470e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), d4, (*pnx_top), 1u, in_fswx);
L_10054733: ;
E_10054733:
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
    if (!(d5 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        x1 = d5;
        goto L_1005476f;
    }
    x1 = d5;
E_1005474c:
    d6 = xi_fr(pnx_fcw, x1 * x1);
    d7 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d6, d6))) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) * xi_fr(pnx_fcw, xi_faddp(d6, d6)))));
    xi_stf32(self + (52), (float)((float)x0));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d7);
    return eax;
L_1005476f: ;
E_1005476f:
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x1);
    d9 = xi_fr(pnx_fcw, d8 * d8);
    d10 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d9, d9))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) * xi_fr(pnx_fcw, xi_faddp(d9, d9)))));
    xi_stf32(self + (52), (float)((float)x0));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d10);
    return eax;
    return eax;
}
