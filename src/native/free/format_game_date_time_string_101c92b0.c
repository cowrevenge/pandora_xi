/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c92b0 */
#define XI_TYPED
#include "format_game_date_time_string_101c92b0.h"
#include "YkCommon_FindShortKeyEntry_101c9270.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameTimeGet_101039e0.h"
#include "ntGameYearGet_10103a80.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: XiStrSnprintf */
#ifdef XI_JUDGE32
#include "XiStrSnprintf_10153150.h"
#ifdef XI_STACK
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiStrSnprintf(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintf(sp, ...) (XiStrSnprintf)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t format_game_date_time_string(uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10004760_2 *t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10004760_2 *t9;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    if (((uint8_t)arg3) != 0u)
    {
        ecx = self;
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_AT(-80) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        {
            pnx_callee_eax = reg_eax;
            t4 = ((XI_AT(-80) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        if (((int32_t)(((uint32_t)arg1 + t4) - (uint32_t)t1)) >= 0)
        {
            ecx = t5;
            edx = t6;
            esi = ((uint32_t)arg1 + t4) - (uint32_t)t1;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = 0u;
        }
    }
    t7 = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 1u) & 3u;
    l_50.f_0 = t7;
    l_54.f_0 = (uintptr_t)(&g_1037d31c);
    *out_edi = g_10456a28;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = g_10456a28;
    t9 = ((struct o_10004760_2 *)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(&g_1037d31c), t7, t7, out_edx));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    t12 = ((struct o_10001240_v326 *)t8)->f_18_1 & 1u;
    l_58.f_0 = t12;
    l_5c.f_0 = (uintptr_t)(&g_1037d34c);
    *out_edi = t8;
    *out_ecx = t12;
    *out_edx = t11;
    t13 = ((struct o_10004760_2 *)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(&g_1037d34c), t12, (uintptr_t)t9, out_edx));
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    l_60.f_0 = esi;
    *out_ecx = t14;
    *out_edx = t15;
    {
        pnx_callee_eax = reg_eax;
        t16 = (ntGameDayGet(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_50.f_0 = (uint32_t)(t16 + 1u);
    l_54.f_0 = esi;
    *out_ecx = t17;
    *out_edx = t18;
    {
        pnx_callee_eax = reg_eax;
        t19 = (ntGameMonthGet(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    l_54.f_0 = (uint32_t)(t19 + 1u);
    l_58.f_0 = esi;
    *out_ecx = t20;
    t22 = ntGameYearGet((void *)(*out_ecx), esi);
    t23 = (*out_ecx);
    l_58.f_0 = (uint32_t)(t22 + 0x376u);
    t24 = (uint32_t)((int16_t)t9->f_8);
    l_5c.f_0 = t24;
    l_60.f_0 = 0xau;
    l_64.f_0 = 0x20u;
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_ecx = t23;
    *out_edx = t24;
    {
        l_58.f_0 = (uint32_t)(t22 + 0x376u);
        ((uint32_t)XiStrSnprintf(-108, t24, (uintptr_t)(&l_40), 0x20u, 0xau, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_40), 0x20u, 0xau, t24));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_6c.f_0 = esi;
    *out_ecx = t25;
    *out_edx = t26;
    {
        pnx_callee_eax = reg_eax;
        t27 = (ntGameMinGet(esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    l_50.f_0 = t27;
    l_54.f_0 = esi;
    t30 = ntGameHourGet(esi, out_edx);
    l_54.f_0 = t30;
    t31 = (uint32_t)((int16_t)t13->f_8);
    l_58.f_0 = t31;
    l_5c.f_0 = 0xau;
    l_60.f_0 = 0x20u;
    l_64.f_0 = (uintptr_t)(&l_20);
    *out_ecx = t31;
    *out_edx = (uintptr_t)(&l_20);
    {
        l_54.f_0 = t30;
        t32 = ((uint32_t)XiStrSnprintf(-104, t31, (uintptr_t)(&l_20), 0x20u, 0xau, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_20), 0x20u, 0xau, t31));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((arg2 & 2u) == 0u)
    {
        goto L_101c9397;
    }
    ecx = t33;
    edx = t34;
    l_44.f_0 = (uintptr_t)(&l_40);
    l_48.f_0 = (uintptr_t)(&g_1034f7e0);
    l_4c.f_0 = (uintptr_t)(&g_10662dd0);
    {
        l_44.f_0 = (uintptr_t)(&l_40);
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-80, 0x0u, (*out_ecx), (uintptr_t)(&g_10662dd0), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10662dd0), (uintptr_t)(&g_1034f7e0)));
    }
    *out_edi = in_edi;
    return (uintptr_t)(&g_10662dd0);
L_101c9397:;
    l_44.f_0 = (uintptr_t)(&l_20);
    l_48.f_0 = (uintptr_t)(&l_40);
    l_4c.f_0 = (uintptr_t)(&g_10358098);
    l_50.f_0 = (uintptr_t)(&g_10662dd0);
    {
        l_48.f_0 = (uintptr_t)(&l_40);
        l_44.f_0 = (uintptr_t)(&l_20);
        l_40.f_0 = l_40.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&g_10662dd0), (uintptr_t)(&g_10358098), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10662dd0), (uintptr_t)(&g_10358098)));
    }
    *out_edi = in_edi;
    return (uintptr_t)(&g_10662dd0);
}

#undef XiStrSnprintf
#undef fn_10312031
#undef l_20
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_game_date_time_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) format_game_date_time_string((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
