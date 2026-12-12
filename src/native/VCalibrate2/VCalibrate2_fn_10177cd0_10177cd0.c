/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10177cd0_10177cd0.h"

void VCalibrate2_fn_10177cd0(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10177cf4u:  goto E_10177cf4;
    default: break;
    }
E_10177cd0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10168d20u)(t1, arg1, arg2, arg3);
E_10177cf4:
    return;
}
