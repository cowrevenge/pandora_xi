/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_float_math_small_10054860.h"

void ElemCurve_float_math_small(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x10054863u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10054863;
    case 0x10054872u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10054872;
    case 0x10054879u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10054879;
    case 0x10054888u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10054888;
    case 0x1005488cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1005488c;
    case 0x10054890u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10054890;
    default: break;
    }
E_10054860:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    edx = in_edx;
L_10054863: ;
E_10054863:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        goto L_10054890;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10054872:
    if (ecx + 8u == 0u)
    {
        edx = ecx + 8u;
        goto L_10054890;
    }
    edx = ecx + 8u;
E_10054879:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_1005488c:
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10054888:
        ecx = edx;
    }
    goto L_10054863;
L_10054890: ;
E_10054890:
    *out_edx = edx;
    return;
}
