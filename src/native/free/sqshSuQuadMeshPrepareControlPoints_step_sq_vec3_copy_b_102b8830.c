/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b8830 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b_102b8830.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, struct o_102b8830_3 *arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102b7fa0_v267 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    _Alignas(16) unsigned char xi_block[264];
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_10 (*(struct o_102b7fa0_v267 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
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
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_102b7fa0_v111 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8840;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8844;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8847;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b884b;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b884f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8856;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8860;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8869;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b886f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8871;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b887c;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102b8830_1 *)arg1)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b8830_1 *)arg1)->f_34;
    E_102b8844:;
        edi = ((struct o_102b8830_v40 *)eax)->f_54;
    }
    else
    {
        eax = (uintptr_t)((struct o_102b8830_1 *)arg1)->f_34;
    E_102b8840:;
        edi = 0u;
    }
E_102b8847:;
    if (eax != 0)
    {
    E_102b884f:;
        ecx = (uintptr_t)((struct o_102b8830_v43 *)eax)->a_54[(int32_t)(((struct o_102b8830_1 *)arg1)->f_44)];
    }
    else
    {
    E_102b884b:;
        ecx = 0u;
    }
E_102b8856:;
    ((struct o_102b8b70_v571 *)&l_10.p_8)->f_0 = (struct o_n22571 *)arg2;
    eax = 0u;
L_102b8860:;
E_102b8860:;
    if (((uint32_t *)ecx)[(int32_t)(((uint32_t *)arg2)[(int32_t)((uint32_t)eax)])] == 4u)
    {
        goto L_102b8871;
    }
E_102b8869:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102b8860;
    }
E_102b886f:;
    edx = arg2;
