/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItemUse_restore_item_menu_101f2700.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"

void YkWndItemUse_UseCancelCallBack(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = (YkWndItemUse_wraps_SetFields78D0(0xffffffffu), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    (CTkHelp_SetHelpString(eax, t5, edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)) == 0u)
    {
        edx = t7;
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
        eax = (XI_GLOBAL(uint32_t, 0x10663748u));
        loc_4 = t9;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663740u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu))) + (8));
        edx = t8;
        loc_4 = t8;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), loc_4, in_ebp, in_ebx, 0x10621838u, in_edi, machine_edx, in_esi, eax, in_ebp, in_ebx, in_edi, machine_edx, in_esi, loc_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    YkWndItemUse_restore_item_menu(0u, 0u, 0u, t11, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
}
