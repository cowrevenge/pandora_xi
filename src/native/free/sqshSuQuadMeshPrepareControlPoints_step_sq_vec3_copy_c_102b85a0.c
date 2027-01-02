/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b85a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c_102b85a0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, struct o_102b85a0_3 *arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uint32_t t31;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85b4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85b7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85c4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85c9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85d2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85d4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b85df;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102b7fa0_1 *)arg1)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b7fa0_1 *)arg1)->f_34;
    E_102b85b4:;
        edi = ((struct o_1002dc10_v2434 *)eax)->f_54;
    }
    else
    {
    E_102b85b0:;
        edi = 0u;
    }
E_102b85b7:;
    ((struct o_102b8b70_v571 *)&l_10.p_8)->f_0 = (struct o_n22571 *)arg2;
    eax = 0u;
    ecx = (uint32_t)arg2 + 0x10u;
L_102b85c4:;
E_102b85c4:;
    if (((struct o_100013c0_t3 *)ecx)->f_0 == 0u)
    {
        goto L_102b85d4;
    }
E_102b85c9:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 4u;
        goto L_102b85c4;
    }
    ecx = (uint32_t)ecx + 4u;
E_102b85d2:;
L_102b85df:;
E_102b85df:;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
        t2 = 0u;
    }
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = ((uint32_t)arg1 * 0xcu) + edi;
    l_2c.f_0 = t4;
    l_30.f_0 = (uintptr_t)arg3;
    *out_ecx = t4;
    sq_vec3_copy((struct o_10274670_0 *)arg3, (struct o_1010b4a0_v134 *)t4);
    t5 = (*out_ecx);
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = ((uint32_t)arg1 * 0xcu) + edi;
    l_3c.f_0 = t6;
    l_40.f_0 = (uintptr_t)(&arg3->a_c[0]);
    *out_eax = (uintptr_t)(&arg3->a_c[0]);
    t7 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[0]), (struct o_1010b4a0_v134 *)t6);
    l_44.f_0 = (uintptr_t)(&l_10);
    l_48.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t10 = sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    l_54.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t11 = ((uint32_t)arg1 * 0xcu) + edi;
    l_58.f_0 = t11;
    l_5c.f_0 = (uintptr_t)(&arg3->a_c[1]);
    *out_edx = (uintptr_t)(&arg3->a_c[1]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[1]), (struct o_1010b4a0_v134 *)t11);
    t12 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = ((uint32_t)arg1 * 0xcu) + edi;
    l_24.f_0 = t13;
    l_28.f_0 = (uintptr_t)(&arg3->a_c[2]);
    *out_ecx = (uintptr_t)(&arg3->a_c[2]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[2]), (struct o_1010b4a0_v134 *)t13);
    t14 = (uintptr_t)((struct o_102b7fa0_v111 *)(*out_ecx));
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_28.f_0 = (uintptr_t)(&arg3->a_c[2]);
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-52) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, ((struct o_102b7fa0_v111 *)(*out_ecx)), (struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = ((uint32_t)arg1 * 0xcu) + edi;
    l_3c.f_0 = t16;
    l_40.f_0 = (uintptr_t)(&arg3->a_c[3]);
    *out_edx = (uintptr_t)(&arg3->a_c[3]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[3]), (struct o_1010b4a0_v134 *)t16);
    t17 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t18 = ((uint32_t)arg1 * 0xcu) + edi;
    l_4c.f_0 = t18;
    l_50.f_0 = (uintptr_t)(&arg3->a_c[4]);
    *out_ecx = (uintptr_t)(&arg3->a_c[4]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[4]), (struct o_1010b4a0_v134 *)t18);
    t19 = (*out_ecx);
    l_54.f_0 = (uintptr_t)(&l_10);
    l_58.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t20 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t21 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t22 = (*out_ecx);
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t23 = ((uint32_t)arg1 * 0xcu) + edi;
    l_28.f_0 = t23;
    l_2c.f_0 = (uintptr_t)(&arg3->a_c[5]);
    *out_eax = (uintptr_t)(&arg3->a_c[5]);
    t24 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[5]), (struct o_1010b4a0_v134 *)t23);
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t25 = ((uint32_t)arg1 * 0xcu) + edi;
    l_38.f_0 = t25;
    l_3c.f_0 = (uintptr_t)(&arg3->a_c[6]);
    *out_ecx = t25;
    *out_edx = (uintptr_t)(&arg3->a_c[6]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[6]), (struct o_1010b4a0_v134 *)t25);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_40.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    t28 = sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (*out_esi), (*out_esi), &pnx_callee_esi);
    l_44.f_0 = (uintptr_t)(&l_10);
    l_48.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_40.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
        l_3c.f_0 = (uintptr_t)(&arg3->a_c[6]);
        (sqshQuadMeshCalcVertexIndices_logic_small_f((void *)((struct o_102b7fa0_v267 *)(*out_ecx)), (struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t29 = (uintptr_t)((struct o_102b7fa0_v267 *)(*out_ecx));
    t30 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v267 *)(*out_ecx)));
    t31 = 0u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    l_54.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t32 = ((uint32_t)arg1 * 0xcu) + edi;
    l_58.f_0 = t32;
    l_5c.f_0 = (uintptr_t)(&arg3->a_c[7]);
    *out_edx = (uintptr_t)(&arg3->a_c[7]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[7]), (struct o_1010b4a0_v134 *)t32);
    t33 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t34 = ((uint32_t)arg1 * 0xcu) + edi;
    l_24.f_0 = t34;
    l_28.f_0 = (uintptr_t)(&arg3->a_c[8]);
    *out_ecx = (uintptr_t)(&arg3->a_c[8]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[8]), (struct o_1010b4a0_v134 *)t34);
    t35 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t36 = (sqshQuadMeshCalcVertexIndices_logic_small_l((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t37 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)(&l_10));
    t38 = (*out_ecx);
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t39 = ((uint32_t)arg1 * 0xcu) + edi;
    l_40.f_0 = t39;
    l_44.f_0 = (uintptr_t)(&arg3->a_c[9]);
    *out_eax = (uintptr_t)(&arg3->a_c[9]);
    t40 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[9]), (struct o_1010b4a0_v134 *)t39);
    l_48.f_0 = (uintptr_t)(&arg_at_4);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t41 = (*out_edx);
    t42 = ((uint32_t)arg1 * 0xcu) + edi;
    l_50.f_0 = t42;
    l_54.f_0 = (uintptr_t)(&arg3->a_c[10]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[10]), (struct o_1010b4a0_v134 *)t42);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b85d4:;
E_102b85d4:;
    t1 = g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_1;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)((uint8_t)t1);
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    goto L_102b85df;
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
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c(((a0) == 0x102b85b0u ? 1u : (a0) == 0x102b85b4u ? 2u : (a0) == 0x102b85b7u ? 3u : (a0) == 0x102b85c4u ? 4u : (a0) == 0x102b85c9u ? 5u : (a0) == 0x102b85d2u ? 6u : (a0) == 0x102b85d4u ? 7u : (a0) == 0x102b85dfu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102b85a0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
