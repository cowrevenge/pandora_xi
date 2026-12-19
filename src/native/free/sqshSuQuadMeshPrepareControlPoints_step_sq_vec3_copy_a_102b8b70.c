/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b8b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a_102b8b70.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_a(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b8b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b80;
    case 0x102b8b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b84;
    case 0x102b8b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b87;
    case 0x102b8b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b8b;
    case 0x102b8b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b8f;
    case 0x102b8b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8b96;
    case 0x102b8ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8ba0;
    case 0x102b8ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8ba9;
    case 0x102b8bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8baf;
    case 0x102b8bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8bb5;
    case 0x102b8bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8bc9;
    case 0x102b8be3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8be3;
    case 0x102b8bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8bed;
    case 0x102b8bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8bfc;
    case 0x102b8c11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c11;
    case 0x102b8c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c20;
    case 0x102b8c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c34;
    case 0x102b8c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c3e;
    case 0x102b8c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c4d;
    case 0x102b8c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c61;
    case 0x102b8c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c73;
    case 0x102b8c87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c87;
    case 0x102b8c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8c96;
    case 0x102b8ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ca5;
    case 0x102b8cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8cb9;
    case 0x102b8cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8cc8;
    case 0x102b8cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8cdc;
    case 0x102b8cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ceb;
    case 0x102b8cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8cfd;
    case 0x102b8d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d11;
    case 0x102b8d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d20;
    case 0x102b8d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d34;
    case 0x102b8d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d3e;
    case 0x102b8d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d48;
    case 0x102b8d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d57;
    case 0x102b8d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d6b;
    case 0x102b8d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d7a;
    case 0x102b8d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d91;
    case 0x102b8d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8d9b;
    case 0x102b8da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8da5;
    case 0x102b8db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8db4;
    case 0x102b8dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8dc8;
    case 0x102b8dd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8dd7;
    case 0x102b8de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8de1;
    case 0x102b8df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8df0;
    case 0x102b8e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e07;
    case 0x102b8e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e16;
    case 0x102b8e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e30;
    case 0x102b8e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e3a;
    case 0x102b8e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e44;
    case 0x102b8e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e53;
    case 0x102b8e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e6a;
    case 0x102b8e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8e73;
    case 0x102b8e86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e86;
    case 0x102b8e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e90;
    case 0x102b8e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8e9f;
    case 0x102b8eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8eb4;
    case 0x102b8ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ec3;
    case 0x102b8ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ed7;
    case 0x102b8ee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ee1;
    case 0x102b8ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ef0;
    case 0x102b8f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f04;
    case 0x102b8f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f16;
    case 0x102b8f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f2a;
    case 0x102b8f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f39;
    case 0x102b8f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f48;
    case 0x102b8f5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f5c;
    case 0x102b8f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f6b;
    case 0x102b8f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f7f;
    case 0x102b8f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8f8e;
    case 0x102b8fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8fa0;
    case 0x102b8fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8fb4;
    case 0x102b8fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8fc3;
    case 0x102b8fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8fd7;
    case 0x102b8fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8fe1;
    case 0x102b8febu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8feb;
    case 0x102b8ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b8ffa;
    case 0x102b900eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b900e;
    case 0x102b901du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b901d;
    case 0x102b9034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9034;
    case 0x102b903eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b903e;
    case 0x102b9048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9048;
    case 0x102b9057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9057;
    case 0x102b906bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b906b;
    case 0x102b907au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b907a;
    case 0x102b9084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9084;
    case 0x102b9093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9093;
    case 0x102b90aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90aa;
    case 0x102b90b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90b9;
    case 0x102b90d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90d3;
    case 0x102b90e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90e2;
    case 0x102b90ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90ec;
    case 0x102b90fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b90fb;
    case 0x102b9112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b9112;
    default: break;
    }
E_102b8b70:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        ecx = arg_0x4;
E_102b8b84:
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        ecx = arg_0x4;
E_102b8b80:
        esi = 0u;
    }
E_102b8b87:
    if (eax != 0u)
    {
E_102b8b8f:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (68)) * 4u + 0x54u));
    }
    else
    {
E_102b8b8b:
        ecx = 0u;
    }
E_102b8b96:
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    eax = 0u;
    edx = t1;
L_102b8ba0: ;
E_102b8ba0:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax * 4u + edx)) * 4u));
    if (t2 == 4u) goto L_102b8bb5;
E_102b8ba9:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102b8ba0;
    }
E_102b8baf:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b8bb5: ;
E_102b8bb5:
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, 0x103c7b60u + eax * 4u)) * 4u)) * 4u));
    if (t3 != 3u) goto L_102b8e73;
E_102b8bc9:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t4 = xi_ld8(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t4));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-16)));
    (sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_edi, in_esi, &pnx_callee_esi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_102b8be3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t7 = (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), esi, &pnx_callee_esi), 0u);
    eax = t7;
