/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae020 */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_102ae020.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_102ae330.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_102ae180.h"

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
void game_in_file_sqshCurves_a(void *self, uintptr_t arg4, uintptr_t arg5, struct o_102ae020_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_34 == 0)
    {
        eax = arg1->f_34;
        ecx = (uintptr_t)self;
        goto L_102ae153;
    }
    eax = arg1->f_34;
    if (((struct o_102add50_v2 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_102add50_v2 *)eax)->f_14;
        goto L_102ae153;
    }
    ecx = ((struct o_102add50_v2 *)eax)->f_14;
    if (((int32_t)arg2) < 0)
    {
        goto L_102ae129;
    }
    if (((int32_t)arg2) >= ((int32_t)arg1->f_44))
    {
        goto L_102ae129;
    }
    if (arg4 != 0)
    {
        goto L_102ae07f;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bef68);
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bf1b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf1b4));
    }
    return;
L_102ae07f:;
    if (((struct o_102add50_v2 *)eax)->f_54 != 0u)
    {
        edx = ((struct o_102add50_v2 *)eax)->f_54;
        goto L_102ae0ab;
    }
    edx = ((struct o_102add50_v2 *)eax)->f_54;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bef68);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bf050), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf050));
    }
    return;
L_102ae0ab:;
    if (((int32_t)arg1->f_48[(int32_t)((uint32_t)arg2)]) >= 4)
    {
        ecx = (uintptr_t)arg1->f_48;
        edi = arg1->f_48[(int32_t)((uint32_t)arg2)];
        goto L_102ae0dd;
    }
    ecx = (uintptr_t)arg1->f_48;
    edi = arg1->f_48[(int32_t)((uint32_t)arg2)];
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bef68);
        t7 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    {
        l_20.f_0 = edi;
        sq_debug_printf(-40, (uintptr_t)(&g_103bf188), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf188));
    }
    return;
L_102ae0dd:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        esi = arg2;
    L_102ae0e4:;
        if (esi != 1u)
        {
            eax = ((uint32_t)eax) + (*((uint32_t *)ecx));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            esi = (uint32_t)esi - 1u;
            goto L_102ae0e4;
        }
        eax = ((uint32_t)eax) + (*((uint32_t *)ecx));
    }
    if (arg5 == 0)
    {
        eax = ((uint32_t)eax) * 3u;
        goto L_102ae112;
    }
    eax = ((uint32_t)eax) * 3u;
    t10 = (((uint32_t)eax) * 4u) + edx;
    {
        pnx_callee_eax = (uintptr_t)((void *)(*out_eax));
        ((XI_AT(-36) game_in_file_sqshCurves_a_step_sq_vec3_copy(0u, ((void *)(*out_ecx)), arg4, arg5, (uint32_t)edi, arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10003710_t3 *)reg_edi, (void *)reg_esi, t10, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
L_102ae112:;
    t11 = (((uint32_t)eax) * 4u) + edx;
    (XI_AT(-32) game_in_file_sqshCurves_a_step_sq_vec3_copy_a((struct o_102ae180_0 *)arg4, (uint32_t)edi, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, t11, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    return;
L_102ae129:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bef68);
        t12 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t13 = (*out_ecx);
    t14 = arg1->f_44;
    {
        l_20.f_0 = arg2;
        sq_debug_printf(-40, (uintptr_t)(&g_103bf140), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf140));
    }
    return;
L_102ae153:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bef68);
        t15 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    {
        l_1c.f_0 = (uintptr_t)(&g_103bf17c);
        sq_debug_printf(-36, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    return;
}

#undef sq_debug_printf
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) game_in_file_sqshCurves_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102ae020_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
