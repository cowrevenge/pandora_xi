/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b9120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_102b9120.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy(uint32_t pnx_entry, uintptr_t arg1, uint32_t *arg2, struct o_102b9120_3 *arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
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
    _Alignas(16) unsigned char xi_block[256];
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_10 (*(struct o_102b7fa0_v267 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9130;
        case 2:
            eax = (*out_eax);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9134;
        case 3:
            eax = (*out_eax);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9137;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b913b;
        case 5:
            eax = (*out_eax);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b913f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9146;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9150;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9159;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b915f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9161;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b9165;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102b8830_1 *)arg1)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b8830_1 *)arg1)->f_34;
    E_102b9134:;
        edi = ((struct o_102b8830_v40 *)eax)->f_54;
    }
    else
    {
        eax = (uintptr_t)((struct o_102b8830_1 *)arg1)->f_34;
    E_102b9130:;
        edi = 0u;
    }
E_102b9137:;
    if (eax != 0)
    {
    E_102b913f:;
        ecx = (uintptr_t)((struct o_102b8830_v43 *)eax)->a_54[(int32_t)(((struct o_102b8830_1 *)arg1)->f_44)];
    }
    else
    {
    E_102b913b:;
        ecx = 0u;
    }
E_102b9146:;
    ((struct o_n22779 *)&l_10.p_8)->f_0 = (uintptr_t)arg2;
    eax = 0u;
L_102b9150:;
E_102b9150:;
    if (((uint32_t *)ecx)[(int32_t)(arg2[(int32_t)((uint32_t)eax)])] == 5u)
    {
        goto L_102b9161;
    }
E_102b9159:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102b9150;
    }
E_102b915f:;
L_102b9165:;
E_102b9165:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(((struct o_n22779 *)&l_10.p_8)), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t1 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_24.f_0 = t1;
    l_28.f_0 = (uintptr_t)arg3;
    *out_edx = t1;
    sq_vec3_copy((struct o_10274670_0 *)arg3, (struct o_1010b4a0_v134 *)t1);
    t2 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(((struct o_n22779 *)&l_10.p_8)), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_34.f_0 = t3;
    l_38.f_0 = (uintptr_t)(&arg3->a_c[0]);
    *out_ecx = (uintptr_t)(&arg3->a_c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[0]), (struct o_1010b4a0_v134 *)t3);
    t4 = (*out_ecx);
    l_3c.f_0 = (uintptr_t)(&l_10);
    l_40.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    t5 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_n22779 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_4c.f_0 = t6;
    l_50.f_0 = (uintptr_t)(&arg3->a_c[1]);
    *out_edx = (uintptr_t)(&arg3->a_c[1]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[1]), (struct o_1010b4a0_v134 *)t6);
    t7 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&arg_at_4);
    l_58.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_1c.f_0 = t8;
    l_20.f_0 = (uintptr_t)(&arg3->a_c[2]);
    *out_ecx = (uintptr_t)(&arg3->a_c[2]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[2]), (struct o_1010b4a0_v134 *)t8);
    t9 = (*out_ecx);
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t10 = sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_102bc450_1 *)(((struct o_n22779 *)&l_10.p_8)), (struct o_102bc450_1 *)(&l_10));
    t11 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t12 = sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t13 = (*out_ecx);
    l_30.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t14 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t15 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_3c.f_0 = t15;
    l_40.f_0 = (uintptr_t)(&arg3->a_c[3]);
    *out_ecx = (uintptr_t)(&arg3->a_c[3]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[3]), (struct o_1010b4a0_v134 *)t15);
    t16 = (*out_ecx);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t17 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_4c.f_0 = t17;
    l_50.f_0 = (uintptr_t)(&arg3->a_c[4]);
    *out_eax = (uintptr_t)(&arg3->a_c[4]);
    *out_edx = t17;
    t18 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[4]), (struct o_1010b4a0_v134 *)t17);
    t19 = (*out_edx);
    l_54.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t20 = sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t21 = (*out_ecx);
    l_58.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)(&l_10));
    t22 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t23 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_24.f_0 = t23;
    l_28.f_0 = (uintptr_t)(&arg3->a_c[5]);
    *out_ecx = (uintptr_t)(&arg3->a_c[5]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[5]), (struct o_1010b4a0_v134 *)t23);
    t24 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t25 = (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_n22779 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t26 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_30.f_0 = (uintptr_t)(((struct o_n22779 *)&l_10.p_8));
        l_2c.f_0 = (uintptr_t)(&l_10);
        sqshQuadMeshCalcVertexIndices_logic_small_y((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    }
    t27 = (*out_ecx);
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t28 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_40.f_0 = t28;
    l_44.f_0 = (uintptr_t)(&arg3->a_c[6]);
    *out_eax = (uintptr_t)(&arg3->a_c[6]);
    t29 = sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[6]), (struct o_1010b4a0_v134 *)t28);
    l_48.f_0 = (uintptr_t)(&arg_at_4);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t30 = (*out_edx);
    t31 = ((uint32_t)arg1 * 0xcu) + (uint32_t)edi;
    l_50.f_0 = t31;
    l_54.f_0 = (uintptr_t)(&arg3->a_c[7]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg3->a_c[7]), (struct o_1010b4a0_v134 *)t31);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b9161:;
E_102b9161:;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)((uint8_t)eax);
    goto L_102b9165;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy(((a0) == 0x102b9130u ? 1u : (a0) == 0x102b9134u ? 2u : (a0) == 0x102b9137u ? 3u : (a0) == 0x102b913bu ? 4u : (a0) == 0x102b913fu ? 5u : (a0) == 0x102b9146u ? 6u : (a0) == 0x102b9150u ? 7u : (a0) == 0x102b9159u ? 8u : (a0) == 0x102b915fu ? 9u : (a0) == 0x102b9161u ? 10u : (a0) == 0x102b9165u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (struct o_102b9120_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
