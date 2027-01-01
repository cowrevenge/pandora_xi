/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnDestroy_1014b7d0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_AddResourceHelp_101616d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t menu_fp_info_OnDestroy(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(reg_eax, (pnx_sp0_src - 0x4u), out_edx); t1 = 0u;
    t2 = (*out_edx);
    t3 = (CTkMenuMng_AddResourceHelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578448u))), t2, (pnx_sp0_src - 0x4u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371a24u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}
