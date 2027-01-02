/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b8320 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_d_102b8320.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_d(uint32_t pnx_entry, struct o_102b8320_1 *arg1, struct o_102b8320_2 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_102b8320_8 *machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22778 *)(uintptr_t)(xi_my + (-24)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    _Alignas(16) unsigned char xi_block[304];
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_18 (*(struct o_n22778 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(116, 232)))
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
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
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102b8332;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102b8336;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102b8339;
        case 4:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18.f_0;
            loc_14 = ((struct o_1021c070_v28 *)&l_18.p_4)->f_0_4;
            loc_10 = (uintptr_t)((struct o_102b8320_v154 *)&l_18.p_8)->f_0;
            goto E_102b837f;
        case 5:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b83ef;
        case 6:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b83fb;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
    E_102b8336:;
        edi = ((struct o_1002dc10_v2434 *)eax)->f_54;
    }
    else
    {
    E_102b8332:;
        edi = 0u;
    }
E_102b8339:;
    t1 = edi + (arg2->a_0[0].f_0_4 * 0xcu);
    l_2c.f_0 = t1;
    l_30.f_0 = arg3;
    *out_ecx = arg2->a_0[0].f_0_4 * 3u;
    *out_edx = t1;
    t2 = arg2->a_0[0].f_0_4;
    sq_vec3_copy((struct o_10274670_0 *)arg3, (struct o_1010b4a0_v134 *)t1);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    l_34.f_0 = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    ((struct o_102b8320_v154 *)&l_18.p_8)->f_0 = (struct o_n22571 *)arg2;
    ((struct o_1021c070_v28 *)&l_18.p_c)->f_0_1 = (uint8_t)3u;
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(((struct o_102b8320_v154 *)&l_18.p_8)), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    l_18.f_0 = (struct o_n22571 *)arg2;
    t5 = ((struct o_1021c070_v28 *)&l_18.p_c)->f_0_4;
    ((struct o_1021c070_v28 *)&l_18.p_4)->f_0_4 = t5;
    edx = t5;
    ebp = arg3 + 0xcu;
    esi = 1u;
    loc_10 = (uintptr_t)arg2;
    loc_18 = (uintptr_t)arg2;
    loc_14 = t5;
L_102b837f:;
E_102b837f:;
    l_2c.f_0 = (uintptr_t)(&arg_at_c);
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = ((uint32_t)arg3 * 0xcu) + edi;
    l_34.f_0 = t7;
    l_38.f_0 = (uintptr_t)((struct o_102b8320_v73 *)ebp);
    *out_eax = t7;
    t8 = sq_vec3_copy((struct o_10274670_0 *)((struct o_102b8320_v73 *)ebp), (struct o_1010b4a0_v134 *)t7);
    l_3c.f_0 = (uintptr_t)(((struct o_102b7fa0_v111 *)&l_18.a_10[0]));
    l_40.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    (sqshQuadMeshCalcVertexIndices_logic_small_d((struct o_102bc450_1 *)(&l_18), (struct o_102bc450_1 *)(((struct o_102b7fa0_v111 *)&l_18.a_10[0])), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t9 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&arg_at_c);
    l_48.f_0 = (uintptr_t)(((struct o_102b7fa0_v111 *)&l_18.a_10[0]));
    *out_ecx = (uintptr_t)(((struct o_102b7fa0_v111 *)&l_18.a_10[0]));
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(((struct o_102b7fa0_v111 *)&l_18.a_10[0])), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = ((uint32_t)arg3 * 0xcu) + edi;
    l_4c.f_0 = t11;
    l_50.f_0 = (uintptr_t)(&((struct o_102b8320_v73 *)ebp)->a_c[0]);
    *out_eax = t11;
    *out_edx = (uint32_t)arg3 * 3u;
    t12 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8320_v73 *)ebp)->a_c[0]), (struct o_1010b4a0_v134 *)t11);
    t13 = (uint32_t)(*out_edx);
    l_54.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)(&l_18));
    t14 = (*out_ecx);
    if (((struct o_102b8320_v154 *)&l_18.p_8)->f_0 != l_18.f_0)
    {
        edx = (uintptr_t)((struct o_102b8320_v154 *)&l_18.p_8)->f_0;
        ebp = (uintptr_t)((((struct o_102b8320_v73 *)ebp) + (1)));
        esi = esi + 2u;
        loc_10 = (uintptr_t)((struct o_102b8320_v154 *)&l_18.p_8)->f_0;
        loc_18 = (uintptr_t)l_18.f_0;
        loc_14 = ((struct o_1021c070_v28 *)&l_18.p_4)->f_0_4;
        goto L_102b837f;
    }
    eax = (uintptr_t)l_18.f_0;
    ecx = t14;
    edx = (uintptr_t)((struct o_102b8320_v154 *)&l_18.p_8)->f_0;
    ebp = (uintptr_t)((((struct o_102b8320_v73 *)ebp) + (1)));
    esi = esi + 2u;
E_102b83ef:;
    if (((struct o_1021c070_v28 *)&l_18.p_c)->f_0_1 != ((struct o_1021c070_v28 *)&l_18.p_4)->f_0_1)
    {
        loc_10 = (uintptr_t)((struct o_102b8320_v154 *)&l_18.p_8)->f_0;
        loc_18 = (uintptr_t)l_18.f_0;
        loc_14 = ((struct o_1021c070_v28 *)&l_18.p_4)->f_0_4;
        goto L_102b837f;
    }
