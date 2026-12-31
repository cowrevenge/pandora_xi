/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102016e0 */
#define XI_TYPED
#include "OpenPartyMenu_102016e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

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
void OpenPartyMenu(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102016e0_v41 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            goto E_102016ed;
        case 2:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            goto E_102016fb;
        case 3:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201707;
        case 4:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1020172a;
        case 5:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201740;
        case 6:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201750;
        case 7:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201757;
        case 8:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            edx = (*out_edx);
            goto E_10201760;
        case 9:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            edx = (*out_edx);
            goto E_1020176b;
        case 10:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201776;
        case 11:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1020177a;
        case 12:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1020178a;
        case 13:
            eax = (uintptr_t)((struct o_10018370_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10201799;
        default:
            break;
    }
E_102016e0:;
    if (g_104dfd98 == 0)
    {
        goto L_10201799;
    }
    eax = g_104dfd98;
E_102016ed:;
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        goto L_10201799;
    }
    ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
E_102016fb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (YkPartyListBase_GetPartyInfo(out_eax), ((struct o_102016e0_v41 *)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1->f_16_1 == 0u)
    {
        eax = (uintptr_t)t1;
        goto L_1020172a;
    }
    eax = (uintptr_t)t1;
    edx = t3;
E_10201707:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385400), in_esi, out_edx));
    t5 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103853ec), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103853ec), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103853ec), 1u, 0u);
    return;
L_1020172a:;
E_1020172a:;
    if (*((uintptr_t *)eax) != ((struct o_10014220_v6 *)g_104dfd98)->f_3c390)
    {
        ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
        edx = *((uintptr_t *)eax);
        goto L_10201750;
    }
    edx = *((uintptr_t *)eax);
E_10201740:;
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103853d8), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103853d8), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103853d8), 1u, 0u);
    return;
L_10201750:;
E_10201750:;
    if (((struct o_1010b4a0_v220 *)eax)->f_4 != ecx)
    {
        eax = ((struct o_1010b4a0_v220 *)eax)->f_4;
        goto L_10201776;
    }
    eax = ((struct o_1010b4a0_v220 *)eax)->f_4;
E_10201757:;
    if (edx == 0)
    {
        goto L_1020176b;
    }
E_10201760:;
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103853c4), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103853c4), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103853c4), 1u, 0u);
    return;
L_1020176b:;
E_1020176b:;
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103853d8), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103853d8), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103853d8), 1u, 0u);
    return;
L_10201776:;
E_10201776:;
    if (eax == 0)
    {
        goto L_1020178a;
    }
E_1020177a:;
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103853b0), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103853b0), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103853b0), 1u, 0u);
    return;
L_1020178a:;
E_1020178a:;
    CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1038539c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1038539c), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1038539c), 1u, 0u);
L_10201799:;
E_10201799:;
    return;
}

#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpenPartyMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) OpenPartyMenu(((a0) == 0x102016edu ? 1u : (a0) == 0x102016fbu ? 2u : (a0) == 0x10201707u ? 3u : (a0) == 0x1020172au ? 4u : (a0) == 0x10201740u ? 5u : (a0) == 0x10201750u ? 6u : (a0) == 0x10201757u ? 7u : (a0) == 0x10201760u ? 8u : (a0) == 0x1020176bu ? 9u : (a0) == 0x10201776u ? 10u : (a0) == 0x1020177au ? 11u : (a0) == 0x1020178au ? 12u : (a0) == 0x10201799u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
