/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101594f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ResetCallBack_101594f0.h"

void CTkInputCtrl_ResetCallBack(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (200)) == 0u)
    {
        eax = xi_ld32(self + (200));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (200));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (200), (uint32_t)(0u));
    xi_st32(self + (196), (uint32_t)(0u));
    xi_st32(self + (208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((void)pnx_gcall(0x10159040u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edx))); return;
}
