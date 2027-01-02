/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026efd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlChannelLinkToCamera_1026efd0.h"
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqDebug_SetByte14_10285800.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqTimerNow_102750b0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t mdlChannelLinkToCamera(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1026efd0_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct x_CEnv *t3;
    uintptr_t t4;
    struct x_CEnv *t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1026efdb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026eff1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f011;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f023;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f029;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f02e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f040;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f044;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f055;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f062;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f070;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f081;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026f08c;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t1;
E_1026efdb:;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = arg2;
    *out_ecx = (uintptr_t)(&l_8);
    {
        pnx_callee_eax = (*out_eax);
        (scnCameraGetInfo(arg2, &l_8, &l_4, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    ecx = t2;
    ebx = eax;
E_1026eff1:;
    if (*(uintptr_t *)((unsigned char *)g_1099aedc + XI_BY(0x94, 0x98) + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212)) != 0xffffffffu)
    {
        eax = *(uintptr_t *)((unsigned char *)g_1099aedc + XI_BY(0x94, 0x98) + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212));
        edx = g_1099aedc;
        esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212)));
        goto L_1026f029;
    }
    edx = g_1099aedc;
    esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212)));
E_1026f011:;
    l_18.f_0 = (uintptr_t)((struct o_1026efd0_v99 *)esi);
    l_1c.f_0 = (uintptr_t)c_1027e8f0;
    t3 = ((struct o_1026efd0_v99 *)esi)->f_b8;
    l_20.f_0 = (uintptr_t)t3;
    *out_eax = (uintptr_t)t3;
    {
        l_1c.f_0 = (uintptr_t)c_1027e8f0;
        l_18.f_0 = (uintptr_t)((struct o_1026efd0_v99 *)esi);
        t4 = (XI_AT(-36) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t3));
    }
    eax = t4;
E_1026f023:;
    edx = l_8.f_0;
L_1026f044:;
E_1026f044:;
    l_20.f_0 = eax;
    t7 = ((struct o_1026efd0_v106 *)esi)->f_b8;
    l_24.f_0 = (uintptr_t)t7;
    l_28.f_0 = edx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t7;
    *out_edx = edx;
    t8 = (XI_AT(-44) SqConnector_CreateFromFields(edx, (uintptr_t)t7, eax, (uintptr_t)c_1027e8f0, l_18.f_0, (*out_eax), out_ecx, out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_1026f055:;
    l_18.f_0 = 0u;
    l_1c.f_0 = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = SqDebug_SetByte14((struct o_100016c0_v553 *)eax, 0u, out_ecx, eax);
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    ecx = (uintptr_t)t12;
    edx = t13;
    edi = eax;
    eax = t11;
E_1026f062:;
    ((struct o_1026efd0_v135 *)esi)->f_bc = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-24) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t14;
E_1026f070:;
    t15 = l_14.f_0;
    ((struct o_100db120_0 *)esi)->f_88 = (uint32_t)((uint32_t)eax - (uint32_t)ebx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t15;
    return 0u;
L_1026f029:;
E_1026f029:;
    if (eax != 0xfffffffeu)
    {
        goto L_1026f081;
    }
E_1026f02e:;
    l_18.f_0 = (uintptr_t)((struct o_1026efd0_v150 *)esi);
    l_1c.f_0 = (uintptr_t)c_1027e8f0;
    t5 = ((struct o_1026efd0_v150 *)esi)->f_b8;
    l_20.f_0 = (uintptr_t)t5;
    *out_eax = (uintptr_t)t5;
    {
        l_1c.f_0 = (uintptr_t)c_1027e8f0;
        l_18.f_0 = (uintptr_t)((struct o_1026efd0_v150 *)esi);
        t6 = (XI_AT(-36) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t5));
    }
    eax = t6;
E_1026f040:;
    edx = l_4.f_0;
    goto L_1026f044;
L_1026f081:;
E_1026f081:;
    l_18.f_0 = eax;
    l_1c.f_0 = (uintptr_t)(&g_103b1b2c);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_18.f_0 = eax;
        t16 = sq_debug_printf(-32, (uintptr_t)(&g_103b1b2c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1b2c));
    }
    eax = t16;
E_1026f08c:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return 0xffffffffu;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlChannelLinkToCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) mdlChannelLinkToCamera(((a0) == 0x1026efdbu ? 1u : (a0) == 0x1026eff1u ? 2u : (a0) == 0x1026f011u ? 3u : (a0) == 0x1026f023u ? 4u : (a0) == 0x1026f029u ? 5u : (a0) == 0x1026f02eu ? 6u : (a0) == 0x1026f040u ? 7u : (a0) == 0x1026f044u ? 8u : (a0) == 0x1026f055u ? 9u : (a0) == 0x1026f062u ? 10u : (a0) == 0x1026f070u ? 11u : (a0) == 0x1026f081u ? 12u : (a0) == 0x1026f08cu ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1026efd0_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
