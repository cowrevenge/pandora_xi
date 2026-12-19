/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;

    *out_eax = arg1;
    t1 = (MenuPanelsSubC_OnDrawPrimitive_forward_helper(eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) != 0x2bu)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        eax = eax + 1u;
    }
    return eax;
    return eax;
}
