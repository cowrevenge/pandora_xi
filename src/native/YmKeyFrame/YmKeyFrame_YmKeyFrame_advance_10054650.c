/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmKeyFrame_YmKeyFrame_advance_10054650.h"

uint32_t YmKeyFrame_YmKeyFrame_advance(uint32_t pnx_entry, struct YmKeyFrame *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    case 0x10054664u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_10054664;
    case 0x10054675u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_10054675;
    case 0x1005467au: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_1005467a;
    case 0x1005467cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_1005467c;
    case 0x10054689u: eax = machine_eax; ecx = in_ecx; edx = in_edx; goto E_10054689;
    case 0x100546a2u: eax = machine_eax; ecx = in_ecx; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100546a2;
    case 0x100546bfu: eax = machine_eax; ecx = in_ecx; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100546bf;
    default: break;
    }
E_10054650:
    d1 = (double)(self->field_0x38);
    d2 = (double)arg_0x4;
    if (!(d1 < d2))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
        ecx = (uint32_t)(uintptr_t)(self) + 0x38u;
        edx = (uint32_t)(uintptr_t)(self) + 0x30u;
        goto L_10054689;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)(self) + 0x38u;
L_10054664: ;
E_10054664:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_1005467a:
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = ecx;
E_10054675:
        ecx = ecx + 8u;
    }
E_1005467c:
    d3 = (double)arg_0x4;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 0u, in_fswx);
        goto L_10054664;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 0u, in_fswx);
L_10054689: ;
E_10054689:
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        x0 = d4;
        goto L_100546bf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    x0 = d4;
E_100546a2:
    d5 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d5, d5))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * xi_fr(pnx_fcw, xi_faddp(d5, d5))))));
    return eax;
L_100546bf: ;
E_100546bf:
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x0);
    d7 = xi_fr(pnx_fcw, d6 * d6);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_faddp(d7, d7))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) * xi_fr(pnx_fcw, xi_faddp(d7, d7))))));
    return eax;
    return eax;
}
