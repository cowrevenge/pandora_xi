/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_CancelTarget_10158ff0.h"

void CTkInputCtrl_CancelTarget(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int16_t)xi_ld16(self + (106)) > 0)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = pnx_gcall(0x101590c0u, 0x0u, 0u, 0u, 0u, 1u, 0u);
        t2 = machine_edx;
        *out_edx = t2;
        pnx_gcall(0x10158590u, 0x0u, 0u, 0u, 0u, 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        ecx = t3;
        edx = t4;
    }
    t5 = xi_ld32(self + (200));
    xi_st32(self + (196), (uint32_t)(0u));
    if (t5 == 0u)
    {
        eax = t5;
    }
    else
    {
        eax = t5;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 0u, 0u);
        t7 = machine_edx;
        xi_st32(self + (200), (uint32_t)(0u));
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    pnx_gcall(0x10159040u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edx)); return;
    return;
}
