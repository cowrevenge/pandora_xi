/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7fa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e_102b7fa0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, struct o_102b7fa0_3 *arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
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
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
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
    uint32_t esi;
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
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b7fb0;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b7fb4;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b7fb7;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102b7fa0_1 *)arg1)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b7fa0_1 *)arg1)->f_34;
    E_102b7fb4:;
        esi = ((struct o_1002dc10_v2434 *)eax)->f_54;
    }
    else
    {
    E_102b7fb0:;
        esi = 0u;
    }
E_102b7fb7:;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    ((struct o_102bc520_2 *)&l_10.p_8)->f_0 = (struct o_n22571 *)arg2;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)3u;
    *out_eax = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102bc520_2 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
        t1 = 0u;
    }
    t2 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t3 = (*out_ecx);
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t4 = ((uint32_t)arg1 * 0xcu) + esi;
    l_30.f_0 = t4;
    l_34.f_0 = (uintptr_t)arg3;
    *out_edx = t4;
    sq_vec3_copy((struct o_10274670_0 *)arg3, (struct o_1010b4a0_v134 *)t4);
    t5 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = ((uint32_t)arg1 * 0xcu) + esi;
    l_40.f_0 = t6;
    l_44.f_0 = (uintptr_t)(&arg3->a_30[0]);
    *out_eax = t6;
    *out_ecx = (uintptr_t)(&arg3->a_30[0]);
    t7 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[0]), (struct o_1010b4a0_v134 *)t6);
    t8 = (*out_ecx);
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t8;
    sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t11 = sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)(&l_10));
    t12 = (*out_edx);
    l_50.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t13 = sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t14 = (*out_ecx);
    l_54.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)(&l_10));
    t15 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    l_5c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = ((uint32_t)arg1 * 0xcu) + esi;
    l_1c.f_0 = t16;
    l_20.f_0 = (uintptr_t)(&arg3->a_30[4]);
    *out_ecx = (uintptr_t)(&arg3->a_30[4]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[4]), (struct o_1010b4a0_v134 *)t16);
    t17 = (*out_ecx);
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t18 = ((uint32_t)arg1 * 0xcu) + esi;
    l_2c.f_0 = t18;
    l_30.f_0 = (uintptr_t)(&arg3->a_30[8]);
    *out_eax = (uintptr_t)(&arg3->a_30[8]);
    t19 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[8]), (struct o_1010b4a0_v134 *)t18);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    {
        l_30.f_0 = (uintptr_t)(&arg3->a_30[8]);
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-60) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102bc520_2 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t22 = sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_40.f_0 = (uintptr_t)(&arg_at_4);
    l_44.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t23 = ((uint32_t)arg1 * 0xcu) + esi;
    l_48.f_0 = t23;
    l_4c.f_0 = (uintptr_t)(&arg3->a_0[3]);
    *out_edx = (uintptr_t)(&arg3->a_0[3]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_0[3]), (struct o_1010b4a0_v134 *)t23);
    t24 = (*out_edx);
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    l_54.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t25 = ((uint32_t)arg1 * 0xcu) + esi;
    l_58.f_0 = t25;
    l_5c.f_0 = (uintptr_t)(&arg3->a_30[1]);
    *out_ecx = (uintptr_t)(&arg3->a_30[1]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[1]), (struct o_1010b4a0_v134 *)t25);
    t26 = (uintptr_t)((struct o_102b7fa0_v111 *)(*out_ecx));
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, ((struct o_102b7fa0_v111 *)(*out_ecx)), (struct o_102bc560_2 *)(((struct o_102bc520_2 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t29 = (*out_ecx);
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t30 = ((uint32_t)arg1 * 0xcu) + esi;
    l_30.f_0 = t30;
    l_34.f_0 = (uintptr_t)(&arg3->a_30[5]);
    *out_eax = (uintptr_t)(&arg3->a_30[5]);
    t31 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[5]), (struct o_1010b4a0_v134 *)t30);
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t32 = ((uint32_t)arg1 * 0xcu) + esi;
    l_40.f_0 = t32;
    l_44.f_0 = (uintptr_t)(&arg3->a_30[9]);
    *out_edx = (uintptr_t)(&arg3->a_30[9]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[9]), (struct o_1010b4a0_v134 *)t32);
    t33 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&l_10);
    l_4c.f_0 = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    t34 = (sqshQuadMeshCalcVertexIndices_logic_small_l((struct o_102b7fa0_v111 *)(((struct o_102bc520_2 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t35 = (*out_ecx);
    l_50.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t36 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&arg_at_4);
    l_58.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t37 = ((uint32_t)arg1 * 0xcu) + esi;
    l_1c.f_0 = t37;
    l_20.f_0 = (uintptr_t)(&arg3->a_0[6]);
    *out_ecx = (uintptr_t)(&arg3->a_0[6]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_0[6]), (struct o_1010b4a0_v134 *)t37);
    t38 = (*out_ecx);
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t39 = ((uint32_t)arg1 * 0xcu) + esi;
    l_2c.f_0 = t39;
    l_30.f_0 = (uintptr_t)(&arg3->a_30[2]);
    *out_eax = (uintptr_t)(&arg3->a_30[2]);
    *out_edx = t39;
    t40 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[2]), (struct o_1010b4a0_v134 *)t39);
    t41 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t42 = sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t43 = (*out_ecx);
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t43;
    sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t46 = sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t47 = (*out_edx);
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t48 = (*out_ecx);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t49 = ((uint32_t)arg1 * 0xcu) + esi;
    l_4c.f_0 = t49;
    l_50.f_0 = (uintptr_t)(&arg3->a_30[6]);
    *out_eax = (uintptr_t)(&arg3->a_30[6]);
    t50 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[6]), (struct o_1010b4a0_v134 *)t49);
    l_54.f_0 = (uintptr_t)(&arg_at_4);
    l_58.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t51 = ((uint32_t)arg1 * 0xcu) + esi;
    l_1c.f_0 = t51;
    l_20.f_0 = (uintptr_t)(&arg3->a_30[10]);
    *out_edx = (uintptr_t)(&arg3->a_30[10]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[10]), (struct o_1010b4a0_v134 *)t51);
    t52 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(((struct o_102bc520_2 *)&l_10.p_8));
    t53 = (sqshQuadMeshCalcVertexIndices_logic_small_l((struct o_102b7fa0_v111 *)(((struct o_102bc520_2 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t54 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t54;
    sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t57 = sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t58 = ((uint32_t)arg1 * 0xcu) + esi;
    l_3c.f_0 = t58;
    l_40.f_0 = (uintptr_t)(&arg3->a_0[9]);
    *out_edx = (uintptr_t)(&arg3->a_0[9]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_0[9]), (struct o_1010b4a0_v134 *)t58);
    t59 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t60 = ((uint32_t)arg1 * 0xcu) + esi;
    l_4c.f_0 = t60;
    l_50.f_0 = (uintptr_t)(&arg3->a_30[3]);
    *out_eax = t60;
    *out_ecx = (uintptr_t)(&arg3->a_30[3]);
    t61 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[3]), (struct o_1010b4a0_v134 *)t60);
    t62 = (*out_ecx);
    l_54.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t62;
    sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)(&l_10));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t65 = sqshQuadMeshCalcVertexIndices_logic_small_u((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t66 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v267 *)(*out_ecx)));
    t67 = (uintptr_t)((struct o_102b7fa0_v267 *)(*out_ecx));
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t68 = ((uint32_t)arg1 * 0xcu) + esi;
    l_28.f_0 = t68;
    l_2c.f_0 = (uintptr_t)(&arg3->a_30[7]);
    *out_eax = (uintptr_t)(&arg3->a_30[7]);
    t69 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[7]), (struct o_1010b4a0_v134 *)t68);
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t70 = (*out_edx);
    t71 = ((uint32_t)arg1 * 0xcu) + esi;
    l_38.f_0 = t71;
    l_3c.f_0 = (uintptr_t)(&arg3->a_30[11]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_30[11]), (struct o_1010b4a0_v134 *)t71);
    *out_esi = in_esi;
    *out_edi = in_edi;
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
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e(((a0) == 0x102b7fb0u ? 1u : (a0) == 0x102b7fb4u ? 2u : (a0) == 0x102b7fb7u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102b7fa0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