L_102b887c:;
E_102b887c:;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t3 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_2c.f_0 = t3;
    l_30.f_0 = (uintptr_t)arg3;
    *out_edx = t3;
    sq_vec3_copy((struct o_10274670_0 *)arg3, (struct o_1010b4a0_v134 *)t3);
    t4 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t5 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_3c.f_0 = t5;
    l_40.f_0 = (uintptr_t)(&arg3->a_c[0]);
    *out_ecx = (uintptr_t)(&arg3->a_c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[0]), (struct o_1010b4a0_v134 *)t5);
    t6 = (*out_ecx);
    l_44.f_0 = (uintptr_t)(&l_10);
    l_48.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_40.f_0 = (uintptr_t)(&arg3->a_c[0]);
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-76) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, (struct o_102b7fa0_v111 *)(*out_ecx), (struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_4c.f_0 = (uintptr_t)(&arg_at_4);
    l_50.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_54.f_0 = t8;
    l_58.f_0 = (uintptr_t)(&arg3->a_c[1]);
    *out_edx = (uintptr_t)(&arg3->a_c[1]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[1]), (struct o_1010b4a0_v134 *)t8);
    t9 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t10 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_24.f_0 = t10;
    l_28.f_0 = (uintptr_t)(&arg3->a_c[2]);
    *out_ecx = (uintptr_t)(&arg3->a_c[2]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[2]), (struct o_1010b4a0_v134 *)t10);
    t11 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    t12 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_3c.f_0 = t13;
    l_40.f_0 = (uintptr_t)(&arg3->a_c[3]);
    *out_edx = (uintptr_t)(&arg3->a_c[3]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[3]), (struct o_1010b4a0_v134 *)t13);
    t14 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t15 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_4c.f_0 = t15;
    l_50.f_0 = (uintptr_t)(&arg3->a_c[4]);
    *out_ecx = (uintptr_t)(&arg3->a_c[4]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[4]), (struct o_1010b4a0_v134 *)t15);
    t16 = (*out_ecx);
    l_54.f_0 = (uintptr_t)(&l_10);
    l_58.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t17 = (sqshQuadMeshCalcVertexIndices_logic_small_l((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t19 = (*out_ecx);
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t20 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_28.f_0 = t20;
    l_2c.f_0 = (uintptr_t)(&arg3->a_c[5]);
    *out_eax = (uintptr_t)(&arg3->a_c[5]);
    t21 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[5]), (struct o_1010b4a0_v134 *)t20);
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t22 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_38.f_0 = t22;
    l_3c.f_0 = (uintptr_t)(&arg3->a_c[6]);
    *out_edx = (uintptr_t)(&arg3->a_c[6]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[6]), (struct o_1010b4a0_v134 *)t22);
    t23 = (*out_edx);
    l_40.f_0 = (uintptr_t)(&l_10);
    l_44.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    t24 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t25 = (*out_ecx);
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t25;
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t28 = sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    l_54.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t29 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_58.f_0 = t29;
    l_5c.f_0 = (uintptr_t)(&arg3->a_c[7]);
    *out_edx = (uintptr_t)(&arg3->a_c[7]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[7]), (struct o_1010b4a0_v134 *)t29);
    t30 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t31 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_24.f_0 = t31;
    l_28.f_0 = (uintptr_t)(&arg3->a_c[8]);
    *out_ecx = (uintptr_t)(&arg3->a_c[8]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[8]), (struct o_1010b4a0_v134 *)t31);
    t32 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t33 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t34 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t35 = sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t36 = (*out_ecx);
    l_38.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t37 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&arg_at_4);
    l_40.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t38 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_44.f_0 = t38;
    l_48.f_0 = (uintptr_t)(&arg3->a_c[9]);
    *out_ecx = (uintptr_t)(&arg3->a_c[9]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[9]), (struct o_1010b4a0_v134 *)t38);
    t39 = (*out_ecx);
    l_4c.f_0 = (uintptr_t)(&arg_at_4);
    l_50.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t40 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_54.f_0 = t40;
    l_58.f_0 = (uintptr_t)(&arg3->a_c[10]);
    *out_eax = (uintptr_t)(&arg3->a_c[10]);
    t41 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[10]), (struct o_1010b4a0_v134 *)t40);
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (sqshQuadMeshCalcVertexIndices_logic_small_f((void *)((struct o_102b7fa0_v267 *)(*out_ecx)), (struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t44 = sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t45 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_30.f_0 = t45;
    l_34.f_0 = (uintptr_t)(&arg3->a_c[11]);
    *out_edx = (uintptr_t)(&arg3->a_c[11]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[11]), (struct o_1010b4a0_v134 *)t45);
    t46 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t47 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_40.f_0 = t47;
    l_44.f_0 = (uintptr_t)(&arg3->a_c[12]);
    *out_eax = t47;
    *out_ecx = (uintptr_t)(&arg3->a_c[12]);
    t48 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[12]), (struct o_1010b4a0_v134 *)t47);
    t49 = ((struct o_102b7fa0_v111 *)(*out_ecx));
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)t49;
    sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)(&l_10));
    t50 = (uintptr_t)((struct o_102b7fa0_v111 *)(*out_ecx));
    t51 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v111 *)(*out_ecx)));
    t52 = 0u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    l_54.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t53 = (*out_edx);
    t54 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_58.f_0 = t54;
    l_5c.f_0 = (uintptr_t)(&arg3->a_c[13]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[13]), (struct o_1010b4a0_v134 *)t54);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b8871:;
E_102b8871:;
    t1 = g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_1;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)((uint8_t)t1);
    edx = ((uint32_t)arg2 & 0xffffff00u) | t1;
    goto L_102b887c;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b(((a0) == 0x102b8840u ? 1u : (a0) == 0x102b8844u ? 2u : (a0) == 0x102b8847u ? 3u : (a0) == 0x102b884bu ? 4u : (a0) == 0x102b884fu ? 5u : (a0) == 0x102b8856u ? 6u : (a0) == 0x102b8860u ? 7u : (a0) == 0x102b8869u ? 8u : (a0) == 0x102b886fu ? 9u : (a0) == 0x102b8871u ? 10u : (a0) == 0x102b887cu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102b8830_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
