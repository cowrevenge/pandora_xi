/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawCalc_inner_step_10231a90.h"

void MenuPanelsSubD_OnDrawCalc_inner_step(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)xi_ld32(self + (64)) >= 1) goto L_10231ab3;
    t1 = xi_ld32(self + (104));
    arg_0x4 = (uint32_t)(0u);
    if (t1 == 5u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(1u);
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102319c0u)(eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
L_10231ab3: ;
    return;
}
