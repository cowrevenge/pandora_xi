/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295740 */
#define XI_TYPED
#include "sqmoMixerMotionAddInputMotion_10295740.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "sqmoMixerMotionEntrySize_10295670.h"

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
/* not converted yet: Sqgx_in_file_sqArray_e */
#ifdef XI_JUDGE32
#include "Sqgx_in_file_sqArray_e_102a3890.h"
#ifdef XI_STACK
#define Sqgx_in_file_sqArray_e(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (Sqgx_in_file_sqArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define Sqgx_in_file_sqArray_e(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (Sqgx_in_file_sqArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void Sqgx_in_file_sqArray_e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Sqgx_in_file_sqArray_e(sp, ...) (Sqgx_in_file_sqArray_e)(__VA_ARGS__)
#endif
/* not converted yet: sqmoMixerMotionAddInputMotion_inner_step */
#ifdef XI_JUDGE32
#include "sqmoMixerMotionAddInputMotion_inner_step_102a3c10.h"
#define sqmoMixerMotionAddInputMotion_inner_step(a0, a1, a2, a3, a4) (sqmoMixerMotionAddInputMotion_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void sqmoMixerMotionAddInputMotion_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmoMixerMotionAddInputMotion(uint32_t pnx_entry, struct o_1027e1f0_v402 *arg1, struct o_10071d80_3 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10295740_v84 *t12;
    uint32_t t13;
    struct o_10295740_v91 *t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10295760;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1029576d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1029579a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102957a1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102957b0;
        default:
            break;
    }
E_10295740:;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (uintptr_t)arg2, (uintptr_t)arg2));
    t2 = (*out_edx);
    if (((int32_t)arg1->f_2c->f_1c) <= 0)
    {
        ecx = arg1->f_2c->f_1c;
        edx = t2;
        goto L_1029579a;
    }
    eax = (uintptr_t)arg1->f_2c;
    ecx = arg1->f_2c->f_1c;
    edx = t2;
    edi = t1;
E_10295760:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t3 = (XI_AT(-20) sqmoMixerMotionEntrySize(((void *)(*out_ecx)), (void *)arg1, (uintptr_t)arg1, out_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (edi == t3)
    {
        ecx = t4;
        edx = t5;
        goto L_1029579a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_1029576d:;
    *out_ebx = (uintptr_t)arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    t9 = (XI_AT(-32) sqmoMixerMotionEntrySize(((void *)(*out_ecx)), (void *)arg1, (uintptr_t)arg1, out_eax, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = (uintptr_t)arg2;
    sq_debug_printf(-44, (uintptr_t)(&g_103bb8f8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb8f8));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1029579a:;
E_1029579a:;
    if (arg1->f_2c != 0)
    {
        eax = (uintptr_t)arg1->f_2c;
    }
    else
    {
        eax = (uintptr_t)arg1->f_2c;
    E_102957a1:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (Sqgx_in_file_sqArray_e(-24, 4u, 4u, 0u, 0u, edi, 0u, out_eax, out_ecx, out_edx), ((struct o_10295740_v84 *)(*out_eax)));
        t13 = (uint32_t)(*out_edx);
        arg1->f_2c = (struct o_10295740_v91 *)t12;
        eax = (uintptr_t)t12;
        edx = t13;
    }
E_102957b0:;
    t14 = arg1->f_2c;
    sqmoMixerMotionAddInputMotion_inner_step((uintptr_t)t14, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef Sqgx_in_file_sqArray_e
#undef sqmoMixerMotionAddInputMotion_inner_step
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotionAddInputMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) sqmoMixerMotionAddInputMotion(((a0) == 0x10295760u ? 1u : (a0) == 0x1029576du ? 2u : (a0) == 0x1029579au ? 3u : (a0) == 0x102957a1u ? 4u : (a0) == 0x102957b0u ? 5u : 0u), (struct o_1027e1f0_v402 *)(uintptr_t)(a1), (struct o_10071d80_3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
