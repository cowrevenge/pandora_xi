/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102016e0 */
#define XI_TYPED
#include "OpenPartyMenu_102016e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void OpenPartyMenu(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102016ed;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102016fb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201707;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1020172a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201740;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201750;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201757;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10201760;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1020176b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201776;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1020177a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1020178a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10201799;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        goto L_10201799;
    }
    eax = g_104dfd98;
E_102016ed:;
    if (g_106643a8 == 0)
    {
        goto L_10201799;
    }
    ecx = g_106643a8;
E_102016fb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((struct o_102016e0_v45 *)t1)->f_16 == 0u)
    {
        eax = t1;
        goto L_1020172a;
    }
    eax = t1;
    edx = t3;
E_10201707:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385400), reg_esi, out_edx));
    t5 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103853ec), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_1020172a:;
E_1020172a:;
    if (((struct o_10004ed0_0 *)eax)->f_0 != ((struct o_10014220_v6 *)g_104dfd98)->f_3c390)
    {
        ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
        edx = ((struct o_10004ed0_0 *)eax)->f_0;
        goto L_10201750;
    }
    edx = ((struct o_10004ed0_0 *)eax)->f_0;
E_10201740:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103853d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_10201750:;
E_10201750:;
    if (((struct o_102016e0_v89 *)eax)->a_4[0] != ecx)
    {
        eax = ((struct o_102016e0_v89 *)eax)->a_4[0];
        goto L_10201776;
    }
    eax = ((struct o_102016e0_v89 *)eax)->a_4[0];
E_10201757:;
    if (edx == 0)
    {
        goto L_1020176b;
    }
E_10201760:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103853c4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_1020176b:;
E_1020176b:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103853d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_10201776:;
E_10201776:;
    if (eax == 0)
    {
        goto L_1020178a;
    }
E_1020177a:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103853b0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_1020178a:;
E_1020178a:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1038539c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_10201799:;
E_10201799:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpenPartyMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) OpenPartyMenu(((a0) == 0x102016edu ? 1u : (a0) == 0x102016fbu ? 2u : (a0) == 0x10201707u ? 3u : (a0) == 0x1020172au ? 4u : (a0) == 0x10201740u ? 5u : (a0) == 0x10201750u ? 6u : (a0) == 0x10201757u ? 7u : (a0) == 0x10201760u ? 8u : (a0) == 0x1020176bu ? 9u : (a0) == 0x10201776u ? 10u : (a0) == 0x1020177au ? 11u : (a0) == 0x1020178au ? 12u : (a0) == 0x10201799u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
