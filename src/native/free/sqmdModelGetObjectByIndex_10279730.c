/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279730 */
#define XI_TYPED
#include "sqmdModelGetObjectByIndex_10279730.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"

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
struct o_10279730_r *sqmdModelGetObjectByIndex(void *self, struct o_10279730_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg3) >= 0)
    {
        goto L_10279761;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_18.f_0 = arg3;
        sq_debug_printf(-32, (uintptr_t)(&g_103b3d54), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3d54));
    }
    return 0;
L_10279761:;
    if ((uint32_t)arg2 > 5u)
    {
        goto L_1027980f;
    }
    switch ((uint32_t)arg2)
    {
        case 0:
            goto L_10279775;
        case 1:
            goto L_10279787;
        case 2:
            goto L_10279799;
        case 3:
            goto L_102797ab;
        case 4:
            goto L_102797bd;
        case 5:
            goto L_102797cf;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10279775:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_24))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_1c[(int32_t)((uint32_t)arg3)];
L_10279787:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_34))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_2c[(int32_t)((uint32_t)arg3)];
L_10279799:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_44))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_3c[(int32_t)((uint32_t)arg3)];
L_102797ab:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_58))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_4c[(int32_t)((uint32_t)arg3)];
L_102797bd:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_68))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_60[(int32_t)((uint32_t)arg3)];
L_102797cf:;
    if (((int32_t)arg3) >= ((int32_t)arg1->f_58))
    {
        goto L_102797e1;
    }
    return (struct o_10279730_r *)arg1->f_50[(int32_t)((uint32_t)arg3)];
L_102797e1:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (SqmdModel_ItemKindName(arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    {
        l_20.f_0 = arg3;
        sq_debug_printf(-40, (uintptr_t)(&g_103b3d18), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3d18));
    }
    return 0;
L_1027980f:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t11 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    {
        l_18.f_0 = arg2;
        sq_debug_printf(-32, (uintptr_t)(&g_103b3cfc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3cfc));
    }
    return 0;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelGetObjectByIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmdModelGetObjectByIndex((void *)(uintptr_t)(a0), (struct o_10279730_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
