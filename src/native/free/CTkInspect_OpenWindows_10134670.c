/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134670 */
#define XI_TYPED
#include "CTkInspect_OpenWindows_10134670.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "item_can_be_placed_check_100fe990.h"

void CTkInspect_OpenWindows(uint32_t pnx_entry, struct o_10134670_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10002480_v54 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10134650_v16 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013468b;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101346c6;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101346db;
        case 4:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10134705;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10134718;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10134727;
        default:
            break;
    }
    self->f_14f = (uint8_t)((uint8_t)arg1);
    self->f_150 = arg2;
    if (((uint8_t)arg1) == 0xffu)
    {
        goto L_10134705;
    }
E_1013468b:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = g_10666e34;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (uint32_t)(XI_AT(-32) FaqHelp_Rebuild(0u, t1, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = g_105781b4;
    ((struct o_10134250_v607 *)t5)->f_8 = (uint16_t)((uint8_t)arg1);
    ((struct o_10134250_v607 *)t5)->f_c = arg2;
    *out_eax = (t2 & 0xffff0000u) | ((uint8_t)arg1);
    *out_edx = t4;
    t6 = ((struct o_10134650_v16 *)CTkInspect_fn_100eb490(arg2, arg1, out_edx));
    t7 = (*out_edx);
    ((struct o_10134250_v607 *)t5)->f_6 = (uint8_t)0u;
    if (t6 == 0)
    {
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t7;
        esi = t5;
    E_101346c6:;
        t8 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10134670_v61 *)eax)->f_0;
        *out_eax = (uintptr_t)((struct o_10134670_v61 *)eax);
        *out_edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (item_can_be_placed_check(t8, 0xeu, (struct o_1005e880_0 *)(&((struct o_10134670_v61 *)eax)->p_10), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t10 = (*out_edx);
        ((struct o_1002a380_v6 *)esi)->f_6 = (uint8_t)((uint8_t)t9);
        edx = t10;
    }
E_101346db:;
    *out_ebx = arg1;
    *out_eax = g_105781b4;
    *out_edx = edx;
    t11 = g_105781b4;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-20) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t11, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_ebx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f898), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10134705:;
E_10134705:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t14 = (uint32_t)(XI_AT(-16) CTkMenuMng_CTkMenuMng_IsPropertyWindow((void *)(&g_10621838), 0x20000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_10134727;
    }
E_10134718:;
    g_105781c4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10134727:;
E_10134727:;
    *out_ebx = arg1;
    {
        *out_edx = edx;
        t16 = (XI_AT(-28) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_edx));
    }
    t17 = (*out_edx);
    *out_ebx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f898), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OpenWindows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) CTkInspect_OpenWindows(((a0) == 0x1013468bu ? 1u : (a0) == 0x101346c6u ? 2u : (a0) == 0x101346dbu ? 3u : (a0) == 0x10134705u ? 4u : (a0) == 0x10134718u ? 5u : (a0) == 0x10134727u ? 6u : 0u), (struct o_10134670_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10002480_v54 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
