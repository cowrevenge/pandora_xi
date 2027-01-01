/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101336d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnDestroyPrimitive_101336d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t CTkInspect_OnDestroyPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f854u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x105781c4u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = ecx; t5 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), 0u, 2u, out_ecx, out_edx); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    YkWndBazarMessage_fn_101ddac0(XI_CAST(struct YkWndBazarMessage *, (XI_GLOBAL(uint32_t, 0x10663484u))), (pnx_sp0_src - 0x10u), 0u, eax);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u)) + 8u));
    *out_edx = t7;
    t9 = (XI_GLOBAL(uint32_t, 0x10663484u));
    t10 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t9, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14eu)) != 0u)
    {
        eax = t10;
        edx = t12;
    }
    else
    {
        ecx = t11;
        edx = t12;
        if ((XI_GLOBAL(uint32_t, 0x10578170u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578170u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578170u));
            if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_10133762;
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0x6eu)) == 0u) goto L_10133784;
L_10133762: ;
            *out_edx = edx;
            t13 = player_can_use_item_gate();
            t14 = (*out_edx);
            if ((uint8_t)t13 == 0u)
            {
                edx = t14;
                loc_14 = 0x1036f5b4u;
            }
            else
            {
                edx = t14;
                loc_14 = 0x1036f840u;
            }
            *out_ebx = 0u;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t15 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), loc_14, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
L_10133784: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu)) != 0xffu)
    {
        if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
        {
            KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 1u);
            t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
            t18 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
            *out_eax = t18;
            *out_edx = t17;
            t19 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 1u, t18, t17, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
