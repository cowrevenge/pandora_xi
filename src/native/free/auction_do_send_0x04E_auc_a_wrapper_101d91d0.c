/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d91d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_do_send_0x04E_auc_a_wrapper_101d91d0.h"
#include "auction_do_send_0x04E_auc_a_100dfb60.h"

void auction_do_send_0x04E_auc_a_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = auction_do_send_0x04E_auc_a(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2201), (uint8_t)(1u));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
