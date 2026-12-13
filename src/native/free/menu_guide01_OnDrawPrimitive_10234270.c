/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawPrimitive_10234270.h"
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"

void menu_guide01_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10221f50u)();
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    menu_guide01_OnDrawPrimitive_step_GetItemDataMenber((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, t2, 0u, t2, (uint32_t *)(uintptr_t)(out_edx)); return;
}
