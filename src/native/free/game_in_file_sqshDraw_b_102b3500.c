/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3500 */
#define XI_TYPED
#include "game_in_file_sqshDraw_b_102b3500.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVec_Normalize_10274910.h"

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
/* not converted yet: game_in_file_sqshDraw_a_shared_step_c */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#define game_in_file_sqshDraw_a_shared_step_c(a0) (game_in_file_sqshDraw_a_shared_step_c)((uint32_t)(uintptr_t)(a0))
#else
extern void game_in_file_sqshDraw_a_shared_step_c(uintptr_t);
#endif
/* not converted yet: sqgxContext_BatchIndices */
#ifdef XI_JUDGE32
#include "sqgxContext_BatchIndices_1028a820.h"
#ifdef XI_STACK
#define sqgxContext_BatchIndices(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (sqgxContext_BatchIndices)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define sqgxContext_BatchIndices(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (sqgxContext_BatchIndices)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void sqgxContext_BatchIndices(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_BatchIndices(sp, ...) (sqgxContext_BatchIndices)(__VA_ARGS__)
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
/* not converted yet: game_in_file_sqshCurves_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqshCurves_a_102ae020.h"
#ifdef XI_STACK
#define game_in_file_sqshCurves_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (game_in_file_sqshCurves_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define game_in_file_sqshCurves_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (game_in_file_sqshCurves_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void game_in_file_sqshCurves_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshCurves_a(sp, ...) (game_in_file_sqshCurves_a)(__VA_ARGS__)
#endif
/* not converted yet: sqshDraw_in_file_sqshDraw */
#ifdef XI_JUDGE32
#include "sqshDraw_in_file_sqshDraw_102b3360.h"
#ifdef XI_STACK
#define sqshDraw_in_file_sqshDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(sqshDraw_in_file_sqshDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define sqshDraw_in_file_sqshDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(sqshDraw_in_file_sqshDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t sqshDraw_in_file_sqshDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshDraw_in_file_sqshDraw(sp, ...) (sqshDraw_in_file_sqshDraw)(__VA_ARGS__)
#endif
uintptr_t game_in_file_sqshDraw_b(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1028a770_0 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1026e110_v1 **)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_1028a770_0 **l_8;
    struct o_1026e110_v1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d15;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = (uint32_t)in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1026e110_v1 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1028a770_0 **t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1028a770_0 **t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1028a770_0 *t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_1028a770_0 **t8;
    struct o_102b3500_11 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            *out_edi = l_c;
            goto E_102b3513;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            *out_edi = l_c;
            goto E_102b351e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            *out_edi = l_c;
            goto E_102b3525;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            *out_edi = l_c;
            goto E_102b3532;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b353e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b3541;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b3547;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b3549;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b354f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35a2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35aa;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35b7;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35cc;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35d2;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35eb;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b35ef;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b3620;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_18;
            goto E_102b3624;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b3500_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            *out_edi = l_c;
            goto E_102b365f;
        default:
            break;
    }
E_102b3500:;
    if (((struct o_102b3500_11 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
        ecx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4)->f_34;
        edx = in_edx;
        goto L_102b365f;
    }
    eax = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
    ecx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4)->f_34;
E_102b3513:;
    if (((struct o_102b3500_v142 *)ecx)->a_0[5].f_0 == 0)
    {
        edx = ((struct o_102b3500_v142 *)ecx)->a_0[5].f_0;
        goto L_102b365f;
    }
    edx = ((struct o_102b3500_v142 *)ecx)->a_0[5].f_0;
E_102b351e:;
    if (((struct o_102b3500_v145 *)eax)->f_4c != 0)
    {
        edi = ((struct o_102b3500_v145 *)eax)->f_4c;
        goto L_102b3532;
    }
E_102b3525:;
    arg_0x4 = (uintptr_t)((struct o_102b3360_13 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return sqshDraw_in_file_sqshDraw(0, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_102b3360_13 *)eax), ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (uintptr_t)((struct o_102b3360_13 *)arg_0x4), arg_0x8, out_eax, out_ebp, out_ebx, out_ecx, out_edi, out_edx, out_esi);
