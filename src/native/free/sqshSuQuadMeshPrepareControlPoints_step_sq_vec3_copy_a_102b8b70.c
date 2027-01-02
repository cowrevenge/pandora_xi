/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b8b70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a_102b8b70.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_p_102bc670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, struct o_102b8b70_3 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, struct o_10001520_v178 *arg_0x8, struct o_102b8b70_8 *arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102b7fa0_v267 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    _Alignas(16) unsigned char xi_block[264];
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_10 (*(struct o_102b7fa0_v267 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10001520_v178 *t1;
    struct o_102b8b70_8 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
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
    uint32_t t3;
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
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_102b8b70_8 *t61;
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
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b80;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b84;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b87;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b8b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b8f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8b96;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8ba0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8ba9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8baf;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8bb5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8bc9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8be3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8bed;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8bfc;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c11;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c20;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c34;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c3e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c4d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c61;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c73;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c87;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8c96;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ca5;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8cb9;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8cc8;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8cdc;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ceb;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8cfd;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d11;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d20;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d34;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d3e;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d48;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d57;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d6b;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d7a;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d91;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8d9b;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8da5;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8db4;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8dc8;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8dd7;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8de1;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8df0;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e07;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e16;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e30;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e3a;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e44;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e53;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e6a;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b8e73;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e86;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e90;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8e9f;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8eb4;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ec3;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ed7;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ee1;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ef0;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f04;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f16;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f2a;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f39;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f48;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f5c;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f6b;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f7f;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8f8e;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8fa0;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8fb4;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8fc3;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8fd7;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8fe1;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8feb;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b8ffa;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b900e;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b901d;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9034;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b903e;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9048;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9057;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b906b;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b907a;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9084;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9093;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90aa;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90b9;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90d3;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90e2;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90ec;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b90fb;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b8b70_10 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b9112;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102b8b70_6 *)arg_0x4)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b8b70_6 *)arg_0x4)->f_34;
        ecx = arg_0x4;
    E_102b8b84:;
        esi = ((struct o_102b8b70_v475 *)eax)->f_54;
    }
    else
    {
        eax = (uintptr_t)((struct o_102b8b70_6 *)arg_0x4)->f_34;
        ecx = arg_0x4;
    E_102b8b80:;
        esi = 0u;
    }
E_102b8b87:;
    if (eax != 0)
    {
    E_102b8b8f:;
        ecx = (uintptr_t)((struct o_102b8b70_v479 *)eax)->a_54[(int32_t)(((struct o_102b8b70_v480 *)ecx)->f_44)];
    }
    else
    {
    E_102b8b8b:;
        ecx = 0u;
    }
E_102b8b96:;
    t1 = arg_0x8;
    ((struct o_102b8b70_v571 *)&l_10.p_8)->f_0 = (struct o_n22571 *)t1;
    eax = 0u;
    edx = (uintptr_t)t1;
L_102b8ba0:;
E_102b8ba0:;
    t2 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102b3360_v281 *)ecx) + ((int32_t)(((uint32_t *)edx)[(int32_t)((uint32_t)eax)])) * XI_BY(4, 8)));
    if (t2 == 4u)
    {
        goto L_102b8bb5;
    }
E_102b8ba9:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102b8ba0;
    }
E_102b8baf:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b8bb5:;
E_102b8bb5:;
    t3 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102b3360_v281 *)ecx) + ((int32_t)(((uint32_t *)edx)[(int32_t)(g_103c7b60.a_0[(int32_t)((uint32_t)eax)].f_0_4)])) * XI_BY(4, 8)));
    if (t3 != 3u)
    {
        goto L_102b8e73;
    }
E_102b8bc9:;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    t4 = g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_1;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)((uint8_t)t4);
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_102b8be3:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t7 = sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    eax = t7;
E_102b8bed:;
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t8 = (*out_edx);
    edx = t8;
