/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279c10 */
#define XI_TYPED
#include "sqmdModelFindObjectByName_10279c10.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemKind4_102798d0.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sqScript_TokenEquals_1028a170.h"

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
struct o_10279c10_v66 *sqmdModelFindObjectByName(void *self, struct o_10004ed0_0 *arg4, struct o_10279c10_2 *arg1, struct o_100384b0_1 *arg2, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct x_menu_conf1 *t1;
    struct o_10279c10_v66 *t10;
    struct o_10279c10_v66 *t11;
    struct o_10279c10_v66 *t12;
    struct o_10279c10_v66 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct x_menu_conf1 **t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10279c10_v66 *t9;
    if (arg2 == 0)
    {
        goto L_10279c7a;
    }
    if (((int32_t)arg1->f_7c) <= 0)
    {
        eax = arg1->f_7c;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10279c51;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_10279c2d:;
    if (arg1->f_74[(int32_t)((uint32_t)edi)] != arg3)
    {
        goto L_10279c49;
    }
    t1 = arg1->f_70[(int32_t)((uint32_t)edi)];
    *out_ebx = arg3;
    t2 = arg1->f_70;
    t3 = (uint32_t)(XI_AT(-28) sqScript_TokenEquals((uintptr_t)t2, (struct o_10108b50_v680 *)t1, (*out_eax), (*out_ebx), (uintptr_t)t1, (uintptr_t)arg2, out_ecx, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t5;
        goto L_10279c81;
    }
    ecx = t4;
    edx = t5;
L_10279c49:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_7c))
    {
        edi = ((uint32_t)edi) + 1u;
        goto L_10279c2d;
    }
    eax = arg1->f_7c;
L_10279c51:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103b37ec);
        sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (SqmdModel_ItemKindName(arg3, &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    {
        l_28.f_0 = (uintptr_t)arg2;
        sq_debug_printf(-48, (uintptr_t)(&g_103b3d94), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3d94));
    }
L_10279c7a:;
    *out_ebx = in_ebx;
    return 0;
L_10279c81:;
    t6 = arg1->f_78[(int32_t)((uint32_t)edi)];
    t7 = (uintptr_t)arg1->f_78;
    arg4->f_0 = t6;
    if ((uint32_t)arg3 > 4u)
    {
        eax = t7;
        goto L_10279ce4;
    }
    eax = t7;
    edi = t6;
    switch ((uint32_t)arg3)
    {
        case 0:
            goto L_10279c99;
        case 1:
            goto L_10279ca8;
        case 2:
            goto L_10279cb7;
        case 3:
            goto L_10279cc6;
        case 4:
            goto L_10279cd5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10279c99:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-28) SqmdModel_GetItemKind0((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    }
    *out_ebx = in_ebx;
    return t13;
L_10279ca8:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-28) SqmdModel_GetItemKind1((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    }
    *out_ebx = in_ebx;
    return t12;
L_10279cb7:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    }
    *out_ebx = in_ebx;
    return t11;
L_10279cc6:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-28) SqmdModel_GetItemKind3((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    }
    *out_ebx = in_ebx;
    return t10;
L_10279cd5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-28) SqmdModel_GetItemKind4((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    }
    *out_ebx = in_ebx;
    return t9;
L_10279ce4:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg4;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103b37ec);
        t14 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    {
        l_20.f_0 = arg3;
        sq_debug_printf(-40, (uintptr_t)(&g_103b3d7c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3d7c));
    }
    *out_ebx = in_ebx;
    return 0;
}

#undef sq_debug_printf
#undef l_18
#undef l_20
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindObjectByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdModelFindObjectByName((void *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10279c10_2 *)(uintptr_t)(a2), (struct o_100384b0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
