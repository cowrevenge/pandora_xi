/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItemUse_restore_item_menu_101f2700.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"

uint32_t YkWndItemUse_UseCancelCallBack(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = YkWndItemUse_wraps_SetFields78D0(0xffffffffu, (pnx_sp0_src - 0x8u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, reg_eax, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { *out_ecx = t5; CTkHelp_SetHelpString(reg_eax, (pnx_sp0_src - 0xcu), 0u, 2u, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 0x90u)) == 0u)
    {
        edx = t7;
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u)) + 8u));
        eax = (XI_GLOBAL(uint32_t, 0x10663748u));
        loc_4 = t9;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663740u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu)) + 8u));
        edx = t8;
        loc_4 = t8;
    }
    *out_edx = edx;
    t10 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), loc_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edx = t11;
    { *out_edx = t11; return YkWndItemUse_restore_item_menu(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
}
