/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9dd0 */
#define XI_TYPED
#include "sqVtxSave_102a9dd0.h"
#include "sqIOWrite_10292200.h"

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
uint32_t sqVtxSave(uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    uint32_t l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102a9dd0_8 *esi;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (arg_0x8 == 0)
    {
        eax = in_eax;
        goto L_102a9e24;
    }
    edi = arg_0x8;
    if (((struct o_102a9dd0_8 *)arg_0x4) == 0)
    {
        eax = in_eax;
        goto L_102a9e24;
    }
    esi = ((struct o_102a9dd0_8 *)arg_0x4);
    l_14.f_0 = edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&l_4);
    t1 = esi->f_14;
    l_4 = t1;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t2 = (XI_AT(-36) sqIOWrite(0u, (void *)((uint32_t *)(*out_ecx)), edi, (uintptr_t)(&l_4), 4u, 1u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 1u)
    {
        goto L_102a9e2c;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    l_14.f_0 = 0x232u;
L_102a9e08:;
    l_18.f_0 = (uintptr_t)(&g_103be750);
    l_1c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103be750);
        t22 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&g_103be960);
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t25 = sq_debug_printf(-36, (uintptr_t)(&g_103be960), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be960));
    }
    eax = t25;
L_102a9e24:;
    return (uint32_t)eax & 0xffffff00u;
L_102a9e2c:;
    l_8 = 0u;
    arg_0x8 = 0u;
    eax = 0u;
    loc_8 = 0u;
L_102a9e3a:;
    t5 = esi->a_18[(int32_t)((uint32_t)eax)];
    t6 = esi->a_18[(int32_t)((uint32_t)eax)];
    arg_0x4 = t5;
    if (t6 == 0)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
        l_8 = (uint32_t)(loc_8 + 1u);
        loc_8 = loc_8 + 1u;
    }
    arg_0x8 = ((uint32_t)eax) + 1u;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 12)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102a9e3a;
    }
    l_14.f_0 = edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_8);
    t7 = (XI_AT(-36) sqIOWrite(0u, ((void *)(*out_ecx)), edi, (uintptr_t)(&l_8), 4u, 1u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        edx = t9;
        goto L_102a9e72;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    l_14.f_0 = 0x239u;
    goto L_102a9e08;
L_102a9e72:;
    arg_0x8 = 0u;
    eax = 0u;
L_102a9e78:;
    t10 = esi->a_18[(int32_t)((uint32_t)eax)];
    t11 = esi->a_18[(int32_t)((uint32_t)eax)];
    arg_0x4 = t10;
    if (t11 == 0)
    {
        goto L_102a9ee0;
    }
    ecx = t10;
    l_14.f_0 = edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&arg_at_8);
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (XI_AT(-36) sqIOWrite(0u, (void *)(*out_ecx), edi, (uintptr_t)(&arg_at_8), 4u, 1u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 1u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_102a9ef2;
    }
    eax = t12;
    edx = t14;
    l_14.f_0 = edi;
    l_18.f_0 = eax;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t15 = (XI_AT(-36) sqIOWrite(0u, (void *)((struct o_10001520_v178 *)(*out_ecx)), edi, (uintptr_t)(&arg_at_4), 4u, eax, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 1u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_102a9efc;
    }
    l_14.f_0 = edi;
    t18 = (uint32_t)arg_0x4 * l_4;
    l_18.f_0 = t18;
    l_1c.f_0 = 4u;
    t19 = esi->a_54[(int32_t)((uint32_t)arg_0x8)];
    l_20.f_0 = t19;
    *out_ecx = t18;
    t20 = (XI_AT(-36) sqIOWrite(0u, (void *)(*out_ecx), edi, t19, 4u, t18, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    if (t20 != (uint32_t)arg_0x4 * l_4)
    {
        eax = t20;
        ecx = t21;
        edx = (uint32_t)arg_0x4 * l_4;
        goto L_102a9f06;
    }
    edx = (uint32_t)arg_0x4 * l_4;
    eax = (uint32_t)arg_0x8;
L_102a9ee0:;
    arg_0x8 = ((uint32_t)eax) + 1u;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 12)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102a9e78;
    }
    eax = ((uint32_t)eax) + 1u;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
L_102a9ef2:;
    l_14.f_0 = 0x23fu;
    goto L_102a9e08;
L_102a9efc:;
    l_14.f_0 = 0x240u;
    goto L_102a9e08;
L_102a9f06:;
    l_14.f_0 = 0x241u;
    goto L_102a9e08;
    return 0u;
}

#undef sq_debug_printf
#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) sqVtxSave((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
