/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3790 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshDraw_102b3790.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemFree_10276110.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"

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
uintptr_t game_in_file_sqshDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_102b2f60_10 *machine_ebx, uintptr_t machine_edi, struct o_102b3790_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_102b2f60_10 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b379c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b37a3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102b37c7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102b37cf;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b3806;
        default:
            break;
    }
    if (((struct o_102b3790_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b3790_10 *)arg_0x4);
        goto L_102b3806;
    }
    esi = (uintptr_t)((struct o_102b3790_10 *)arg_0x4)->f_34;
E_102b379c:;
    if (((struct o_10071270_2 *)esi)->f_14 == 0)
    {
        eax = ((struct o_10071270_2 *)esi)->f_14;
        goto L_102b3806;
    }
    eax = ((struct o_10071270_2 *)esi)->f_14;
E_102b37a3:;
    *out_eax = eax;
    *out_ecx = eax;
    {
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-32) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103bfd88), 0x2f0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b2f60_10 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    if (((int32_t)((struct o_10056ef0_0 *)esi)->f_14) <= 0)
    {
        ecx = t2;
        ebx = (uintptr_t)t1;
        edi = ((struct o_10056ef0_0 *)esi)->f_14;
        goto L_102b37cf;
    }
    eax = 0u;
    ecx = t2;
    ebx = (uintptr_t)t1;
    edi = ((struct o_10056ef0_0 *)esi)->f_14;
L_102b37c7:;
E_102b37c7:;
    *(uintptr_t *)((unsigned char *)((struct o_102b3790_v56 *)ebx) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = (uint32_t)eax;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)edi))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102b37c7;
    }
L_102b37cf:;
E_102b37cf:;
    t3 = ((struct o_102b3790_v61 *)esi)->f_14;
    t4 = ((struct o_102b3790_v61 *)esi)->f_54;
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = t3;
    t5 = (game_in_file_sqshDraw_shared_step_a(t4, t3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = ((XI_AT(-24) sqgxShapeBegin(0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-36) sqgxContext_BatchIndices(0u, 1u, ((struct o_1028a820_2 *)ebx), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 1u, edi, (uintptr_t)((struct o_1028a820_2 *)ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-36) game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (uint32_t)(XI_AT(-48) sqMemFree((uintptr_t)((struct o_1028a820_2 *)ebx), (uintptr_t)(&g_103bfd88), 0x300u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_102b3806:;
E_102b3806:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bfd88);
        t19 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103bfd80);
    arg_0x4 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    {
        *out_ecx = t20;
        *out_edx = t21;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
}

#undef sq_debug_printf
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) game_in_file_sqshDraw(((a0) == 0x102b379cu ? 1u : (a0) == 0x102b37a3u ? 2u : (a0) == 0x102b37c7u ? 3u : (a0) == 0x102b37cfu ? 4u : (a0) == 0x102b3806u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_102b2f60_10 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102b3790_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
