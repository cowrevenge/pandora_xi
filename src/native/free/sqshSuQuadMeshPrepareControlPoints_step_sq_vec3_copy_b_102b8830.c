/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b8830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b_102b8830.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b8840u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8840;
    case 0x102b8844u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8844;
    case 0x102b8847u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8847;
    case 0x102b884bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b884b;
    case 0x102b884fu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b884f;
    case 0x102b8856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8856;
    case 0x102b8860u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8860;
    case 0x102b8869u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8869;
    case 0x102b886fu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b886f;
    case 0x102b8871u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b8871;
    case 0x102b887cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b887c;
    default: break;
    }
E_102b8830:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b8844:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b8840:
        edi = 0u;
    }
E_102b8847:
    if (eax != 0u)
    {
E_102b884f:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) * 4u + 0x54u));
    }
    else
    {
E_102b884b:
        ecx = 0u;
    }
E_102b8856:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    eax = 0u;
L_102b8860: ;
E_102b8860:
    if (xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) * 4u)) == 4u) goto L_102b8871;
E_102b8869:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102b8860;
    }
E_102b886f:
    edx = arg2;
L_102b887c: ;
E_102b887c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-16)));
    (sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_edi, in_esi, &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t3 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t3)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t5 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0xcu));
    *out_ecx = arg3 + 0xcu;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xcu), XI_CAST(uint32_t *, t5)), 0u);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t7 = (sqshQuadMeshCalcVertexIndices_logic_small_h((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg3 + 0xcu, xi_ld32(pnx_sp0 + (-60)), edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t8 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 0x18u));
    *out_edx = arg3 + 0x18u;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x18u), XI_CAST(uint32_t *, t8)), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t10 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x24u));
    *out_ecx = arg3 + 0x24u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x24u), XI_CAST(uint32_t *, t10)), 0u);
    t11 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t12 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0x24u, xi_ld32(pnx_sp0 + (-36)), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t13 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0x30u));
    *out_edx = arg3 + 0x30u;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x30u), XI_CAST(uint32_t *, t13)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t15 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x3cu));
    *out_ecx = arg3 + 0x3cu;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x3cu), XI_CAST(uint32_t *, t15)), 0u);
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t17 = pnx_gcall(0x102bc5e0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(arg3 + 0x3cu), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-16)));
    (sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_edi, 0u, &pnx_callee_esi), 0u);
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t20 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x48u));
    *out_eax = arg3 + 0x48u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t21 = (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x48u), XI_CAST(uint32_t *, t20)), 0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t22 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0x54u));
    *out_edx = arg3 + 0x54u;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x54u), XI_CAST(uint32_t *, t22)), 0u);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t24 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0x54u, xi_ld32(pnx_sp0 + (-56)), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = t25;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, &pnx_callee_esi), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    t28 = (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t29 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0x60u));
    *out_edx = arg3 + 0x60u;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x60u), XI_CAST(uint32_t *, t29)), 0u);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t31 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x6cu));
    *out_ecx = arg3 + 0x6cu;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x6cu), XI_CAST(uint32_t *, t31)), 0u);
    t32 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t33 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0x6cu, xi_ld32(pnx_sp0 + (-36)), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t35 = (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, &pnx_callee_esi), 0u);
    t36 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, &pnx_callee_esi), 0u);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t38 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 0x78u));
    *out_ecx = arg3 + 0x78u;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x78u), XI_CAST(uint32_t *, t38)), 0u);
    t39 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t40 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 0x84u));
    *out_eax = arg3 + 0x84u;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t41 = (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x84u), XI_CAST(uint32_t *, t40)), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102bc520u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t44 = (sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t45 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 0x90u));
    *out_edx = arg3 + 0x90u;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x90u), XI_CAST(uint32_t *, t45)), 0u);
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t47 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x9cu));
    *out_eax = t47;
    *out_ecx = arg3 + 0x9cu;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t48 = (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x9cu), XI_CAST(uint32_t *, t47)), 0u);
    t49 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = t49;
    (sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
    t52 = (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t53 = (*out_edx);
    t54 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0xa8u));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xa8u), XI_CAST(uint32_t *, t54)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b8871: ;
E_102b8871:
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t1));
    edx = (arg2 & 0xffffff00u) | t1;
    goto L_102b887c;
}
