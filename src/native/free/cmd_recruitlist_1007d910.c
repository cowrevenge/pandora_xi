/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d910 */
#define XI_TYPED
#include "cmd_recruitlist_1007d910.h"
#include "cmd_do_strncmp_10077ba0.h"

/* not converted yet: normalize_player_name_case */
#ifdef XI_JUDGE32
#include "normalize_player_name_case_10077c30.h"
#ifdef XI_STACK
#define normalize_player_name_case(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(normalize_player_name_case)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define normalize_player_name_case(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(normalize_player_name_case)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t normalize_player_name_case(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define normalize_player_name_case(sp, ...) (normalize_player_name_case)(__VA_ARGS__)
#endif
/* not converted yet: ChatLog_AddFormattedMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddFormattedMessage_10077e30.h"
#ifdef XI_STACK
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t ChatLog_AddFormattedMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddFormattedMessage(sp, ...) (ChatLog_AddFormattedMessage)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_YkWndSearchList_open_name_search */
#ifdef XI_JUDGE32
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#ifdef XI_STACK
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_open_name_search)((a0), (struct YkWndSearchList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_open_name_search)((a0), (struct YkWndSearchList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t YkWndSearchList_YkWndSearchList_open_name_search(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, ...) (YkWndSearchList_YkWndSearchList_open_name_search)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_fn_1020c3e0 */
#ifdef XI_JUDGE32
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"
#ifdef XI_STACK
#define YkWndSearchList_fn_1020c3e0(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchList_fn_1020c3e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchList_fn_1020c3e0(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchList_fn_1020c3e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchList_fn_1020c3e0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchList_fn_1020c3e0(sp, ...) (YkWndSearchList_fn_1020c3e0)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_YkWndSearchList_wraps_AddMsg */
#ifdef XI_JUDGE32
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#ifdef XI_STACK
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_wraps_AddMsg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_wraps_AddMsg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndSearchList_YkWndSearchList_wraps_AddMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(sp, ...) (YkWndSearchList_YkWndSearchList_wraps_AddMsg)(__VA_ARGS__)
#endif
uint32_t cmd_recruitlist(uint32_t pnx_entry, struct x_YkWndSearchList *self, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10079310_5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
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
            self = ((struct x_YkWndSearchList *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1007d920;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d932;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d93b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d93e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d941;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d94b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d955;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d96b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d984;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d98e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d9a1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d9ab;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkWndSearchList *)(*out_ecx));
            edx = (*out_edx);
            goto E_1007d9b0;
        default:
            break;
    }
E_1007d910:;
    if (((struct o_10078260_v91 *)g_103551e0)->f_4 == 0)
    {
        eax = ((struct o_10078260_v91 *)g_103551e0)->f_4;
        edx = in_edx;
        goto L_1007d9a1;
    }
    eax = ((struct o_10078260_v91 *)g_103551e0)->f_4;
E_1007d920:;
    t1 = ((struct o_10079310_5 *)(XI_AT(-12) cmd_do_strncmp((uintptr_t)self, (struct o_10077ba0_1 *)(&g_10357a54), ((struct o_10038720_11 *)eax), (uintptr_t)((struct o_10038720_11 *)eax), in_edi, in_edx, in_esi, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1007d9b0;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_1007d932:;
    if (((uint32_t)((int8_t)((struct o_10079310_v50 *)eax)->f_5_1)) == 0u)
    {
        eax = (uint32_t)((int8_t)((struct o_10079310_v50 *)eax)->f_5_1);
        goto L_1007d9a1;
    }
    eax = (uint32_t)((int8_t)((struct o_10079310_v50 *)eax)->f_5_1);
E_1007d93b:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1007d955;
    }
    eax = (uint32_t)eax - 1u;
E_1007d93e:;
    if (eax != 1u)
    {
        goto L_1007d9b0;
    }
    eax = (uint32_t)eax - 1u;
E_1007d941:;
    if (g_10664494 == 0)
    {
        goto L_1007d9b0;
    }
    ecx = g_10664494;
E_1007d94b:;
    *out_edx = edx;
    *out_eax = ((uint32_t)YkWndSearchList_fn_1020c3e0(-4, eax, edx, out_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return arg3;
L_1007d955:;
E_1007d955:;
    t4 = ((struct o_10078260_v91 *)g_103551e0)->f_8;
    *out_edx = t4;
    t5 = g_103551e0;
    t6 = normalize_player_name_case(-8, t5, t4, (*out_edx), eax, t4, out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t8;
        goto L_1007d984;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1007d96b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = StringPageDestroyAll(0, 0u, 0x65u, 0u, 9u, 0x65u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    *out_eax = ((uint32_t)ChatLog_AddFormattedMessage(-4, t9, 0u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, t9));
    t12 = (*out_edx);
    *out_edx = t12;
    return -arg3;
L_1007d984:;
E_1007d984:;
    if (g_10664494 == 0)
    {
        goto L_1007d9b0;
    }
    ecx = g_10664494;
E_1007d98e:;
    t13 = ((struct o_10078260_v91 *)g_103551e0)->f_8;
    *out_eax = ((uint32_t)YkWndSearchList_YkWndSearchList_wraps_AddMsg(-8, t13, (*out_eax), t13, out_eax, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return arg3;
L_1007d9a1:;
E_1007d9a1:;
    if (g_10664494 != 0)
    {
        ecx = g_10664494;
    E_1007d9ab:;
        *out_edx = edx;
        *out_eax = ((uint32_t)YkWndSearchList_YkWndSearchList_open_name_search(-4, 0x0u, (uintptr_t)((struct x_YkWndSearchList *)ecx), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t15 = (*out_edx);
        edx = t15;
    }
L_1007d9b0:;
E_1007d9b0:;
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

#undef normalize_player_name_case
#undef ChatLog_AddFormattedMessage
#undef StringPageDestroyAll
#undef YkWndSearchList_YkWndSearchList_open_name_search
#undef YkWndSearchList_fn_1020c3e0
#undef YkWndSearchList_YkWndSearchList_wraps_AddMsg

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruitlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) cmd_recruitlist(((a0) == 0x1007d920u ? 1u : (a0) == 0x1007d932u ? 2u : (a0) == 0x1007d93bu ? 3u : (a0) == 0x1007d93eu ? 4u : (a0) == 0x1007d941u ? 5u : (a0) == 0x1007d94bu ? 6u : (a0) == 0x1007d955u ? 7u : (a0) == 0x1007d96bu ? 8u : (a0) == 0x1007d984u ? 9u : (a0) == 0x1007d98eu ? 10u : (a0) == 0x1007d9a1u ? 11u : (a0) == 0x1007d9abu ? 12u : (a0) == 0x1007d9b0u ? 13u : 0u), (struct x_YkWndSearchList *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
