/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a03c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x033_eventstr_100a03c0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t recv_0x033_eventstr(uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebx;
    if (g_10487e48 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10487e48;
        goto L_100a0401;
    }
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    l_18.f_0 = 0x81u;
    l_1c.f_0 = 9u;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xbfu)) << 0);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x81u, (*out_edx), 9u, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-28) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)t1, (uintptr_t)(&arg_at_c), 0u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    return t3 & 0xffffff00u;
L_100a0401:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        ecx = g_10456a28;
        goto L_100a0410;
    }
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_100a0410:;
    l_8.f_0 = in_esi;
    l_c.f_0 = 1u;
    *out_edx = in_edx;
    EventLock(1u, eax);
    t4 = (*out_edx);
    t5 = arg_0xc;
    g_10487e48 = (uint8_t)1u;
    t6 = ((struct o_100a03c0_14 *)t5)->f_e_2;
    g_104804c4.f_0_2 = (uint16_t)0u;
    l_c.f_0 = in_ebp;
    g_1047fb40.f_0_2 = (uint16_t)((uint16_t)((t6 & 0xffff00ffu) | (((t6 >> 8u) | 0x20u) << 8u)));
    l_10.f_0 = in_edi;
    eax = 0u;
    ecx = t5 + 0x10u;
    esi = t5;
L_100a0442:;
    *(uint32_t *)&(*(uint8_t *)(r_10488d08 + ((int32_t)((uint32_t)eax)))) = ((struct o_100a0110_v2 *)ecx)->f_0;
    t7 = ((struct o_100a0110_v2 *)ecx)->f_4;
    *(uint32_t *)&((struct o_10488d0c *)&g_10488d08.a_0[0].a_0[0].f_4)->a_0_1[(int32_t)((uint32_t)eax)] = t7;
    t8 = ((struct o_100a0110_v2 *)ecx)->f_8;
    *(uint32_t *)&((struct o_10488d10 *)&g_10488d08.a_0[0].a_0[0].f_8)->a_0_1[(int32_t)((uint32_t)eax)] = t8;
    t9 = ((struct o_100a0110_v2 *)ecx)->f_c;
    ((uint8_t *)&g_10488d08.a_0[0].a_0[0].p_10)[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *(uint32_t *)&(*(uint8_t *)(r_10488d08 + 12 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = t9;
    *(uint32_t *)&g_104882b8.a_0[(int32_t)((uint32_t)eax)] = ((struct o_100a0110_v2 *)ecx)->f_0;
    t10 = ((struct o_100a0110_v2 *)ecx)->f_4;
    *(uint32_t *)&(*(uint8_t *)(r_104882b8 + 4 + ((int32_t)((uint32_t)eax)))) = t10;
    t11 = ((struct o_100a0110_v2 *)ecx)->f_8;
    *(uint32_t *)&(*(uint8_t *)(r_104882b8 + 8 + ((int32_t)((uint32_t)eax)))) = t11;
    t12 = ((struct o_100a0110_v2 *)ecx)->f_c;
    ((uint8_t *)&g_10488d08.a_0[0].a_0[0].p_10)[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *(uintptr_t *)(r_104882b8 + 12 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = t12;
    if (((int32_t)(((uint32_t)eax) + 0x100u)) < 1024)
    {
        eax = ((uint32_t)eax) + 0x100u;
        ecx = (uintptr_t)((((struct o_100a0110_v2 *)ecx) + (1)));
        goto L_100a0442;
    }
    edx = (uintptr_t)(&g_104882b8.a_0[(int32_t)((uint32_t)eax)]);
    eax = ((uint32_t)eax) + 0x100u;
    if ((((struct o_100a03c0_14 *)esi)->f_e_1 & 8u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100a03c0_14 *)esi)->f_e_1;
    }
    else
    {
        eax = (uintptr_t)(&g_10488800);
        ecx = esi + 0x50u;
    L_100a04aa:;
        t13 = *((uintptr_t *)ecx);
        *((uintptr_t *)eax) = t13;
        if ((uintptr_t)(((uintptr_t *)eax) + (1)) < (uintptr_t)(&g_10488820))
        {
            eax = (uintptr_t)(((uintptr_t *)eax) + (1));
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            goto L_100a04aa;
        }
        eax = (uintptr_t)(((uintptr_t *)eax) + (1));
        edx = t13;
    }
    t14 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c35a;
    l_c.f_0 = t14;
    t15 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100a03c0_14 *)esi)->f_a;
    l_10.f_0 = t15;
    t16 = ((uint32_t)g_104dfd98 & 0xffff0000u) | ((struct o_100a03c0_14 *)esi)->f_c;
    l_14.f_0 = t16;
    l_18.f_0 = t15;
    *out_eax = t15;
    *out_edx = t14;
    t17 = (XI_AT(-28) InitEvent(t14, t15, t16, t15, in_df, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t18 = (*out_edx);
    t19 = ((struct o_100a03c0_14 *)esi)->f_a;
    *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2)) = (uint16_t)((uint16_t)t19);
    t20 = ((struct o_100a03c0_14 *)esi)->f_c;
    g_1047fb3a.f_0_2 = (uint16_t)((uint16_t)t20);
    t21 = ((struct o_100a03c0_14 *)esi)->f_4;
    g_10480aa4 = t21;
    t22 = l_8.f_0;
    *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)) = (uint16_t)((struct o_100a03c0_14 *)esi)->f_8;
    *out_ebx = l_4.f_0;
    *out_esi = t22;
    return ((((uint32_t)t17 & 0xffff0000u) | t20) & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x033_eventstr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) recv_0x033_eventstr((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
