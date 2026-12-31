/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3790 */
#define XI_TYPED
#include "game_in_file_sqshDraw_102b3790.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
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
/* not converted yet: game_in_file_sqshDraw_shared_step_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#define game_in_file_sqshDraw_shared_step_a(a0, a1, a2, a3, a4) (game_in_file_sqshDraw_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void game_in_file_sqshDraw_shared_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxShapeBegin */
#ifdef XI_JUDGE32
#include "sqgxShapeBegin_1028b000.h"
#ifdef XI_STACK
#define sqgxShapeBegin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxShapeBegin)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define sqgxShapeBegin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxShapeBegin)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void sqgxShapeBegin(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxShapeBegin(sp, ...) (sqgxShapeBegin)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqshDraw_shared_step */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#ifdef XI_STACK
#define game_in_file_sqshDraw_shared_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(game_in_file_sqshDraw_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define game_in_file_sqshDraw_shared_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(game_in_file_sqshDraw_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t game_in_file_sqshDraw_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshDraw_shared_step(sp, ...) (game_in_file_sqshDraw_shared_step)(__VA_ARGS__)
#endif
uintptr_t game_in_file_sqshDraw(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001e70_v183 *machine_ebx, uintptr_t machine_edi, struct o_102b3790_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx = (uint32_t)in_ebx;
    uintptr_t ecx;
    uintptr_t edi = (uint32_t)in_edi;
    uintptr_t esi;
    struct o_10001e70_v183 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102b379c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102b37a3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_ebx = l_8;
            in_esi = l_4;
            *out_ebx = l_8;
            *out_edi = l_c;
            *out_esi = l_4;
            goto E_102b37c7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_ebx = l_8;
            in_esi = l_4;
            *out_ebx = l_8;
            *out_edi = l_c;
            *out_esi = l_4;
            goto E_102b37cf;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102b3806;
        default:
            break;
    }
E_102b3790:;
    if (((struct o_102b3790_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b3790_10 *)arg_0x4);
        goto L_102b3806;
    }
    esi = (uintptr_t)((struct o_102b3790_10 *)arg_0x4)->f_34;
E_102b379c:;
    if (((struct o_1008e290_v38 *)esi)->f_14 == 0)
    {
        eax = ((struct o_1008e290_v38 *)esi)->f_14;
        goto L_102b3806;
    }
    eax = ((struct o_1008e290_v38 *)esi)->f_14;
E_102b37a3:;
    *out_eax = eax;
    *out_ecx = eax;
    t1 = ((XI_AT(-32) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103bfd88), 0x2f0u, 0u, ebx, edi, (uintptr_t)((struct o_10056ef0_0 *)esi), out_eax, out_ecx, out_edx)), ((struct o_10001e70_v183 *)(*out_eax)));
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
    ((uint32_t *)ebx)[(int32_t)((uint32_t)eax)] = (uint32_t)eax;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)edi))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102b37c7;
    }
L_102b37cf:;
E_102b37cf:;
    t3 = ((struct o_102b3790_v60 *)esi)->f_14;
    t4 = ((struct o_102b3790_v60 *)esi)->f_54;
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = t3;
    t5 = (uintptr_t)(game_in_file_sqshDraw_shared_step_a(t4, t3, out_eax, out_ecx, out_edx), ((struct o_102b3360_v235 *)(*out_eax)));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (uint32_t)(sqgxShapeBegin(-24, 0x0u, 0u, 0u, ebx, edi, (*out_edx), (uintptr_t)((struct o_102b3790_v60 *)esi), 0u, ebx, edi, (uintptr_t)((struct o_102b3790_v60 *)esi), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = XI_CALL_AT(-20, (uintptr_t)c_1028a820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)ebx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = game_in_file_sqshDraw_shared_step(-36, 0u, edi, (uintptr_t)((struct o_102b3790_v60 *)esi), out_eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = ((uint32_t)sqMemFree(-48, ebx, (uintptr_t)(&g_103bfd88), 0x300u, 0u, out_eax, out_ecx, out_edx));
    t18 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_102b3806:;
E_102b3806:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t19 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103bfd80);
    arg_0x4 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return sq_debug_printf(-20, t20, out_eax, out_ecx, out_edx, t20);
}

#undef sqMemFree
#undef sq_debug_printf
#undef game_in_file_sqshDraw_shared_step_a
#undef sqgxShapeBegin
#undef game_in_file_sqshDraw_shared_step
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) game_in_file_sqshDraw(((a0) == 0x102b379cu ? 1u : (a0) == 0x102b37a3u ? 2u : (a0) == 0x102b37c7u ? 3u : (a0) == 0x102b37cfu ? 4u : (a0) == 0x102b3806u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_10001e70_v183 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102b3790_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