E_102b8bed:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t8 = (*out_edx);
    edx = t8;
E_102b8bfc:
    t9 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    t10 = arg_0xc;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
    *out_ecx = t9;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t10), XI_CAST(uint32_t *, t9)), 0u);
    t11 = (*out_ecx);
    ecx = t11;
    edi = t10;
E_102b8c11:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8c20:
    t12 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi + 0xcu));
    *out_eax = edi + 0xcu;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t13 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0xcu), XI_CAST(uint32_t *, t12)), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102b8c34:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-68)), esi, &pnx_callee_esi), 0u);
    t15 = (*out_ecx);
    ecx = t15;
E_102b8c3e:
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8c4d:
    t16 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi + 0x18u));
    *out_eax = edi + 0x18u;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t17 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x18u), XI_CAST(uint32_t *, t16)), 0u);
    eax = t17;
E_102b8c61:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8c73:
    t18 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x24u));
    *out_edx = edi + 0x24u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x24u), XI_CAST(uint32_t *, t18)), 0u);
    t19 = (*out_edx);
    edx = t19;
E_102b8c87:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqshQuadMeshCalcVertexIndices_logic_small_h((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_ecx);
    ecx = t20;
E_102b8c96:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8ca5:
    t21 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi + 0x30u));
    *out_eax = edi + 0x30u;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t22 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x30u), XI_CAST(uint32_t *, t21)), 0u);
    eax = t22;
E_102b8cb9:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8cc8:
    t23 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi + 0x3cu));
    *out_edx = edi + 0x3cu;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x3cu), XI_CAST(uint32_t *, t23)), 0u);
    t24 = (*out_edx);
    edx = t24;
E_102b8cdc:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    t25 = (*out_ecx);
    ecx = t25;
E_102b8ceb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8cfd:
    t26 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x48u));
    *out_eax = edi + 0x48u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t27 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x48u), XI_CAST(uint32_t *, t26)), 0u);
    eax = t27;
E_102b8d11:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8d20:
    t28 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x54u));
    *out_ecx = t28;
    *out_edx = edi + 0x54u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x54u), XI_CAST(uint32_t *, t28)), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
E_102b8d34:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t31 = (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), xi_ld32(pnx_sp0 + (-56)), esi, &pnx_callee_esi), 0u);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_102b8d3e:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), esi, &pnx_callee_esi), 0u);
    t33 = (*out_ecx);
    ecx = t33;
E_102b8d48:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8d57:
    t34 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi + 0x60u));
    *out_eax = edi + 0x60u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t35 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x60u), XI_CAST(uint32_t *, t34)), 0u);
    eax = t35;
E_102b8d6b:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8d7a:
    t36 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x6cu));
    *out_ecx = t36;
    *out_edx = edi + 0x6cu;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x6cu), XI_CAST(uint32_t *, t36)), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    ecx = t37;
    edx = t38;
E_102b8d91:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t39 = (sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), xi_ld32(pnx_sp0 + (-32)), esi, &pnx_callee_esi), 0u);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_102b8d9b:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t41 = (*out_ecx);
    ecx = t41;
E_102b8da5:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8db4:
    t42 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x78u));
    *out_eax = edi + 0x78u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t43 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x78u), XI_CAST(uint32_t *, t42)), 0u);
    eax = t43;
E_102b8dc8:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x102bc520u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_102b8dd7:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t46 = (sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), esi, &pnx_callee_esi), 0u);
    eax = t46;
E_102b8de1:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8df0:
    t47 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi + 0x84u));
    *out_edx = edi + 0x84u;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x84u), XI_CAST(uint32_t *, t47)), 0u);
    t48 = (*out_edx);
    edx = t48;
E_102b8e07:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8e16:
    t49 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x90u));
    *out_eax = t49;
    *out_ecx = edi + 0x90u;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-24)));
    t50 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x90u), XI_CAST(uint32_t *, t49)), 0u);
    t51 = (*out_ecx);
    eax = t50;
    ecx = t51;
E_102b8e30:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
E_102b8e3a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t54 = (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    eax = t54;
E_102b8e44:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t55 = (*out_edx);
    edx = t55;
E_102b8e53:
    t56 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x9cu));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x9cu), XI_CAST(uint32_t *, t56)), 0u);
E_102b8e6a:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_102b8e73: ;
E_102b8e73:
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-16)));
    t57 = (sqshQuadMeshCalcVertexIndices_logic_small_h((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), in_edi, in_esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_102b8e86:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), esi, &pnx_callee_esi), 0u);
    t59 = (*out_ecx);
    ecx = t59;