E_102b8bfc:;
    t9 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_30.f_0 = t9;
    t10 = arg_0xc;
    l_34.f_0 = (uintptr_t)t10;
    *out_ecx = t9;
    sq_vec3_copy((struct o_10274670_0 *)t10, (struct o_1010b4a0_v134 *)t9);
    t11 = (*out_ecx);
    ecx = t11;
    edi = (uintptr_t)t10;
E_102b8c11:;
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8c20:;
    t12 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_40.f_0 = t12;
    l_44.f_0 = (uintptr_t)(&((struct o_102b8b70_v533 *)edi)->a_c[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v533 *)edi)->a_c[0]);
    *out_edx = t12;
    t13 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v533 *)edi)->a_c[0]), (struct o_1010b4a0_v134 *)t12);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102b8c34:;
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t15 = (*out_ecx);
    ecx = t15;
E_102b8c3e:;
    l_4c.f_0 = (uintptr_t)(&arg_at_4);
    l_50.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8c4d:;
    t16 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_54.f_0 = t16;
    l_58.f_0 = (uintptr_t)(&((struct o_102b8b70_v552 *)edi)->a_18[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v552 *)edi)->a_18[0]);
    t17 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v552 *)edi)->a_18[0]), (struct o_1010b4a0_v134 *)t16);
    eax = t17;
E_102b8c61:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8c73:;
    t18 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_24.f_0 = t18;
    l_28.f_0 = (uintptr_t)(&((struct o_102b8b70_v564 *)edi)->a_24[0]);
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v564 *)edi)->a_24[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v564 *)edi)->a_24[0]), (struct o_1010b4a0_v134 *)t18);
    t19 = (*out_edx);
    edx = t19;
E_102b8c87:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-52) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, (struct o_102b7fa0_v111 *)((struct o_102b8b70_v571 *)(*out_ecx)), (struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    ecx = t20;
E_102b8c96:;
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8ca5:;
    t21 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_3c.f_0 = t21;
    l_40.f_0 = (uintptr_t)(&((struct o_102b8b70_v587 *)edi)->a_30[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v587 *)edi)->a_30[0]);
    t22 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v587 *)edi)->a_30[0]), (struct o_1010b4a0_v134 *)t21);
    eax = t22;
E_102b8cb9:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8cc8:;
    t23 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_4c.f_0 = t23;
    l_50.f_0 = (uintptr_t)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]);
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]), (struct o_1010b4a0_v134 *)t23);
    t24 = (*out_edx);
    edx = t24;
E_102b8cdc:;
    l_54.f_0 = (uintptr_t)(&l_10);
    l_58.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t25 = (*out_ecx);
    ecx = t25;
E_102b8ceb:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8cfd:;
    t26 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_24.f_0 = t26;
    l_28.f_0 = (uintptr_t)(&((struct o_102b8b70_v619 *)edi)->a_48[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v619 *)edi)->a_48[0]);
    t27 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v619 *)edi)->a_48[0]), (struct o_1010b4a0_v134 *)t26);
    eax = t27;
E_102b8d11:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8d20:;
    t28 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_34.f_0 = t28;
    l_38.f_0 = (uintptr_t)(&((struct o_102b8b70_v631 *)edi)->a_54[0]);
    *out_ecx = t28;
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v631 *)edi)->a_54[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v631 *)edi)->a_54[0]), (struct o_1010b4a0_v134 *)t28);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
E_102b8d34:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t31 = sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_102b8d3e:;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t33 = (*out_ecx);
    ecx = t33;
E_102b8d48:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8d57:;
    t34 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_4c.f_0 = t34;
    l_50.f_0 = (uintptr_t)(&((struct o_102b8b70_v656 *)edi)->a_60[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v656 *)edi)->a_60[0]);
    t35 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v656 *)edi)->a_60[0]), (struct o_1010b4a0_v134 *)t34);
    eax = t35;
E_102b8d6b:;
    l_54.f_0 = (uintptr_t)(&arg_at_4);
    l_58.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8d7a:;
    t36 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_1c.f_0 = t36;
    l_20.f_0 = (uintptr_t)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]);
    *out_ecx = t36;
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]), (struct o_1010b4a0_v134 *)t36);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    ecx = t37;
    edx = t38;
