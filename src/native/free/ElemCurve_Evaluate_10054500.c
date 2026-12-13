/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemCurve_Evaluate(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x10054519u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx - 0x38u); goto E_10054519;
    case 0x10054523u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx - 0x38u); goto E_10054523;
    case 0x10054534u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx - 0x38u); goto E_10054534;
    case 0x1005453cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx - 0x38u); goto E_1005453c;
    case 0x10054549u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10054549;
    case 0x1005455au: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1005455a;
    case 0x1005455fu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1005455f;
    case 0x10054561u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10054561;
    case 0x1005456eu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1005456e;
    case 0x1005457bu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1005457b;
    case 0x10054581u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10054581;
    default: break;
    }
E_10054500:
    d1 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10054523:
        d2 = (double)xi_as_f32(arg_0x4);
        if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10054534:
            arg_0x4 = (uint32_t)(0u);
        }
    }
    else
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10054519:
        arg_0x4 = (uint32_t)(0x3f800000u);
    }
E_1005453c:
    d3 = (double)xi_ldf32(self + (56));
    d4 = (double)arg_0x4;
    if (!(d3 < d4))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
        goto L_1005456e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
L_10054549: ;
E_10054549:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_1005455f:
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_1005455a:
        ecx = ecx + 8u;
    }
E_10054561:
    d5 = (double)arg_0x4;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d5, (*pnx_top), 0u, in_fswx);
        goto L_10054549;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d5, (*pnx_top), 0u, in_fswx);
L_1005456e: ;
E_1005456e:
    if ((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) != (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) goto L_10054581;
E_1005457b:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    return eax;
L_10054581: ;
E_10054581:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))));
    return eax;
    return eax;
}
