/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnDestroyPrimitive_101fd1d0.h"
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

void BlueMagicSetListMenu_OnDestroyPrimitive(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_close_list((XI_GLOBAL(uint32_t, 0x1066369cu)), 0u, 0u), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(t1, t2); return;
}
