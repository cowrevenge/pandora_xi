/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnDestroy_1014a360.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_levmeri2_OnDestroy_step_free_buffers_10161200.h"

uint32_t menu_levmeri2_OnDestroy(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x2d610u), (uint32_t)(0u));
    }
    *out_eax = eax;
    *out_edx = in_edx;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), (pnx_sp0_src - 0x4u), out_edx); t1 = 0u;
    t2 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t3 = (menu_levmeri2_OnDestroy_step_free_buffers(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103719fcu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}
