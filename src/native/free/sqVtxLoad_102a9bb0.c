/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9bb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqVtxLoad_102a9bb0.h"
#include "SqVtx_Create_102a9540.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxAllocateField_102a99a0.h"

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
struct o_102a9bb0_v434 *sqVtxLoad(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10299b50_v211 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
    struct o_10299b50_v211 *arg_at_4;
    arg_at_4 = (struct o_10299b50_v211 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102a9bbe;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102a9bc7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9bd6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9bde;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9be8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9bfc;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c06;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c12;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c19;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c2d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c37;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c43;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c48;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c64;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c6c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c76;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c8a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9c94;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9ca0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9caa;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9cb9;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9cc1;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9ccf;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9cdb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9ceb;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d06;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d16;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d1f;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d28;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d32;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d46;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d50;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d5c;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d66;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d7a;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d84;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d90;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9d9a;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9dae;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a9db8;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg_0x4 != 0)
    {
        esi = arg_0x4;
        goto L_102a9bc7;
    }
E_102a9bbe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0;
L_102a9bc7:;
E_102a9bc7:;
    l_20.f_0 = esi;
    l_24.f_0 = 1u;
    l_28.f_0 = 4u;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebx;
        l_10 = l_10;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        l_4 = l_4;
        t1 = (XI_AT(-48) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)esi, (uintptr_t)(&l_10), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a9bd6:;
    if (eax == 1u)
    {
        goto L_102a9c12;
    }
E_102a9bde:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t4 = ((XI_AT(-36) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a9be8:;
    l_24.f_0 = 0x1f1u;
    l_28.f_0 = (uintptr_t)(&g_103be750);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be750);
        t7 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a9bfc:;
    l_30.f_0 = (uintptr_t)(&g_103be948);
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-52, (uintptr_t)(&g_103be948), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be948));
    }
E_102a9c06:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
L_102a9c12:;
E_102a9c12:;
    t10 = l_10;
    if (((int32_t)t10) >= 1)
    {
        goto L_102a9c43;
    }
E_102a9c19:;
    l_20.f_0 = 0x1f3u;
    l_24.f_0 = (uintptr_t)(&g_103be750);
    l_28.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103be750);
        t11 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102a9c2d:;
    l_2c.f_0 = (uintptr_t)(&g_103be918);
    {
        l_28.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-48, (uintptr_t)(&g_103be918), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be918));
    }
E_102a9c37:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
L_102a9c43:;
E_102a9c43:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-32) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102a9c48:;
    l_20.f_0 = esi;
    l_24.f_0 = 1u;
    l_28.f_0 = 4u;
    l_2c.f_0 = (uintptr_t)(&l_4);
    t16 = l_10;
    arg_0x4 = (uintptr_t)((struct o_10028cd0_v255 *)eax);
    ((struct o_10028cd0_v255 *)eax)->f_14 = t16;
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t16;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        l_4 = l_4;
        t17 = (XI_AT(-48) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)l_20.f_0, l_2c.f_0, l_28.f_0, l_24.f_0, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    edi = (uintptr_t)((struct o_10028cd0_v255 *)eax);
    eax = t17;
E_102a9c64:;
    if (eax == 1u)
    {
        goto L_102a9ca0;
    }
E_102a9c6c:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t20 = ((XI_AT(-36) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102a9c76:;
    l_24.f_0 = 0x1fau;
    l_28.f_0 = (uintptr_t)(&g_103be750);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be750);
        t23 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a9c8a:;
    l_30.f_0 = (uintptr_t)(&g_103be948);
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-52, (uintptr_t)(&g_103be948), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be948));
    }
E_102a9c94:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
L_102a9ca0:;
E_102a9ca0:;
    if (((int32_t)l_4) <= 0)
    {
        goto L_102a9d1f;
    }
    eax = l_4;
    ebx = 0u;
L_102a9caa:;
E_102a9caa:;
    l_20.f_0 = esi;
    l_24.f_0 = 1u;
    l_28.f_0 = 4u;
    l_2c.f_0 = (uintptr_t)(&l_8);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_8);
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        l_4 = l_4;
        t26 = (XI_AT(-48) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)esi, (uintptr_t)(&l_8), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a9cb9:;
    if (eax != 1u)
    {
        goto L_102a9d28;
    }
E_102a9cc1:;
    l_20.f_0 = esi;
    l_24.f_0 = eax;
    l_28.f_0 = 4u;
    l_2c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        l_4 = l_4;
        t29 = (XI_AT(-48) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)esi, (uintptr_t)(&l_c), 4u, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_102a9ccf:;
    if (eax != 1u)
    {
        goto L_102a9d5c;
    }
