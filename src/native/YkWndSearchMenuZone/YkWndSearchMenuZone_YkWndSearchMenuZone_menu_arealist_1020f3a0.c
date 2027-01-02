/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f3a0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_1020f290.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(uint32_t pnx_entry, struct o_1020f3a0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_1020f3a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10083430_v363 **t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f3b8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f3c0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f3d1;
        default:
            break;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = in_edx;
        t1 = g_10664494;
        t2 = YkWndSearchList_InitInfo((struct o_1020a600_0 *)t1, 0u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_1020f3b8:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    }
    else
    {
    E_1020f3c0:;
        t5 = g_10664494 + 0x5cu;
        *out_eax = t5;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (FFWCaClrQueryZone((struct o_10107b40_0 *)t5, &pnx_callee_eax), pnx_callee_eax);
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_1020f3d1:;
    self->f_6c = (uint8_t)4u;
    *out_eax = eax;
    t8 = (XI_AT(-8) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10083430_v363 **)pnx_callee_eax));
    t12 = (*out_edx);
    t13 = (*t11)->f_12c;
    self->f_68 = t13;
    self->f_34 = t13;
    self->f_49 = (uint8_t)1u;
    t14 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 5u, t13);
    t15 = (*out_edx);
    self->f_16 = (uint16_t)3u;
    self->f_30 = (uintptr_t)(&g_10385a18);
    self->f_26 = (uint16_t)0x10u;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-8) YkWndSearchMenuZone_menu_arealist_step_SetItem(0u, (struct o_1020f290_1 *)self, reg_ebp, reg_ebx, reg_edi, t15, (*out_esi), reg_ebp, reg_ebx, reg_edi, (struct o_1020f290_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385b64), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(((a0) == 0x1020f3b8u ? 1u : (a0) == 0x1020f3c0u ? 2u : (a0) == 0x1020f3d1u ? 3u : 0u), (struct o_1020f3a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_1020f3a0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
