/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101594f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ResetCallBack_101594f0.h"
#include "CTkInputCtrl_SetOldTarget_10159040.h"

void CTkInputCtrl_ResetCallBack(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (200), (uint32_t)(0u));
    xi_st32(self + (196), (uint32_t)(0u));
    xi_st32(self + (208), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkInputCtrl_SetOldTarget((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edx, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
