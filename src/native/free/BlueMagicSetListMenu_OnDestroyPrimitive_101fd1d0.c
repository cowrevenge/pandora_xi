/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnDestroyPrimitive_101fd1d0.h"
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

void BlueMagicSetListMenu_OnDestroyPrimitive(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_close_list((XI_GLOBAL(uint32_t, 0x1066369cu)), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(t1, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