E_102b8e90:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8e9f:
    t60 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t60));
    t61 = arg_0xc;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t61));
    *out_edx = t60;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t61), XI_CAST(uint32_t *, t60)), 0u);
    t62 = (*out_edx);
    edx = t62;
    edi = t61;
E_102b8eb4:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8ec3:
    t63 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi + 0xcu));
    *out_eax = t63;
    *out_ecx = edi + 0xcu;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t64 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0xcu), XI_CAST(uint32_t *, t63)), 0u);
    t65 = (*out_ecx);
    eax = t64;
    ecx = t65;
E_102b8ed7:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-68)), esi, &pnx_callee_esi), 0u);
    t66 = (*out_edx);
    edx = t66;
E_102b8ee1:
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8ef0:
    t67 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi + 0x18u));
    *out_ecx = edi + 0x18u;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x18u), XI_CAST(uint32_t *, t67)), 0u);
    t68 = (*out_ecx);
    ecx = t68;
E_102b8f04:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8f16:
    t69 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x24u));
    *out_eax = edi + 0x24u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t70 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x24u), XI_CAST(uint32_t *, t69)), 0u);
    eax = t70;
E_102b8f2a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), &pnx_callee_esi), 0u);
    t71 = (*out_edx);
    edx = t71;
E_102b8f39:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8f48:
    t72 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi + 0x30u));
    *out_ecx = edi + 0x30u;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x30u), XI_CAST(uint32_t *, t72)), 0u);
    t73 = (*out_ecx);
    ecx = t73;
E_102b8f5c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8f6b:
    t74 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi + 0x3cu));
    *out_eax = edi + 0x3cu;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t75 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x3cu), XI_CAST(uint32_t *, t74)), 0u);
    eax = t75;
E_102b8f7f:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    t76 = (*out_edx);
    edx = t76;
E_102b8f8e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8fa0:
    t77 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x48u));
    *out_ecx = edi + 0x48u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x48u), XI_CAST(uint32_t *, t77)), 0u);
    t78 = (*out_ecx);
    ecx = t78;
E_102b8fb4:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8fc3:
    t79 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x54u));
    *out_eax = edi + 0x54u;
    *out_edx = t79;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t80 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x54u), XI_CAST(uint32_t *, t79)), 0u);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_102b8fd7:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t82 = (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), xi_ld32(pnx_sp0 + (-56)), esi, &pnx_callee_esi), 0u);
    t83 = (*out_ecx);
    eax = t82;
    ecx = t83;
E_102b8fe1:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), esi, &pnx_callee_esi), 0u);
    t84 = (*out_edx);
    edx = t84;
E_102b8feb:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b8ffa:
    t85 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t85));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi + 0x60u));
    *out_ecx = edi + 0x60u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x60u), XI_CAST(uint32_t *, t85)), 0u);
    t86 = (*out_ecx);
    ecx = t86;
E_102b900e:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b901d:
    t87 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t87));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x6cu));
    *out_eax = edi + 0x6cu;
    *out_edx = t87;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    t88 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x6cu), XI_CAST(uint32_t *, t87)), 0u);
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_102b9034:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t90 = (sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0u);
    t91 = (*out_ecx);
    eax = t90;
    ecx = t91;
E_102b903e:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    t92 = (*out_edx);
    edx = t92;
E_102b9048:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b9057:
    t93 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t93));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x78u));
    *out_ecx = edi + 0x78u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x78u), XI_CAST(uint32_t *, t93)), 0u);
    t94 = (*out_ecx);
    ecx = t94;
E_102b906b:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t95 = (sqshQuadMeshCalcVertexIndices_logic_small_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_102b907a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    (sqshQuadMeshCalcVertexIndices_logic_small_y((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_esi), 0u);
    t97 = (*out_ecx);
    ecx = t97;
E_102b9084:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b9093:
    t98 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi + 0x84u));
    *out_eax = edi + 0x84u;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t99 = (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x84u), XI_CAST(uint32_t *, t98)), 0u);
    eax = t99;
E_102b90aa:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
E_102b90b9:
    t100 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x90u));
    *out_edx = edi + 0x90u;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-24)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x90u), XI_CAST(uint32_t *, t100)), 0u);
    t101 = (*out_edx);
    edx = t101;
E_102b90d3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t102 = pnx_gcall(0x102bc670u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    t103 = (*out_ecx);
    eax = t102;
    ecx = t103;
E_102b90e2:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    t104 = (*out_edx);
    edx = t104;
E_102b90ec:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t105 = (*out_ecx);
    ecx = t105;
E_102b90fb:
    t106 = esi + arg_0x4 * 0xcu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t106));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi + 0x9cu));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (sq_vec3_copy(XI_CAST(uint32_t *, edi + 0x9cu), XI_CAST(uint32_t *, t106)), 0u);
E_102b9112:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
}
