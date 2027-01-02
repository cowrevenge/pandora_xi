/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c2a0 */
#define XI_TYPED
#include "menu_ut_point_OnKeyDown_1014c2a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"

uintptr_t menu_ut_point_OnKeyDown(uint32_t pnx_entry, struct o_10124bc0_v368 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2aa;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2ad;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2c6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2ce;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2d1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2d4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2de;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2f3;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c2fc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c305;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c30e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014c315;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10124bc0_v368 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1014c328;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        goto L_1014c2c6;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
E_1014c2aa:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_1014c328;
    }
E_1014c2ad:;
    t1 = self->a_0[0].f_8_4;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    return (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, t1, in_edx, &pnx_callee_eax, out_edx));
L_1014c2c6:;
E_1014c2c6:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) == 1u)
    {
        goto L_1014c305;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
E_1014c2ce:;
    if (eax == 1u)
    {
        goto L_1014c2f3;
    }
    eax = (uint32_t)eax - 1u;
E_1014c2d1:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_1014c328;
    }
    eax = (uint32_t)eax - 1u;
E_1014c2d4:;
    if (g_106644c0 == 0)
    {
        edx = in_edx;
        goto L_1014c328;
    }
    ecx = (uintptr_t)g_106644c0;
E_1014c2de:;
    arg_0x8 = 1u;
    arg_0x4 = 1u;
    return ((XI_AT(0) YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, (struct o_1020f3a0_1 *)((struct o_1014c2a0_v64 *)ecx), (uint32_t)arg_0x4, (uint32_t)arg_0x8, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_zf, (struct o_1020f3a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_1014c2f3:;
E_1014c2f3:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_254)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
    E_1014c2fc:;
        ((struct o_1000ad70_v9 *)eax)->f_68 = 2u;
    }
L_1014c315:;
E_1014c315:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103580e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1014c328:;
E_1014c328:;
    *out_edx = edx;
    return eax;
L_1014c305:;
E_1014c305:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_254)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
    E_1014c30e:;
        ((struct o_1000ad70_v9 *)eax)->f_68 = 1u;
    }
    goto L_1014c315;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_ut_point_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_ut_point_OnKeyDown(((a0) == 0x1014c2aau ? 1u : (a0) == 0x1014c2adu ? 2u : (a0) == 0x1014c2c6u ? 3u : (a0) == 0x1014c2ceu ? 4u : (a0) == 0x1014c2d1u ? 5u : (a0) == 0x1014c2d4u ? 6u : (a0) == 0x1014c2deu ? 7u : (a0) == 0x1014c2f3u ? 8u : (a0) == 0x1014c2fcu ? 9u : (a0) == 0x1014c305u ? 10u : (a0) == 0x1014c30eu ? 11u : (a0) == 0x1014c315u ? 12u : (a0) == 0x1014c328u ? 13u : 0u), (struct o_10124bc0_v368 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