L_102b3532:;
E_102b3532:;
    if (((int32_t)((struct o_102b3360_v308 *)eax)->f_44) <= 0)
    {
        edx = ((struct o_102b3360_v308 *)eax)->f_44;
        esi = 0u;
    }
    else
    {
        edx = ((struct o_102b3360_v308 *)eax)->f_44;
    E_102b353e:;
        ecx = (uintptr_t)((struct o_102b3500_v176 *)eax)->f_48;
        esi = 0u;
    L_102b3541:;
    E_102b3541:;
        if (((int32_t)((struct o_102b3500_v177 *)ecx)->a_0[0].f_0) <= ((int32_t)esi))
        {
            eax = ((struct o_102b3500_v177 *)ecx)->a_0[0].f_0;
        }
        else
        {
            eax = ((struct o_102b3500_v177 *)ecx)->a_0[0].f_0;
        E_102b3547:;
            esi = eax;
        }
    E_102b3549:;
        if (edx != 1u)
        {
            ecx = (uint32_t)ecx + 4u;
            edx = (uint32_t)edx - 1u;
            goto L_102b3541;
        }
        ecx = (uint32_t)ecx + 4u;
        edx = (uint32_t)edx - 1u;
    }
E_102b354f:;
    t1 = ((uint32_t)esi - 3u) * (uint32_t)edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = ((XI_AT(-44) SqMem_AllocZeroed(t1, 0xcu, (uintptr_t)(&g_103bfd88), 0x275u, ebp, ebx, edi, esi, out_eax, out_ecx, out_edx)), ((struct o_1026e110_v1 *)(*out_eax)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = ((XI_AT(-60) SqMem_AllocZeroed(t1, 0xcu, (uintptr_t)(&g_103bfd88), 0x276u, ebp, ebx, edi, esi, out_eax, out_ecx, out_edx)), ((struct o_1028a770_0 *)(*out_eax)));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t8 = ((XI_AT(-76) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bfd88), 0x277u, ebp, ebx, edi, esi, out_eax, out_ecx, out_edx)), ((struct o_1028a770_0 **)(*out_eax)));
    if (((int32_t)t1) <= 0)
    {
        ecx = (uintptr_t)t8;
        ebp = (uintptr_t)t2;
        esi = t1;
        edi = (uintptr_t)t5;
        loc_4 = (uintptr_t)t2;
        loc_8 = (uintptr_t)t8;
        goto L_102b35aa;
    }
    eax = 0u;
    ecx = (uintptr_t)t8;
    ebp = (uintptr_t)t2;
    esi = t1;
    edi = (uintptr_t)t5;
    loc_4 = (uintptr_t)t2;
    loc_8 = (uintptr_t)t8;
L_102b35a2:;
E_102b35a2:;
    ((struct o_1028a770_0 **)ecx)[(int32_t)((uint32_t)eax)] = (struct o_1028a770_0 *)eax;
    if (((int32_t)(eax + 1u)) < ((int32_t)esi))
    {
        eax = eax + 1u;
        goto L_102b35a2;
    }
L_102b35aa:;
E_102b35aa:;
    if (((int32_t)((struct o_102b3500_11 *)arg_0x4)->f_44) <= 0)
    {
        eax = ((struct o_102b3500_11 *)arg_0x4)->f_44;
        edx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
        goto L_102b3624;
    }
    edx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
    ebx = 0u;
L_102b35b7:;
E_102b35b7:;
    t9 = ((struct o_102b3500_11 *)arg_0x4);
    *out_eax = (uintptr_t)t9;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = (game_in_file_sqshCurves_a(-48, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1026e110_v1 *)ebp), (uintptr_t)((struct o_1028a770_0 *)edi), (uintptr_t)t9, ebx, esi, ebx, edx, out_eax, out_ecx, out_edx), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)esi) <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    E_102b35cc:;
        arg_0x8 = esi;
        ebp = (uintptr_t)((struct o_1028a770_0 *)edi);
    L_102b35d2:;
    E_102b35d2:;
        *out_ecx = ecx;
        *out_edx = edx;
        (SqVec_Normalize((struct o_1001e6d0_1 *)ebp, edx, pnx_st, pnx_top, 0u, out_ecx, out_edx), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = xi_fpop(pnx_st, pnx_top);
        t16 = (uint32_t)arg_0x8 - 1u;
        t17 = arg_0x8;
        arg_0x8 = t16;
        if (t17 != 1u)
        {
            eax = t16;
            ecx = t13;
            edx = t14;
            ebp = (uint32_t)ebp + 0xcu;
            goto L_102b35d2;
        }
        eax = t16;
        ecx = t13;
        edx = t14;
    E_102b35eb:;
        ebp = (uintptr_t)((struct o_1026e110_v1 *)loc_4);
    }
