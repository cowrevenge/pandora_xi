/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqShadowVolumeDraw_in_file_sqsnShadow_102a2450.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"
#include "call_sq_debug_printf_stub_102a2200.h"
#include "call_sqsnShadowVolumeSetPass_stub_102981f0.h"
#include "game_in_file_sqshTriStrip_b_102ab880.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxMatrixUpdate_10284430.h"

void SqShadowVolumeDraw_in_file_sqsnShadow(uint32_t pnx_entry, struct o_102a2450_1 *arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102a2450_8 *machine_edi, struct o_102a2450_9 *machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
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
    uintptr_t t15;
    void *t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uint32_t t3;
    void *t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_102a246f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_102a247a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_102a248e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a248f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24bd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24c4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24c6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24db;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24e4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24ea;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24f1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a24f8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a2501;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a2509;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a2513;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a251d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a251f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a2529;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a252c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102a253c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_102a253d;
        default:
            break;
    }
    t1 = arg1->f_40->a_14[(int32_t)arg_0x8].f_0;
    *out_eax = t1;
    *out_edx = (uintptr_t)arg1->f_40;
    t2 = (uintptr_t)arg1->f_40;
    t3 = arg_0x8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = ((XI_AT(-92) SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    edi = (uint32_t)t2 + (t3 * 0x30u);
E_102a246f:;
    *out_ecx = *((uintptr_t *)edi);
    *out_edx = edx;
    t6 = *((uintptr_t *)edi);
    ((XI_AT(-32) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)arg1, 1u, t6, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    ecx = (uintptr_t)t7;
    edx = t8;
E_102a247a:;
    t9 = ((struct o_101e9ec0_v11 *)edi)->f_4;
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
        t10 = ((struct o_102a2450_v158 *)edi)->f_8[(int32_t)((uint32_t)ebx)];
        if ((*(uintptr_t *)((unsigned char *)(arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0) + XI_BY(0x14, 0x1c) + ((int32_t)(t10 & 0x7fffu)) * XI_BY(144, 156))) != 0)
        {
            eax = *(uintptr_t *)((unsigned char *)(arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0) + XI_BY(0x14, 0x1c) + ((int32_t)(t10 & 0x7fffu)) * XI_BY(144, 156));
            ecx = (uintptr_t)arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0;
            edx = (uintptr_t)arg1->f_48;
            esi = (uintptr_t)(((unsigned char *)(arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0) + ((int32_t)(t10 & 0x7fffu)) * XI_BY(144, 156)));
        }
        else
        {
            ecx = (uintptr_t)arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0;
            edx = (uintptr_t)arg1->f_48;
            esi = (uintptr_t)(((unsigned char *)(arg1->f_48->a_28[(int32_t)((uint32_t)(((int32_t)t10) >> 0x10u))].f_0) + ((int32_t)(t10 & 0x7fffu)) * XI_BY(144, 156)));
        E_102a24bd:;
            if (((struct o_102a2450_v177 *)esi)->f_c != 0)
            {
                ebx = (uintptr_t)((struct o_102a2450_v177 *)esi)->f_c;
            }
            else
            {
            E_102a24c4:;
                ebx = (uintptr_t)(*((struct o_102a2450_7 **)esi));
            }
        E_102a24c6:;
            t11 = ((struct o_102a2450_v180 *)ebx)->f_44;
            *out_eax = t11;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t12 = ((XI_AT(-36) SqMem_AllocZeroed(t11, 4u, (uintptr_t)(&g_103bd5d4), 0x1abu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a2450_12 *)pnx_callee_eax));
            }
            t13 = (*out_ecx);
            t14 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t12;
            ecx = t13;
            edx = t14;
        E_102a24db:;
            ((struct o_102a2450_v199 *)esi)->f_14 = (uintptr_t)((struct o_102a2450_12 *)eax);
            *out_eax = (uintptr_t)((struct o_102a2450_12 *)eax);
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_102a2450_12 *)(*out_eax));
                t15 = ((XI_AT(-40) game_in_file_sqshTriStrip_b(0u, (struct o_102ab880_1 *)((struct o_102a2450_7 *)ebx), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t16 = ((void *)(*out_ecx));
            t17 = (uint32_t)(*out_edx);
            eax = t15;
            ecx = (uintptr_t)t16;
            edx = t17;
        E_102a24e4:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)edx;
            t18 = XI_CALL_AT(-36, (uintptr_t)c_102aa5a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
            t19 = ((void *)(*out_ecx));
            t20 = (uint32_t)(*out_edx);
            eax = t18;
            ecx = (uintptr_t)t19;
            edx = t20;
        E_102a24ea:;
            ebx = arg_0x8;
        }
    E_102a24f1:;
        if (((struct o_102a2450_v239 *)esi)->f_1d != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a2450_v239 *)esi)->f_1d;
        E_102a24f8:;
            t21 = ((struct o_10010120_0 *)esi)->f_4;
            *out_eax = eax;
            *out_ecx = t21;
            *out_edx = edx;
            t22 = sqgxMatrixShape(t21, (*out_eax), out_ecx, out_edx);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        E_102a2501:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-20) sqgxMatrixUpdate(in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t25 = ((void *)(*out_ecx));
            t26 = (*out_edx);
            ecx = (uintptr_t)t25;
            edx = t26;
        E_102a2509:;
            if (((struct o_102a2450_v280 *)esi)->f_8c == 0u)
            {
            E_102a251f:;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)c_102a2210, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)((struct o_102a2450_v158 *)edi)->f_0);
                t30 = ((void *)(*out_ecx));
                t31 = (*out_edx);
                ecx = (uintptr_t)t30;
                edx = t31;
            }
            else
            {
                eax = ((struct o_102a2450_v280 *)esi)->f_8c;
            E_102a2513:;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = ((struct o_102a2450_v158 *)edi)->f_0;
                t27 = ((struct o_102a2450_v158 *)edi)->f_0;
                {
                    l_1c.f_0 = (uintptr_t)arg1;
                    l_18.f_0 = esi;
                    l_14.f_0 = t27;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-32) call_sq_debug_printf_stub((uintptr_t)((void *)(*out_ecx)), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                }
                t28 = ((void *)(*out_ecx));
                t29 = (*out_edx);
                ecx = (uintptr_t)t28;
                edx = t29;
            E_102a251d:;
            }
        E_102a2529:;
        }
    E_102a252c:;
        t32 = ((struct o_102a2450_v158 *)edi)->f_4;
        arg_0x8 = (uint32_t)ebx + 1u;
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
    {
        *out_edx = edx;
        {
            *out_eax = (XI_AT(0) call_sqsnShadowVolumeSetPass_stub(((void *)ecx), eax, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), out_edx));
            return;
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_in_file_sqsnShadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) SqShadowVolumeDraw_in_file_sqsnShadow(((a0) == 0x102a246fu ? 1u : (a0) == 0x102a247au ? 2u : (a0) == 0x102a248eu ? 3u : (a0) == 0x102a248fu ? 4u : (a0) == 0x102a24bdu ? 5u : (a0) == 0x102a24c4u ? 6u : (a0) == 0x102a24c6u ? 7u : (a0) == 0x102a24dbu ? 8u : (a0) == 0x102a24e4u ? 9u : (a0) == 0x102a24eau ? 10u : (a0) == 0x102a24f1u ? 11u : (a0) == 0x102a24f8u ? 12u : (a0) == 0x102a2501u ? 13u : (a0) == 0x102a2509u ? 14u : (a0) == 0x102a2513u ? 15u : (a0) == 0x102a251du ? 16u : (a0) == 0x102a251fu ? 17u : (a0) == 0x102a2529u ? 18u : (a0) == 0x102a252cu ? 19u : (a0) == 0x102a253cu ? 20u : (a0) == 0x102a253du ? 21u : 0u), (struct o_102a2450_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102a2450_8 *)(uintptr_t)(a8), (struct o_102a2450_9 *)(uintptr_t)(a9), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