E_102b8d91:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t39 = sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_102b8d9b:;
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)(&l_10));
    t41 = (*out_ecx);
    ecx = t41;
E_102b8da5:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8db4:;
    t42 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_34.f_0 = t42;
    l_38.f_0 = (uintptr_t)(&((struct o_102b8b70_v692 *)edi)->a_78[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v692 *)edi)->a_78[0]);
    t43 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v692 *)edi)->a_78[0]), (struct o_1010b4a0_v134 *)t42);
    eax = t43;
E_102b8dc8:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    l_40.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        (sqshQuadMeshCalcVertexIndices_logic_small_f((void *)((struct o_102b7fa0_v267 *)(*out_ecx)), (struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_102b8dd7:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t46 = sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    eax = t46;
E_102b8de1:;
    l_48.f_0 = (uintptr_t)(&arg_at_4);
    l_4c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8df0:;
    t47 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_50.f_0 = t47;
    l_54.f_0 = (uintptr_t)(&((struct o_102b8b70_v718 *)edi)->a_84[0]);
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v718 *)edi)->a_84[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v718 *)edi)->a_84[0]), (struct o_1010b4a0_v134 *)t47);
    t48 = (*out_edx);
    edx = t48;
E_102b8e07:;
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    l_5c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8e16:;
    t49 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_1c.f_0 = t49;
    l_20.f_0 = (uintptr_t)(&((struct o_102b8b70_v730 *)edi)->a_90[0]);
    *out_eax = t49;
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v730 *)edi)->a_90[0]);
    t50 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v730 *)edi)->a_90[0]), (struct o_1010b4a0_v134 *)t49);
    t51 = (*out_ecx);
    eax = t50;
    ecx = t51;
E_102b8e30:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)((struct o_1026e110_v1 *)ecx);
    sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)(&l_10));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
E_102b8e3a:;
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v111 *)(*out_ecx)));
    t54 = 0u;
    eax = t54;
E_102b8e44:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t55 = (*out_edx);
    edx = t55;
E_102b8e53:;
    t56 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_34.f_0 = t56;
    l_38.f_0 = (uintptr_t)(&((struct o_102b8b70_v753 *)edi)->a_9c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v753 *)edi)->a_9c[0]), (struct o_1010b4a0_v134 *)t56);
E_102b8e6a:;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
L_102b8e73:;
E_102b8e73:;
    ((struct o_100384b0_v27 *)&l_10.a_c[0])->f_0_1 = (uint8_t)((uint8_t)eax);
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t57 = ((XI_AT(-36) sqshQuadMeshCalcVertexIndices_logic_small_h(0u, (struct o_102b7fa0_v111 *)((struct o_102b8b70_10 *)(*out_ecx)), (struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_102b8e86:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t59 = (*out_ecx);
    ecx = t59;
E_102b8e90:;
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8e9f:;
    t60 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_30.f_0 = t60;
    t61 = arg_0xc;
    l_34.f_0 = (uintptr_t)t61;
    *out_edx = t60;
    sq_vec3_copy((struct o_10274670_0 *)t61, (struct o_1010b4a0_v134 *)t60);
    t62 = (*out_edx);
    edx = t62;
    edi = (uintptr_t)t61;
E_102b8eb4:;
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8ec3:;
    t63 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_40.f_0 = t63;
    l_44.f_0 = (uintptr_t)(&((struct o_102b8b70_v533 *)edi)->a_c[0]);
    *out_eax = t63;
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v533 *)edi)->a_c[0]);
    t64 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v533 *)edi)->a_c[0]), (struct o_1010b4a0_v134 *)t63);
    t65 = (*out_ecx);
    eax = t64;
    ecx = t65;
E_102b8ed7:;
    l_48.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t66 = (*out_edx);
    edx = t66;
