/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0200 */
#define XI_TYPED
#include "recv_0x032_event_100a0200.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"

/* not converted yet: ChatLog_AddMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage_10127c00.h"
#ifdef XI_STACK
#define ChatLog_AddMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(ChatLog_AddMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define ChatLog_AddMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(ChatLog_AddMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t ChatLog_AddMessage(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ChatLog_AddMessage(sp, ...) (ChatLog_AddMessage)(__VA_ARGS__)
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
uint32_t recv_0x032_event(uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_c;
    a_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_10487e48 == 0u)
    {
        goto L_100a0240;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_10487e48;
    l_4.f_0 = 0u;
    l_8.f_0 = 1u;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&a_c);
    l_14.f_0 = 0x81u;
    l_18.f_0 = 9u;
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xbfu)) << 0);
    *out_eax = (uintptr_t)(&a_c);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-28, (uintptr_t)((void *)(*out_ecx)), 0x81u, (*out_edx), 9u, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    l_14.f_0 = t1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ChatLog_AddMessage(-24, 0x0u, (uintptr_t)g_10578158, 1u, 0u, t1, (uintptr_t)(&a_c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    return (uint32_t)t3 & 0xffffff00u;
L_100a0240:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        ecx = g_10456a28;
        goto L_100a024e;
    }
    return 0u;
L_100a024e:;
    l_4.f_0 = in_esi;
    l_8.f_0 = 1u;
    *out_edx = in_edx;
    t4 = EventLock(1u, 0u);
    t5 = (*out_edx);
    t6 = g_104dfd98;
    t7 = arg_0xc;
    g_10487e48 = (uint8_t)1u;
    t8 = ((struct o_100a0200_14 *)t7)->f_e;
    g_1047fb40.f_0_2 = (uint16_t)((uint16_t)((t8 & 0xffff00ffu) | (((t8 >> 8u) | 0x20u) << 8u)));
    t9 = ((struct o_100a0200_14 *)t7)->f_12;
    g_104804c4.f_0_2 = (uint16_t)((uint16_t)t9);
    t10 = ((((uint32_t)t5 | t8) | ((t8 >> 8u) << 8u)) & 0xffff0000u) | ((struct o_10014220_v6 *)t6)->f_3c35a;
    l_c.f_0 = t10;
    t11 = ((t4 | t9) & 0xffff0000u) | ((struct o_100a0200_14 *)t7)->f_10;
    l_10.f_0 = t11;
    t12 = ((uint32_t)t6 & 0xffff0000u) | ((struct o_100a0200_14 *)t7)->f_c;
    l_14.f_0 = t12;
    t13 = ((uint32_t)t10 & 0xffff0000u) | ((struct o_100a0200_14 *)t7)->f_a;
    l_18.f_0 = t13;
    *out_eax = t11;
    *out_ecx = t12;
    t14 = (XI_AT(-28) InitEvent(t10, t13, t12, t11, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = ((struct o_100a0200_14 *)t7)->f_a;
    *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2)) = (uint16_t)((uint16_t)t16);
    g_1047fb3a.f_0_2 = (uint16_t)((struct o_100a0200_14 *)t7)->f_c;
    t17 = ((struct o_100a0200_14 *)t7)->f_4;
    g_10480aa4 = t17;
    t18 = ((struct o_100a0200_14 *)t7)->f_8;
    *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)) = (uint16_t)((uint16_t)t18);
    return (((((uint32_t)t14 | t16) & 0xffff0000u) | t18) & 0xffffff00u) | 1u;
}

#undef ChatLog_AddMessage
#undef StringPageDestroyAll
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x032_event(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) recv_0x032_event((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