E_102a9cdb:;
    t31 = l_c;
    l_20.f_0 = t31;
    t32 = l_8.f_0;
    l_24.f_0 = t32;
    l_28.f_0 = (uintptr_t)((struct o_10299d80_v190 *)edi);
    *out_edx = t32;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) sqVtxAllocateField((struct o_102a99a0_0 *)((struct o_10299d80_v190 *)edi), t32, t31, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    edx = t33;
E_102a9ceb:;
    l_2c.f_0 = esi;
    t34 = l_c * l_10;
    l_30.f_0 = t34;
    l_34.f_0 = 4u;
    t35 = *(uintptr_t *)((unsigned char *)((struct o_10299d80_v190 *)edi) + XI_BY(0x54, 0x9c) + ((int32_t)((uint32_t)l_8.f_0)) * XI_BY(4, 8));
    l_38.f_0 = t35;
    *out_eax = t35;
    *out_ecx = t34;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        t36 = (XI_AT(-60) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)esi, t35, 4u, t34, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t37 = (*out_ecx);
    eax = t36;
    ecx = t37;
E_102a9d06:;
    if (eax != l_c * l_10)
    {
        goto L_102a9d90;
    }
E_102a9d16:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)l_4))
    {
        eax = l_4;
        ebx = (uint32_t)ebx + 1u;
        goto L_102a9caa;
    }
L_102a9d1f:;
E_102a9d1f:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return ((struct o_102a9bb0_v434 *)edi);
L_102a9d28:;
E_102a9d28:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t50 = ((XI_AT(-36) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t51 = (*out_ecx);
    t52 = (uint32_t)(*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_102a9d32:;
    l_24.f_0 = 0x1fdu;
    l_28.f_0 = (uintptr_t)(&g_103be750);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be750);
        t53 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_102a9d46:;
    l_30.f_0 = (uintptr_t)(&g_103be948);
    *out_ebx = ebx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-52, (uintptr_t)(&g_103be948), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be948));
    }
E_102a9d50:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
L_102a9d5c:;
E_102a9d5c:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t44 = ((XI_AT(-36) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (uint32_t)(*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_102a9d66:;
    l_24.f_0 = 0x1feu;
    l_28.f_0 = (uintptr_t)(&g_103be750);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be750);
        t47 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_102a9d7a:;
    l_30.f_0 = (uintptr_t)(&g_103be948);
    *out_ebx = ebx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-52, (uintptr_t)(&g_103be948), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be948));
    }
E_102a9d84:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
L_102a9d90:;
E_102a9d90:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t38 = ((XI_AT(-36) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a9d9a:;
    l_24.f_0 = 0x209u;
    l_28.f_0 = (uintptr_t)(&g_103be750);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be750);
        t41 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_102a9dae:;
    l_30.f_0 = (uintptr_t)(&g_103be948);
    *out_ebx = ebx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-52, (uintptr_t)(&g_103be948), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be948));
    }
E_102a9db8:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0;
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) sqVtxLoad(((a0) == 0x102a9bbeu ? 1u : (a0) == 0x102a9bc7u ? 2u : (a0) == 0x102a9bd6u ? 3u : (a0) == 0x102a9bdeu ? 4u : (a0) == 0x102a9be8u ? 5u : (a0) == 0x102a9bfcu ? 6u : (a0) == 0x102a9c06u ? 7u : (a0) == 0x102a9c12u ? 8u : (a0) == 0x102a9c19u ? 9u : (a0) == 0x102a9c2du ? 10u : (a0) == 0x102a9c37u ? 11u : (a0) == 0x102a9c43u ? 12u : (a0) == 0x102a9c48u ? 13u : (a0) == 0x102a9c64u ? 14u : (a0) == 0x102a9c6cu ? 15u : (a0) == 0x102a9c76u ? 16u : (a0) == 0x102a9c8au ? 17u : (a0) == 0x102a9c94u ? 18u : (a0) == 0x102a9ca0u ? 19u : (a0) == 0x102a9caau ? 20u : (a0) == 0x102a9cb9u ? 21u : (a0) == 0x102a9cc1u ? 22u : (a0) == 0x102a9ccfu ? 23u : (a0) == 0x102a9cdbu ? 24u : (a0) == 0x102a9cebu ? 25u : (a0) == 0x102a9d06u ? 26u : (a0) == 0x102a9d16u ? 27u : (a0) == 0x102a9d1fu ? 28u : (a0) == 0x102a9d28u ? 29u : (a0) == 0x102a9d32u ? 30u : (a0) == 0x102a9d46u ? 31u : (a0) == 0x102a9d50u ? 32u : (a0) == 0x102a9d5cu ? 33u : (a0) == 0x102a9d66u ? 34u : (a0) == 0x102a9d7au ? 35u : (a0) == 0x102a9d84u ? 36u : (a0) == 0x102a9d90u ? 37u : (a0) == 0x102a9d9au ? 38u : (a0) == 0x102a9daeu ? 39u : (a0) == 0x102a9db8u ? 40u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
