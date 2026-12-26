/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnDestroy_1014b7d0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_AddResourceHelp_101616d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t menu_fp_info_OnDestroy(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = (CTkMenuMng_AddResourceHelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578448u))), t2, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371a24u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