E_102b8ee1:;
    l_4c.f_0 = (uintptr_t)(&arg_at_4);
    l_50.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8ef0:;
    t67 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_54.f_0 = t67;
    l_58.f_0 = (uintptr_t)(&((struct o_102b8b70_v552 *)edi)->a_18[0]);
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v552 *)edi)->a_18[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v552 *)edi)->a_18[0]), (struct o_1010b4a0_v134 *)t67);
    t68 = (*out_ecx);
    ecx = t68;
E_102b8f04:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8f16:;
    t69 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_24.f_0 = t69;
    l_28.f_0 = (uintptr_t)(&((struct o_102b8b70_v564 *)edi)->a_24[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v564 *)edi)->a_24[0]);
    t70 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v564 *)edi)->a_24[0]), (struct o_1010b4a0_v134 *)t69);
    eax = t70;
E_102b8f2a:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        (XI_AT(-52) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi));
    }
    t71 = (*out_edx);
    edx = t71;
E_102b8f39:;
    l_34.f_0 = (uintptr_t)(&arg_at_4);
    l_38.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8f48:;
    t72 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_3c.f_0 = t72;
    l_40.f_0 = (uintptr_t)(&((struct o_102b8b70_v587 *)edi)->a_30[0]);
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v587 *)edi)->a_30[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v587 *)edi)->a_30[0]), (struct o_1010b4a0_v134 *)t72);
    t73 = (*out_ecx);
    ecx = t73;
E_102b8f5c:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8f6b:;
    t74 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_4c.f_0 = t74;
    l_50.f_0 = (uintptr_t)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]);
    t75 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v599 *)edi)->a_3c[0]), (struct o_1010b4a0_v134 *)t74);
    eax = t75;
E_102b8f7f:;
    l_54.f_0 = (uintptr_t)(&l_10);
    l_58.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_102b7fa0_v111 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102b7fa0_v111 *)(&l_10), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t76 = (*out_edx);
    edx = t76;
E_102b8f8e:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8fa0:;
    t77 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_24.f_0 = t77;
    l_28.f_0 = (uintptr_t)(&((struct o_102b8b70_v619 *)edi)->a_48[0]);
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v619 *)edi)->a_48[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v619 *)edi)->a_48[0]), (struct o_1010b4a0_v134 *)t77);
    t78 = (*out_ecx);
    ecx = t78;
E_102b8fb4:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b8fc3:;
    t79 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_34.f_0 = t79;
    l_38.f_0 = (uintptr_t)(&((struct o_102b8b70_v631 *)edi)->a_54[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v631 *)edi)->a_54[0]);
    *out_edx = t79;
    t80 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v631 *)edi)->a_54[0]), (struct o_1010b4a0_v134 *)t79);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_102b8fd7:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_10);
    t82 = sqshQuadMeshCalcVertexIndices_logic_small_i((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t83 = (*out_ecx);
    eax = t82;
    ecx = t83;
E_102b8fe1:;
    l_40.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_k((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t84 = (*out_edx);
    edx = t84;
E_102b8feb:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_48.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b8ffa:;
    t85 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_4c.f_0 = t85;
    l_50.f_0 = (uintptr_t)(&((struct o_102b8b70_v656 *)edi)->a_60[0]);
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v656 *)edi)->a_60[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v656 *)edi)->a_60[0]), (struct o_1010b4a0_v134 *)t85);
    t86 = (*out_ecx);
    ecx = t86;
E_102b900e:;
    l_54.f_0 = (uintptr_t)(&arg_at_4);
    l_58.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b901d:;
    t87 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_1c.f_0 = t87;
    l_20.f_0 = (uintptr_t)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]);
    *out_edx = t87;
    t88 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v668 *)edi)->a_6c[0]), (struct o_1010b4a0_v134 *)t87);
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_102b9034:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_10);
    t90 = sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)(&l_10));
    t91 = (*out_ecx);
    eax = t90;
    ecx = t91;
E_102b903e:;
    l_28.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v111 *)(*out_ecx)));
    t92 = (*out_edx);
    edx = t92;
