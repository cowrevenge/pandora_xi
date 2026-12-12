/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_GetSingleton_1022b6b0.h"

void MenuPanels_do_GetSingleton(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (uint16_t)arg_0x4;
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1022bda0u)(t1);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1022bf00u)(t1);
    t5 = machine_edx;
    t6 = arg_0x8;
    arg_0x4 = (uint32_t)(t4);
    arg_0x8 = (uint32_t)(t6);
    *out_edx = t5;
    return;
}
