/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244aa0 */
#define XI_TYPED
#include "save_data_show_progress_menu_10244aa0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "pol_viewer_api_slot_744_10310934.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
uintptr_t save_data_show_progress_menu(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_10164b80_v137 *t1;
    uintptr_t t10;
    struct o_10164b80_v137 *t11;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10244abf;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10244ad2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10244adf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10244ae9;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244af5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b02;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b09;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b23;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b29;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b36;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b38;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b3a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b49;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244b58;
        default:
            break;
    }
E_10244aa0:;
    t1 = g_1066905c;
    *(uint32_t *)&t1->f_14 = 0u;
    *out_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388354), 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (uintptr_t)(&g_10388354), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388354), 1u, 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10244abf:;
    *out_eax = eax;
    t4 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388340), 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (uintptr_t)(&g_10388340), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388340), 1u, 0u);
    eax = t4;
E_10244ad2:;
    ecx = arg_0x8;
    edx = g_10669058 + 0x14u;
L_10244adf:;
E_10244adf:;
    t5 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t5;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10244adf;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t5;
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_10244ae9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = (pol_viewer_api_slot_744(((void *)(*out_ecx)), edx), 0u);
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
E_10244af5:;
    arg_0x8 = eax;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_10244b3a;
    }
    esi = eax;
L_10244b02:;
E_10244b02:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0u, edx, out_eax, out_ecx, out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    ecx = (uintptr_t)t9;
    edx = t10;
E_10244b09:;
    t11 = g_1066905c;
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_10329a18));
    t11->f_14 = (float)((float)d12);
    if (esi == 0x64u)
    {
        eax = (uintptr_t)t11;
        goto L_10244b38;
    }
    eax = (uintptr_t)t11;
E_10244b23:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t13 = (pol_viewer_api_slot_744(((void *)(*out_ecx)), edx), 0u);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_10244b29:;
    arg_0x8 = eax;
    if (((int32_t)eax) >= 0)
    {
        esi = eax;
        goto L_10244b02;
    }
    esi = eax;
E_10244b36:;
L_10244b3a:;
E_10244b3a:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), esi, out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10244b49:;
    ((XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), esi, out_edx)), 0u);
E_10244b58:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
L_10244b38:;
E_10244b38:;
    esi = 0u;
    goto L_10244b3a;
    return eax;
}

#undef CTkMenuMng_CreateDrawMenu
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_show_progress_menu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) save_data_show_progress_menu(((a0) == 0x10244abfu ? 1u : (a0) == 0x10244ad2u ? 2u : (a0) == 0x10244adfu ? 3u : (a0) == 0x10244ae9u ? 4u : (a0) == 0x10244af5u ? 5u : (a0) == 0x10244b02u ? 6u : (a0) == 0x10244b09u ? 7u : (a0) == 0x10244b23u ? 8u : (a0) == 0x10244b29u ? 9u : (a0) == 0x10244b36u ? 10u : (a0) == 0x10244b38u ? 11u : (a0) == 0x10244b3au ? 12u : (a0) == 0x10244b49u ? 13u : (a0) == 0x10244b58u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
