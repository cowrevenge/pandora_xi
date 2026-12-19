/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c43c9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_destroy_struct_2_102c43c9.h"
#include "fn_10312eed_10312eed.h"

void png_destroy_struct_2(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[692];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 652;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg1 != 0u)
    {
        xi_st32(pnx_sp0 + (-616), (uint32_t)(arg1));
        if (arg2 == 0u)
        {
            xi_st32(pnx_sp0 + (-624), xi_ld32(pnx_sp0 + (-604)));
            (fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, in_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-612))));
            xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-616)));
            pnx_gcall((uint32_t)(uintptr_t)(arg2), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-612))));
        }
    }
    return;
}