E_102b35ef:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (uintptr_t)(game_in_file_sqshDraw_shared_step_a((uintptr_t)((struct o_1026e110_v1 *)ebp), esi, out_eax, out_ecx, out_edx), ((struct o_102b3360_v235 *)(*out_eax)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = (game_in_file_sqshDraw_a_shared_step_c((uintptr_t)((struct o_1028a770_0 *)edi)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (uint32_t)(sqgxShapeBegin(-40, 0x0u, 0u, (uintptr_t)((struct o_1026e110_v1 *)ebp), ebx, (uintptr_t)((struct o_1028a770_0 *)edi), edx, esi, (uintptr_t)((struct o_1026e110_v1 *)ebp), ebx, (uintptr_t)((struct o_1028a770_0 *)edi), esi, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t25 = (*out_edx);
    *out_ecx = (uintptr_t)((struct o_1028a770_0 **)loc_8);
    *out_edx = t25;
    t26 = (sqgxContext_BatchIndices(-36, 0x0u, 3u, (uintptr_t)((struct o_1028a770_0 **)loc_8), (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 3u, esi, (uintptr_t)((struct o_1028a770_0 **)loc_8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    t27 = ((struct o_1028a770_0 **)(*out_ecx));
    t28 = (*out_edx);
    *out_ecx = (uintptr_t)t27;
    t29 = game_in_file_sqshDraw_shared_step(-28, (uintptr_t)((struct o_1026e110_v1 *)ebp), (uintptr_t)((struct o_1028a770_0 *)edi), esi, out_eax, out_ecx, out_edx);
    t30 = ((struct o_1028a770_0 **)(*out_ecx));
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102b3500_11 *)arg_0x4)->f_44))
    {
        ecx = (uintptr_t)t30;
        edx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
        ebx = (uint32_t)ebx + 1u;
        goto L_102b35b7;
    }
    eax = t29;
    edx = (uintptr_t)((struct o_102b3500_11 *)arg_0x4);
E_102b3620:;
    ecx = loc_8;
L_102b3624:;
E_102b3624:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = ((uint32_t)sqMemFree(-40, ecx, (uintptr_t)(&g_103bfd88), 0x29cu, 0u, out_eax, out_ecx, out_edx));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)(*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = ((uint32_t)sqMemFree(-52, ebp, (uintptr_t)(&g_103bfd88), 0x29du, 0u, out_eax, out_ecx, out_edx));
    t35 = (uint32_t)(*out_ecx);
    t36 = (uint32_t)(*out_edx);
    *out_edx = t36;
    t37 = ((uint32_t)sqMemFree(-64, edi, (uintptr_t)(&g_103bfd88), 0x29eu, 0u, out_eax, out_ecx, out_edx));
    t38 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    *out_edx = t38;
    return t37;
L_102b365f:;
E_102b365f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103bfd80);
    arg_0x4 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    *out_edx = t41;
    return sq_debug_printf(-28, t40, out_eax, out_ecx, out_edx, t40);
}

#undef sqMemFree
#undef sq_debug_printf
#undef game_in_file_sqshDraw_shared_step_a
#undef game_in_file_sqshDraw_a_shared_step_c
#undef sqgxContext_BatchIndices
#undef sqgxShapeBegin
#undef game_in_file_sqshDraw_shared_step
#undef game_in_file_sqshCurves_a
#undef sqshDraw_in_file_sqshDraw
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a10) game_in_file_sqshDraw_b(((a0) == 0x102b3513u ? 1u : (a0) == 0x102b351eu ? 2u : (a0) == 0x102b3525u ? 3u : (a0) == 0x102b3532u ? 4u : (a0) == 0x102b353eu ? 5u : (a0) == 0x102b3541u ? 6u : (a0) == 0x102b3547u ? 7u : (a0) == 0x102b3549u ? 8u : (a0) == 0x102b354fu ? 9u : (a0) == 0x102b35a2u ? 10u : (a0) == 0x102b35aau ? 11u : (a0) == 0x102b35b7u ? 12u : (a0) == 0x102b35ccu ? 13u : (a0) == 0x102b35d2u ? 14u : (a0) == 0x102b35ebu ? 15u : (a0) == 0x102b35efu ? 16u : (a0) == 0x102b3620u ? 17u : (a0) == 0x102b3624u ? 18u : (a0) == 0x102b365fu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
