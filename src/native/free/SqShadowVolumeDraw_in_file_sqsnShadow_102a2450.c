/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2450 */
#define XI_TYPED
#include "SqShadowVolumeDraw_in_file_sqsnShadow_102a2450.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"
#include "call_sqsnShadowVolumeSetPass_stub_102981f0.h"

/* not converted yet: sqgxMatrixShape */
#ifdef XI_JUDGE32
#include "sqgxMatrixShape_10283e20.h"
#define sqgxMatrixShape(a0, a1, a2, a3) (sqgxMatrixShape)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxMatrixShape(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxMatrixUpdate */
#ifdef XI_JUDGE32
#include "sqgxMatrixUpdate_10284430.h"
#ifdef XI_STACK
#define sqgxMatrixUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxMatrixUpdate)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define sqgxMatrixUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxMatrixUpdate)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void sqgxMatrixUpdate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxMatrixUpdate(sp, ...) (sqgxMatrixUpdate)(__VA_ARGS__)
#endif
/* not converted yet: SqPlanarShadow_do_SetCurrentIndex */
#ifdef XI_JUDGE32
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#ifdef XI_STACK
#define SqPlanarShadow_do_SetCurrentIndex(sp, a0, a1, a3, a4, a5, a6) (SqPlanarShadow_do_SetCurrentIndex)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define SqPlanarShadow_do_SetCurrentIndex(sp, a0, a1, a3, a4, a5, a6) (SqPlanarShadow_do_SetCurrentIndex)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void SqPlanarShadow_do_SetCurrentIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqPlanarShadow_do_SetCurrentIndex(sp, ...) (SqPlanarShadow_do_SetCurrentIndex)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqshTriStrip_b */
#ifdef XI_JUDGE32
#include "game_in_file_sqshTriStrip_b_102ab880.h"
#ifdef XI_STACK
#define game_in_file_sqshTriStrip_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (game_in_file_sqshTriStrip_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define game_in_file_sqshTriStrip_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (game_in_file_sqshTriStrip_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void game_in_file_sqshTriStrip_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshTriStrip_b(sp, ...) (game_in_file_sqshTriStrip_b)(__VA_ARGS__)
#endif
void SqShadowVolumeDraw_in_file_sqsnShadow(uint32_t pnx_entry, struct o_102a2450_1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102a2450_8 *machine_edi, struct o_102a2450_9 *machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_102a2450_12 *t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            goto E_102a246f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            goto E_102a247a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            goto E_102a248e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a248f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24bd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24c6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24db;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24e4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24ea;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24f1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a24f8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a2501;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a2509;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a2513;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a251d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a251f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a2529;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a252c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_10;
            goto E_102a253c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_c;
            goto E_102a253d;
        default:
            break;
    }
