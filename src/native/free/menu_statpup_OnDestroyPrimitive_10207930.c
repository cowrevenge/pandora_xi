/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_statpup_OnDestroyPrimitive_10207930.h"
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t menu_statpup_OnDestroyPrimitive(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_close_list((XI_GLOBAL(uint32_t, 0x1066369cu)), 0u, 0u), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, 0u), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385554u, 0u, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return t5;
    return 0u;
}
