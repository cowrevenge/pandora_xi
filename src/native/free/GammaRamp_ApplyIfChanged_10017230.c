/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GammaRamp_ApplyIfChanged_10017230.h"
#include "GammaRamp_BuildRamps_10017160.h"

void GammaRamp_ApplyIfChanged(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t3;
    uint32_t t6;
    uint32_t t9;
    d1 = (double)xi_ldf32(self + (1552));
    d2 = (double)xi_ldf32(self + (1540));
    if (d1 == d2)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    }
    else
    {
        t3 = xi_ld32(self + (1540));
        xi_st32(self + (1552), (uint32_t)(t3));
        eax = t3;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
    }
    d4 = (double)xi_ldf32(self + (1556));
    d5 = (double)xi_ldf32(self + (1544));
    if (d4 == d5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
        t6 = xi_ld32(self + (1544));
        xi_st32(self + (1556), (uint32_t)(t6));
        ecx = (t6 & 0xffffff00u) | 1u;
    }
    d7 = (double)xi_ldf32(self + (1560));
    d8 = (double)xi_ldf32(self + (1548));
    if (d7 == d8)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
        goto L_10017298;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
    t9 = xi_ld32(self + (1548));
    xi_st32(self + (1560), (uint32_t)(t9));
    edx = t9;
L_1001729d: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (GammaRamp_BuildRamps((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        edx = t10;
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
        {
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
    t11 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (72))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u))));
            eax = t11;
        }
    }
L_100172c6: ;
    return;
L_10017298: ;
    if ((uint8_t)ecx != 1u) goto L_100172c6;
    edx = in_edx;
    goto L_1001729d;
}