E_102a2450:;
    t1 = arg1->f_40->a_14[(int32_t)arg_0x8].f_0;
    *out_eax = t1;
    *out_edx = (uintptr_t)arg1->f_40;
    t2 = (uintptr_t)arg1->f_40;
    t3 = arg_0x8;
    t4 = ((XI_AT(-80) SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(t1, out_eax, out_ecx, out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    edi = (uint32_t)t2 + (t3 * 0x30u);
E_102a246f:;
    *out_ecx = *((uintptr_t *)edi);
    *out_edx = edx;
    t6 = *((uintptr_t *)edi);
    (SqPlanarShadow_do_SetCurrentIndex(-80, (uintptr_t)arg1, t6, t6, out_eax, out_ecx, out_edx), 0u);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ecx = t7;
    edx = t8;
E_102a247a:;
    t9 = ((struct o_102a2450_v152 *)edi)->f_4;
    arg_0x8 = 0u;
    if (((int32_t)t9) <= 0)
    {
        eax = t9;
    }
    else
    {
    E_102a248e:;
        ebx = 0u;
    L_102a248f:;
    E_102a248f:;
        t10 = ((struct o_102a2450_v156 *)edi)->f_8[(int32_t)((uint32_t)ebx)];
        if (((struct o_n9140 *)arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0)->a_0[(int32_t)(t10 & 0x7fffu)].f_14 != 0)
        {
            eax = ((struct o_n9140 *)arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0)->a_0[(int32_t)(t10 & 0x7fffu)].f_14;
            ecx = arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0;
            edx = (uintptr_t)arg1->f_48;
            esi = (uintptr_t)(&((struct o_n9140 *)arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0)->a_0[(int32_t)(t10 & 0x7fffu)]);
        }
        else
        {
            ecx = arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0;
            edx = (uintptr_t)arg1->f_48;
            esi = (uintptr_t)(&((struct o_n9140 *)arg1->f_48->a_28[(int32_t)(((int32_t)t10) >> 0x10u)].f_0)->a_0[(int32_t)(t10 & 0x7fffu)]);
        E_102a24bd:;
            if (((struct o_102a2450_v175 *)esi)->f_c != 0)
            {
                ebx = (uintptr_t)((struct o_102a2450_v175 *)esi)->f_c;
            }
            else
            {
            E_102a24c4:;
                ebx = (uintptr_t)(*((struct o_102a2450_7 **)esi));
            }
        E_102a24c6:;
            t11 = ((struct o_102a2450_v178 *)ebx)->f_44;
            *out_eax = t11;
            *out_ecx = ecx;
            *out_edx = edx;
            t12 = ((XI_AT(-36) SqMem_AllocZeroed(t11, 4u, (uintptr_t)(&g_103bd5d4), 0x1abu, 0u, (uintptr_t)((struct o_102a2450_v178 *)ebx), (uintptr_t)((struct o_102a2450_v156 *)edi), esi, out_eax, out_ecx, out_edx)), (struct o_102a2450_12 *)0);
            t13 = (*out_ecx);
            t14 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t12;
            ecx = t13;
            edx = t14;
        E_102a24db:;
            ((struct o_102a2450_v194 *)esi)->f_14 = (uintptr_t)((struct o_102a2450_12 *)eax);
            *out_eax = (uintptr_t)((struct o_102a2450_12 *)eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t15 = (game_in_file_sqshTriStrip_b(-40, 0x0u, (uintptr_t)((struct o_102a2450_7 *)ebx), in_df, in_ebp, (uintptr_t)((struct o_102a2450_7 *)ebx), (uintptr_t)((struct o_102a2450_v156 *)edi), edx, (uintptr_t)((struct o_102a2450_v194 *)esi), in_ebp, (uintptr_t)((struct o_102a2450_7 *)ebx), (uintptr_t)((struct o_102a2450_v156 *)edi), (uintptr_t)((struct o_102a2450_v194 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
            t16 = (*out_ecx);
            t17 = (uint32_t)(*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        E_102a24e4:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            t18 = XI_CALL_AT(-36, (uintptr_t)c_102aa5a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
            t19 = (*out_ecx);
            t20 = (uint32_t)(*out_edx);
            eax = t18;
            ecx = t19;
            edx = t20;
        E_102a24ea:;
            ebx = arg_0x8;
        }
    E_102a24f1:;
        if (((struct o_102a2450_v232 *)esi)->f_1d != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a2450_v232 *)esi)->f_1d;
        E_102a24f8:;
            t21 = ((struct o_1000be50_v51 *)esi)->f_4;
            *out_eax = eax;
            *out_ecx = t21;
            *out_edx = edx;
            t22 = (sqgxMatrixShape(t21, eax, out_ecx, out_edx), 0u);
            t23 = (uint32_t)(*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        E_102a2501:;
            *out_ecx = ecx;
            *out_edx = edx;
            (sqgxMatrixUpdate(-20, 0u, 0u, ebx, (uintptr_t)((struct o_102a2450_v156 *)edi), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t25 = (*out_ecx);
            t26 = (uint32_t)(*out_edx);
            ecx = t25;
            edx = t26;
        E_102a2509:;
            if (((struct o_102a2450_v270 *)esi)->f_8c == 0u)
            {
            E_102a251f:;
                *out_ecx = ecx;
                *out_edx = (uint32_t)edx;
                XI_CALL_AT(-16, (uintptr_t)c_102a2210, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)((struct o_102a2450_v156 *)edi)->f_0);
                t30 = (*out_ecx);
                t31 = (uint32_t)(*out_edx);
                ecx = t30;
                edx = t31;
            }
            else
            {
                eax = ((struct o_102a2450_v270 *)esi)->f_8c;
            E_102a2513:;
                *out_ecx = ecx;
                *out_edx = ((struct o_102a2450_v156 *)edi)->f_0;
                t27 = (uint32_t)((struct o_102a2450_v156 *)edi)->f_0;
                XI_CALL_AT(-16, (uintptr_t)c_102a2200, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)t27);
                t28 = (*out_ecx);
                t29 = (uint32_t)(*out_edx);
                ecx = t28;
                edx = t29;
            E_102a251d:;
            }
        E_102a2529:;
        }
    E_102a252c:;
        t32 = ((struct o_102a2450_v156 *)edi)->f_4;
        arg_0x8 = (uint32_t)((uint32_t)ebx + 1u);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t32))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_102a248f;
        }
        eax = t32;
    E_102a253c:;
    }
E_102a253d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    (XI_AT(0) call_sqsnShadowVolumeSetPass_stub(ecx, eax, ebx, edi, esi, out_edx));
    return;
}

#undef sqgxMatrixShape
#undef sqgxMatrixUpdate
#undef SqPlanarShadow_do_SetCurrentIndex
#undef game_in_file_sqshTriStrip_b
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_in_file_sqsnShadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) SqShadowVolumeDraw_in_file_sqsnShadow(((a0) == 0x102a246fu ? 1u : (a0) == 0x102a247au ? 2u : (a0) == 0x102a248eu ? 3u : (a0) == 0x102a248fu ? 4u : (a0) == 0x102a24bdu ? 5u : (a0) == 0x102a24c4u ? 6u : (a0) == 0x102a24c6u ? 7u : (a0) == 0x102a24dbu ? 8u : (a0) == 0x102a24e4u ? 9u : (a0) == 0x102a24eau ? 10u : (a0) == 0x102a24f1u ? 11u : (a0) == 0x102a24f8u ? 12u : (a0) == 0x102a2501u ? 13u : (a0) == 0x102a2509u ? 14u : (a0) == 0x102a2513u ? 15u : (a0) == 0x102a251du ? 16u : (a0) == 0x102a251fu ? 17u : (a0) == 0x102a2529u ? 18u : (a0) == 0x102a252cu ? 19u : (a0) == 0x102a253cu ? 20u : (a0) == 0x102a253du ? 21u : 0u), (struct o_102a2450_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102a2450_8 *)(uintptr_t)(a8), (struct o_102a2450_9 *)(uintptr_t)(a9), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
