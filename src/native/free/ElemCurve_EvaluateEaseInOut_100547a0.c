/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100547a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"

uint32_t ElemCurve_EvaluateEaseInOut(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x100547b4u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_100547b4;
    case 0x100547c5u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_100547c5;
    case 0x100547cau: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_100547ca;
    case 0x100547ccu: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_100547cc;
    case 0x100547d9u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_100547d9;
    case 0x100547f2u: eax = machine_eax; ecx = in_ecx; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100547f2;
    case 0x1005480fu: eax = machine_eax; ecx = in_ecx; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1005480f;
    default: break;
    }
E_100547a0:
    d1 = (double)xi_ldf32(self + (56));
    d2 = (double)arg_0x4;
    if (!(d1 < d2))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
        goto L_100547d9;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
L_100547b4: ;
E_100547b4:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_100547ca:
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_100547c5:
        ecx = ecx + 8u;
    }
E_100547cc:
    d3 = (double)arg_0x4;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 0u, in_fswx);
        goto L_100547b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 0u, in_fswx);
L_100547d9: ;
E_100547d9:
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        x0 = d4;
        goto L_1005480f;
    }
    x0 = d4;
E_100547f2:
    d5 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d5, d5))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * xi_fr(pnx_fcw, xi_faddp(d5, d5))))));
    return eax;
L_1005480f: ;
E_1005480f:
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x0);
    d7 = xi_fr(pnx_fcw, d6 * d6);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d7, d7))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) * xi_fr(pnx_fcw, xi_faddp(d7, d7))))));
    return eax;
    return eax;
}
