/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007bad0 */
#define XI_TYPED
#include "cmd_monsterskill_1007bad0.h"
#include "MenuPanels_SetTargetValuesFor_102233e0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101cc0d0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#ifdef XI_STACK
#define YkMyroom_fn_101cc0d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cc0d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkMyroom_fn_101cc0d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cc0d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkMyroom_fn_101cc0d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_fn_101cc0d0(sp, ...) (YkMyroom_fn_101cc0d0)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_FindEntryByCallback */
#ifdef XI_JUDGE32
#include "MenuPanels_FindEntryByCallback_10223240.h"
#ifdef XI_STACK
#define MenuPanels_FindEntryByCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_FindEntryByCallback)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define MenuPanels_FindEntryByCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_FindEntryByCallback)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t MenuPanels_FindEntryByCallback(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_FindEntryByCallback(sp, ...) (MenuPanels_FindEntryByCallback)(__VA_ARGS__)
#endif
uint32_t cmd_monsterskill(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, struct o_10005130_9 *machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bae2;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bae9;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb20;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb28;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb30;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb39;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb49;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb57;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb5f;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb61;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1007bb7c;
        default:
            break;
    }
E_1007bad0:;
    t1 = YkMyroom_fn_101cc0d0(-20, (uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, in_eax, in_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_1007bae9;
    }
    edx = t2;
E_1007bae2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
L_1007bae9:;
E_1007bae9:;
    t3 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    *out_ecx = t3;
    t4 = g_103551e0;
    t5 = MenuPanels_FindEntryByCallback(-28, 0x0u, 0x10u, t3, 1u, (uintptr_t)(&g_10483118), in_ebp, in_ebx, edi, esi, in_ebp, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = ((void *)(*out_ecx));
    t7 = ((struct o_10078260_v91 *)g_103551e0)->f_8;
    t8 = g_103551e0;
    t9 = SeekIdByString(-44, 0x0u, (uintptr_t)t6, 0u, t7, 0u, 0u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, t8, esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t7, 0u, 0u, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        edx = t11;
        goto L_1007bb7c;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = t5;
    edi = t9;
E_1007bb20:;
    if (((int32_t)esi) < 1792)
    {
        goto L_1007bb7c;
    }
E_1007bb28:;
    if (((int32_t)esi) >= 2816)
    {
        goto L_1007bb7c;
    }
E_1007bb30:;
    if (g_1047d498 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
        goto L_1007bb49;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
E_1007bb39:;
    *out_edx = edx;
    ((XI_AT(-16) MenuPanels_SetTargetValuesFor(esi, eax, 0u, edi, (*out_edx), esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return arg3;
L_1007bb49:;
E_1007bb49:;
    ((XI_AT(-16) MenuPanels_SetTargetValuesFor(0xffffffffu, eax, 0u, edi, (*out_edx), esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    if (esi == 0)
    {
    E_1007bb5f:;
        eax = 0u;
    }
    else
    {
    E_1007bb57:;
        eax = (uint32_t)esi - 0x600u;
    }
E_1007bb61:;
    t13 = ((struct o_1007b710_v197 *)edi)->f_4;
    *out_edx = ((struct o_1007b710_v197 *)edi)->f_0;
    t14 = ((struct o_1007b710_v197 *)edi)->f_0;
    (send_0x01A_action_wrapper(t14, t13, 0x19u, eax, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t15 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return arg3;
L_1007bb7c:;
E_1007bb7c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

#undef SeekIdByString
#undef YkMyroom_fn_101cc0d0
#undef MenuPanels_FindEntryByCallback
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_monsterskill(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a19) cmd_monsterskill(((a0) == 0x1007bae2u ? 1u : (a0) == 0x1007bae9u ? 2u : (a0) == 0x1007bb20u ? 3u : (a0) == 0x1007bb28u ? 4u : (a0) == 0x1007bb30u ? 5u : (a0) == 0x1007bb39u ? 6u : (a0) == 0x1007bb49u ? 7u : (a0) == 0x1007bb57u ? 8u : (a0) == 0x1007bb5fu ? 9u : (a0) == 0x1007bb61u ? 10u : (a0) == 0x1007bb7cu ? 11u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_10005130_9 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
