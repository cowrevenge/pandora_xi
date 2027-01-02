/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c740 */
#define XI_TYPED
#include "cmd_query_player_by_name_1007c740.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaInitQueryInfo_10103ec0.h"
#include "FFWCaSetQueryName_10107690.h"
#include "fn_10312090_10312090.h"
#include "gcCacheTerminate_100e2990.h"
#include "player_name_normalize_case_101c8ef0.h"

uint32_t cmd_query_player_by_name(void *self, uintptr_t arg1, void *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1020ef00_v697 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_1020ef00_v697 l_68;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        goto L_1007c751;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_1007c751:;
    l_6c.f_0 = 0x10u;
    l_70.f_0 = arg1;
    l_74.f_0 = (uintptr_t)(&g_1047d230);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = fn_10312090((struct o_10001520_v178 *)(&g_1047d230), arg1, 0x10u, arg1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_78.f_0 = (uintptr_t)(&g_1047d230);
    g_1047d23f = (uint8_t)0u;
    *out_edx = t3;
    player_name_normalize_case((uint8_t *)(&g_1047d230), 0u);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_7c.f_0 = (uintptr_t)(&l_68);
    *out_edx = t5;
    FFWCaInitQueryInfo((struct o_10103ec0_0 *)(&l_68));
    t6 = (uint32_t)(*out_edx);
    l_80.f_0 = (uintptr_t)(&l_68);
    *out_ecx = (uintptr_t)(&l_68);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FFWCaClrQueryZone((struct o_10107b40_0 *)(&l_68), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    l_84.f_0 = (uintptr_t)(&g_1047d230);
    l_88.f_0 = (uintptr_t)(&l_68);
    *out_edx = (uintptr_t)(&l_68);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FFWCaSetQueryName((uintptr_t)(&l_68), (uintptr_t)(&g_1047d230), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    l_8c.f_0 = (uintptr_t)(&g_1047d230);
    l_90.f_0 = (uintptr_t)arg2;
    l_94.f_0 = 3u;
    l_98.f_0 = 0u;
    l_9c.f_0 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)arg2;
    {
        l_88.f_0 = (uintptr_t)(&l_68);
        l_84.f_0 = (uintptr_t)(&g_1047d230);
        t9 = ((XI_AT(-160) gcCacheTerminate((struct o_100e1b90_3 *)(&l_68), 0u, 3u, arg2, (uintptr_t)(&g_1047d230), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return t9;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_query_player_by_name(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmd_query_player_by_name((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
