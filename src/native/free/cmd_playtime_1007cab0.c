/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cab0 */
#define XI_TYPED
#include "cmd_playtime_1007cab0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "gcZonePlayTimeGet_100fc770.h"
#include "seconds_to_days_10103c50.h"
#include "seconds_to_hours_of_day_10103c60.h"
#include "seconds_to_minutes_of_hour_10103c80.h"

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
uint32_t cmd_playtime(uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(uintptr_t *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint8_t *)(uintptr_t)(xi_my + (-516)))
#define l_203 (*(uint8_t *)(uintptr_t)(xi_my + (-515)))
#define l_202 (*(uint8_t *)(uintptr_t)(xi_my + (-514)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_100013c0_t3 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    uintptr_t l_208;
    uint8_t l_204;
    uint8_t l_203;
    uint8_t l_202;
    struct x_YmMcb l_200;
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
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_204 = (uint8_t)0x8bu;
    l_20c.f_0 = (uintptr_t)(&l_208);
    l_203 = (uint8_t)3u;
    l_202 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_208);
    *out_edx = in_edx;
    t1 = (XI_AT(-528) gcZonePlayTimeGet((uintptr_t)(&l_208)));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        esi = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        l_20c.f_0 = in_esi;
        t3 = l_208;
        l_210.f_0 = t3;
        *out_eax = (uint32_t)eax;
        t4 = seconds_to_days(t3);
        t5 = l_208;
        if (t4 != 0u)
        {
            eax = t5;
            ecx = t5;
            esi = t4;
            l_210.f_0 = in_edi;
            t15 = xi_divu((uint32_t)eax, 0x3cu);
            t16 = xi_modu((uint32_t)eax, 0x3cu);
            l_214.f_0 = t16;
            l_218.f_0 = ecx;
            *out_eax = t15;
            *out_edx = t16;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (seconds_to_minutes_of_hour(ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t18 = (uint32_t)(*out_edx);
            l_218.f_0 = t17;
            t19 = l_208;
            l_21c.f_0 = t19;
            *out_ecx = t19;
            {
                pnx_callee_eax = (*out_eax);
                t20 = (seconds_to_hours_of_day(t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t21 = (*out_ecx);
            l_21c.f_0 = t20;
            l_220.f_0 = esi;
            l_224.f_0 = 0x2fu;
            l_228.f_0 = 0xau;
            l_22c.f_0 = 0x200u;
            l_230.f_0 = (uintptr_t)(&l_200);
            *out_edx = (uintptr_t)(&l_200);
            {
                l_220.f_0 = esi;
                ((uint32_t)XiStrSnprintf(-564, 0x2fu, (uintptr_t)(&l_200), 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(&l_200), 0x200u, 0xau, 0x2fu));
            }
            t22 = (*out_edx);
            edx = t22;
        }
        else
        {
            eax = t5;
            ecx = t5;
            t6 = xi_divu((uint32_t)eax, 0x3cu);
            t7 = xi_modu((uint32_t)eax, 0x3cu);
            l_210.f_0 = t7;
            l_214.f_0 = ecx;
            *out_eax = t6;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                t8 = (seconds_to_minutes_of_hour(ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t9 = (*out_ecx);
            l_214.f_0 = t8;
            t10 = l_208;
            l_218.f_0 = t10;
            *out_ecx = t9;
            *out_edx = t10;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (seconds_to_hours_of_day(t10, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            l_218.f_0 = t11;
            l_21c.f_0 = 0x2eu;
            l_220.f_0 = 0xau;
            l_224.f_0 = 0x200u;
            l_228.f_0 = (uintptr_t)(&l_200);
            *out_edx = t13;
            {
                l_218.f_0 = t11;
                ((uint32_t)XiStrSnprintf(-556, 0x2eu, (uintptr_t)(&l_200), 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(&l_200), 0x200u, 0xau, 0x2eu));
            }
            t14 = (*out_edx);
            edx = t14;
        }
        l_210.f_0 = 0u;
        l_214.f_0 = 1u;
        l_218.f_0 = 0u;
        l_21c.f_0 = (uintptr_t)(&l_204);
        l_220.f_0 = (uintptr_t)(&l_200);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-548) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_200), (uintptr_t)(&l_204), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t23 = (*out_edx);
        edx = t23;
        esi = l_20c.f_0;
    }
    *out_esi = esi;
    *out_edx = edx;
    return arg3;
}

#undef XiStrSnprintf
#undef l_200
#undef l_202
#undef l_203
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_playtime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) cmd_playtime((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