E_102b83fb:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    l_30.f_0 = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    ((struct o_102b8320_v154 *)&l_18.p_8)->f_0 = (struct o_n22571 *)arg2;
    ((struct o_1021c070_v28 *)&l_18.p_c)->f_0_1 = (uint8_t)1u;
    *out_eax = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    *out_edx = (uintptr_t)(&l_18);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        (XI_AT(-52) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8320_v154 *)&l_18.p_8)), (struct o_102b7fa0_v111 *)(&l_18), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
        t15 = 0u;
    }
    t16 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_18), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t17 = (*out_ecx);
    l_38.f_0 = (uintptr_t)(&arg_at_c);
    l_3c.f_0 = (uintptr_t)(&l_18);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t18 = ((uint32_t)arg3 * 0xcu) + edi;
    l_40.f_0 = t18;
    t19 = (uintptr_t)(&((struct o_1026e110_v1 *)arg3)->a_0[(int32_t)esi]);
    l_44.f_0 = t19;
    *out_ecx = t19;
    sq_vec3_copy((struct o_10274670_0 *)t19, (struct o_1010b4a0_v134 *)t18);
    t20 = (*out_ecx);
    l_48.f_0 = (uintptr_t)(&arg_at_c);
    l_4c.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t21 = ((uint32_t)arg3 * 0xcu) + edi;
    l_50.f_0 = t21;
    t22 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0xc, 0x18) + ((int32_t)esi) * 12));
    l_54.f_0 = t22;
    *out_eax = (esi * 3u) + 3u;
    *out_ecx = t22;
    t23 = sq_vec3_copy((struct o_10274670_0 *)t22, (struct o_1010b4a0_v134 *)t21);
    t24 = (*out_ecx);
    l_58.f_0 = (uintptr_t)(&l_18);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)(*out_ecx));
    t25 = (*out_edx);
    l_5c.f_0 = (uintptr_t)(&arg_at_c);
    l_60.f_0 = (uintptr_t)(&l_18);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t26 = ((uint32_t)arg3 * 0xcu) + edi;
    l_64.f_0 = t26;
    t27 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x30, 0x3c) + ((int32_t)esi) * 12));
    l_68.f_0 = t27;
    *out_edx = t27;
    sq_vec3_copy((struct o_10274670_0 *)t27, (struct o_1010b4a0_v134 *)t26);
    t28 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&l_18);
    l_30.f_0 = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t29 = ((XI_AT(-52) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, (struct o_102b7fa0_v111 *)((struct o_102b8320_v154 *)(*out_ecx)), (struct o_102bc560_2 *)(((struct o_102b8320_v154 *)&l_18.p_8)), (struct o_102b7fa0_v111 *)(&l_18), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    l_34.f_0 = (uintptr_t)(&l_18);
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_18), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t31 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&arg_at_c);
    l_3c.f_0 = (uintptr_t)(&l_18);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t32 = ((uint32_t)arg3 * 0xcu) + edi;
    l_40.f_0 = t32;
    t33 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x18, 0x24) + ((int32_t)esi) * 12));
    l_44.f_0 = t33;
    *out_edx = t33;
    sq_vec3_copy((struct o_10274670_0 *)t33, (struct o_1010b4a0_v134 *)t32);
    t34 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&arg_at_c);
    l_4c.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t35 = ((uint32_t)arg3 * 0xcu) + edi;
    l_50.f_0 = t35;
    t36 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x24, 0x30) + ((int32_t)esi) * 12));
    l_54.f_0 = t36;
    *out_edx = t36;
    sq_vec3_copy((struct o_10274670_0 *)t36, (struct o_1010b4a0_v134 *)t35);
    t37 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&l_18);
    l_5c.f_0 = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    ((struct o_1021c070_v28 *)&l_18.p_c)->f_0_1 = (uint8_t)2u;
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(((struct o_102b8320_v154 *)&l_18.p_8));
    {
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        (XI_AT(-96) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8320_v154 *)&l_18.p_8)), (struct o_102b7fa0_v111 *)(&l_18), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
        t38 = 0u;
    }
    t39 = (*out_ecx);
    l_60.f_0 = (uintptr_t)(&l_18);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_18), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t40 = (*out_edx);
    l_64.f_0 = (uintptr_t)(&arg_at_c);
    l_68.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t41 = ((uint32_t)arg3 * 0xcu) + edi;
    l_2c.f_0 = t41;
    t42 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x3c, 0x48) + ((int32_t)esi) * 12));
    l_30.f_0 = t42;
    *out_edx = t42;
    sq_vec3_copy((struct o_10274670_0 *)t42, (struct o_1010b4a0_v134 *)t41);
    t43 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = (uintptr_t)(&l_18);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_18), (struct o_100013c0_t3 *)(&arg_at_c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t44 = ((uint32_t)arg3 * 0xcu) + edi;
    l_3c.f_0 = t44;
    t45 = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x48, 0x54) + ((int32_t)esi) * 12));
    l_40.f_0 = t45;
    sq_vec3_copy((struct o_10274670_0 *)t45, (struct o_1010b4a0_v134 *)t44);
    t46 = (uint32_t)(((int32_t)((esi - 1u) - ((uint32_t)(((int32_t)(esi - 1u)) >> 0x1fu)))) >> 1u);
    t47 = l_20.f_0;
    t48 = l_24.f_0;
    t49 = l_28.f_0;
    arg1->f_12c = t46;
    *out_ebx = l_1c.f_0;
    *out_esi = t48;
    *out_edi = t49;
    *out_ebp = t47;
    return;
}

#undef arg_at_c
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
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_d(((a0) == 0x102b8332u ? 1u : (a0) == 0x102b8336u ? 2u : (a0) == 0x102b8339u ? 3u : (a0) == 0x102b837fu ? 4u : (a0) == 0x102b83efu ? 5u : (a0) == 0x102b83fbu ? 6u : 0u), (struct o_102b8320_1 *)(uintptr_t)(a1), (struct o_102b8320_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_102b8320_8 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
