/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

void YkWndItemUse_wraps_SetFields78D0(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((int32_t)arg1 < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0x101f35a0u;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, arg1, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)(0u));
    return;
}
