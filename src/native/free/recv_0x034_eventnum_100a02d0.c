/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a02d0 */
#define XI_TYPED
#include "recv_0x034_eventnum_100a02d0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t recv_0x034_eventnum(uintptr_t self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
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
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    void *t16;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10487e48 == 0u)
    {
        goto L_100a0310;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_10487e48;
    l_4.f_0 = 0u;
    l_8.f_0 = 1u;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&arg_at_c);
    l_14.f_0 = 0x81u;
    l_18.f_0 = 9u;
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xbfu)) << 0);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x81u, (*out_edx), 9u, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    l_14.f_0 = t1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-24) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)t1, (uintptr_t)(&arg_at_c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return t3 & 0xffffff00u;
L_100a0310:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        ecx = g_10456a28;
        goto L_100a031e;
    }
    return 0u;
L_100a031e:;
    l_4.f_0 = in_esi;
    l_8.f_0 = 1u;
    *out_edx = in_edx;
    t4 = (uint32_t)EventLock(1u, 0u);
    t5 = (*out_edx);
    t6 = arg_0xc;
    g_10487e48 = (uint8_t)1u;
    g_1047fb40.f_0_2 = (uint16_t)((((struct o_100a02d0_14 *)t6)->f_2e & 0xffff00ffu) | (((((struct o_100a02d0_14 *)t6)->f_2e >> 8u) | 0x20u) << 8u));
    g_104804c4.f_0_2 = (uint16_t)((struct o_100a02d0_14 *)t6)->f_32;
    eax = (uintptr_t)(&g_10488800);
    ecx = t6 + 8u;
    esi = t6;
L_100a0354:;
    t7 = *((uint32_t *)ecx);
    *((uint32_t *)eax) = t7;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10488820))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100a0354;
    }
    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    edx = t7;
    t8 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c35a;
    l_8.f_0 = t8;
    t9 = (edx & 0xffff0000u) | ((struct o_100a02d0_14 *)esi)->f_30;
    l_c.f_0 = t9;
    t10 = ((uint32_t)g_104dfd98 & 0xffff0000u) | ((struct o_100a02d0_14 *)esi)->f_2c;
    l_10.f_0 = t10;
    t11 = ((uint32_t)t8 & 0xffff0000u) | ((struct o_100a02d0_14 *)esi)->f_2a;
    l_14.f_0 = t11;
    *out_eax = t10;
    *out_edx = t9;
    t12 = (XI_AT(-24) InitEvent(t8, t11, t10, t9, in_df, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t13 = (*out_edx);
    t14 = ((struct o_100a02d0_14 *)esi)->f_2a;
    *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2)) = (uint16_t)((uint16_t)t14);
    t15 = ((struct o_100a02d0_14 *)esi)->f_2c;
    g_1047fb3a.f_0_2 = (uint16_t)((uint16_t)t15);
    t16 = ((struct o_100a02d0_14 *)esi)->f_4;
    g_10480aa4 = t16;
    *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)) = (uint16_t)((struct o_100a02d0_14 *)esi)->f_28;
    *out_esi = l_4.f_0;
    return ((((uint32_t)t12 & 0xffff0000u) | t15) & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x034_eventnum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) recv_0x034_eventnum((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
