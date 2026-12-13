/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_OnDrawCalc_101ed6d0.h"
#include "gcZoneActIndex_100fc2e0.h"

void YkWndGuildMain_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (gcZoneActIndex(&pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint16_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (4)) - (double)xi_ldf32(self + (20)));
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (12)) - (double)xi_ldf32(self + (28)));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3));
        if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t6 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))))((uint32_t)(uintptr_t)(self), 6u, 0u));
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return;
}