E_102b9048:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b9057:;
    t93 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_34.f_0 = t93;
    l_38.f_0 = (uintptr_t)(&((struct o_102b8b70_v692 *)edi)->a_78[0]);
    *out_ecx = (uintptr_t)(&((struct o_102b8b70_v692 *)edi)->a_78[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v692 *)edi)->a_78[0]), (struct o_1010b4a0_v134 *)t93);
    t94 = (*out_ecx);
    ecx = t94;
E_102b906b:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    l_40.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t95 = sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_102bc450_1 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc450_1 *)(&l_10));
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_102b907a:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_40.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
        l_3c.f_0 = (uintptr_t)(&l_10);
        sqshQuadMeshCalcVertexIndices_logic_small_y((struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    }
    t97 = (*out_ecx);
    ecx = t97;
E_102b9084:;
    l_48.f_0 = (uintptr_t)(&arg_at_4);
    l_4c.f_0 = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
E_102b9093:;
    t98 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_50.f_0 = t98;
    l_54.f_0 = (uintptr_t)(&((struct o_102b8b70_v718 *)edi)->a_84[0]);
    *out_eax = (uintptr_t)(&((struct o_102b8b70_v718 *)edi)->a_84[0]);
    t99 = sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v718 *)edi)->a_84[0]), (struct o_1010b4a0_v134 *)t98);
    eax = t99;
E_102b90aa:;
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    l_5c.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_logic_small_z((struct o_102bc7c0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_102b90b9:;
    t100 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_1c.f_0 = t100;
    l_20.f_0 = (uintptr_t)(&((struct o_102b8b70_v982 *)edi)->a_90[0]);
    *out_edx = (uintptr_t)(&((struct o_102b8b70_v982 *)edi)->a_90[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v982 *)edi)->a_90[0]), (struct o_1010b4a0_v134 *)t100);
    t101 = (*out_edx);
    edx = t101;
E_102b90d3:;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(((struct o_102b8b70_v571 *)&l_10.p_8));
    {
        pnx_callee_eax = (*out_eax);
        t102 = (sqshQuadMeshCalcVertexIndices_logic_small_p((struct o_102bc560_2 *)(((struct o_102b8b70_v571 *)&l_10.p_8)), (struct o_102bc520_2 *)(&l_10), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t103 = (*out_ecx);
    eax = t102;
    ecx = t103;
E_102b90e2:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_102b7fa0_v111 *)(*out_ecx)));
    t104 = (*out_edx);
    edx = t104;
E_102b90ec:;
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((struct o_102bc7e0_0 *)(&l_10), (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t105 = (*out_ecx);
    ecx = t105;
E_102b90fb:;
    t106 = (uint32_t)esi + ((uint32_t)arg_0x4 * 0xcu);
    l_38.f_0 = t106;
    l_3c.f_0 = (uintptr_t)(&((struct o_102b8b70_v753 *)edi)->a_9c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102b8b70_v753 *)edi)->a_9c[0]), (struct o_1010b4a0_v134 *)t106);
E_102b9112:;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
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
#define sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a(((a0) == 0x102b8b80u ? 1u : (a0) == 0x102b8b84u ? 2u : (a0) == 0x102b8b87u ? 3u : (a0) == 0x102b8b8bu ? 4u : (a0) == 0x102b8b8fu ? 5u : (a0) == 0x102b8b96u ? 6u : (a0) == 0x102b8ba0u ? 7u : (a0) == 0x102b8ba9u ? 8u : (a0) == 0x102b8bafu ? 9u : (a0) == 0x102b8bb5u ? 10u : (a0) == 0x102b8bc9u ? 11u : (a0) == 0x102b8be3u ? 12u : (a0) == 0x102b8bedu ? 13u : (a0) == 0x102b8bfcu ? 14u : (a0) == 0x102b8c11u ? 15u : (a0) == 0x102b8c20u ? 16u : (a0) == 0x102b8c34u ? 17u : (a0) == 0x102b8c3eu ? 18u : (a0) == 0x102b8c4du ? 19u : (a0) == 0x102b8c61u ? 20u : (a0) == 0x102b8c73u ? 21u : (a0) == 0x102b8c87u ? 22u : (a0) == 0x102b8c96u ? 23u : (a0) == 0x102b8ca5u ? 24u : (a0) == 0x102b8cb9u ? 25u : (a0) == 0x102b8cc8u ? 26u : (a0) == 0x102b8cdcu ? 27u : (a0) == 0x102b8cebu ? 28u : (a0) == 0x102b8cfdu ? 29u : (a0) == 0x102b8d11u ? 30u : (a0) == 0x102b8d20u ? 31u : (a0) == 0x102b8d34u ? 32u : (a0) == 0x102b8d3eu ? 33u : (a0) == 0x102b8d48u ? 34u : (a0) == 0x102b8d57u ? 35u : (a0) == 0x102b8d6bu ? 36u : (a0) == 0x102b8d7au ? 37u : (a0) == 0x102b8d91u ? 38u : (a0) == 0x102b8d9bu ? 39u : (a0) == 0x102b8da5u ? 40u : (a0) == 0x102b8db4u ? 41u : (a0) == 0x102b8dc8u ? 42u : (a0) == 0x102b8dd7u ? 43u : (a0) == 0x102b8de1u ? 44u : (a0) == 0x102b8df0u ? 45u : (a0) == 0x102b8e07u ? 46u : (a0) == 0x102b8e16u ? 47u : (a0) == 0x102b8e30u ? 48u : (a0) == 0x102b8e3au ? 49u : (a0) == 0x102b8e44u ? 50u : (a0) == 0x102b8e53u ? 51u : (a0) == 0x102b8e6au ? 52u : (a0) == 0x102b8e73u ? 53u : (a0) == 0x102b8e86u ? 54u : (a0) == 0x102b8e90u ? 55u : (a0) == 0x102b8e9fu ? 56u : (a0) == 0x102b8eb4u ? 57u : (a0) == 0x102b8ec3u ? 58u : (a0) == 0x102b8ed7u ? 59u : (a0) == 0x102b8ee1u ? 60u : (a0) == 0x102b8ef0u ? 61u : (a0) == 0x102b8f04u ? 62u : (a0) == 0x102b8f16u ? 63u : (a0) == 0x102b8f2au ? 64u : (a0) == 0x102b8f39u ? 65u : (a0) == 0x102b8f48u ? 66u : (a0) == 0x102b8f5cu ? 67u : (a0) == 0x102b8f6bu ? 68u : (a0) == 0x102b8f7fu ? 69u : (a0) == 0x102b8f8eu ? 70u : (a0) == 0x102b8fa0u ? 71u : (a0) == 0x102b8fb4u ? 72u : (a0) == 0x102b8fc3u ? 73u : (a0) == 0x102b8fd7u ? 74u : (a0) == 0x102b8fe1u ? 75u : (a0) == 0x102b8febu ? 76u : (a0) == 0x102b8ffau ? 77u : (a0) == 0x102b900eu ? 78u : (a0) == 0x102b901du ? 79u : (a0) == 0x102b9034u ? 80u : (a0) == 0x102b903eu ? 81u : (a0) == 0x102b9048u ? 82u : (a0) == 0x102b9057u ? 83u : (a0) == 0x102b906bu ? 84u : (a0) == 0x102b907au ? 85u : (a0) == 0x102b9084u ? 86u : (a0) == 0x102b9093u ? 87u : (a0) == 0x102b90aau ? 88u : (a0) == 0x102b90b9u ? 89u : (a0) == 0x102b90d3u ? 90u : (a0) == 0x102b90e2u ? 91u : (a0) == 0x102b90ecu ? 92u : (a0) == 0x102b90fbu ? 93u : (a0) == 0x102b9112u ? 94u : 0u), (a1), (a2), (struct o_102b8b70_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_102b8b70_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
