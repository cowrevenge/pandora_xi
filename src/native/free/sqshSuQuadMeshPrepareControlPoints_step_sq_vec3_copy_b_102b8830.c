/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b8830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b_102b8830.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b8844: ;
        edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b8840: ;
        edi = 0u;
    }
    E_102b8847: ;
    if (eax != 0u)
    {
    E_102b884f: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u)) * 4u + 0x54u));
    }
    else
    {
    E_102b884b: ;
        ecx = 0u;
    }
    E_102b8856: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    eax = 0u;
L_102b8860: ;
    E_102b8860: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) * 4u)) == 4u) goto L_102b8871;
    E_102b8869: ;
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102b8860;
    }
    E_102b886f: ;
    edx = arg2;
L_102b887c: ;
    E_102b887c: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_esi); }
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    *out_edx = t3;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t3));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t5 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0xcu));
    *out_ecx = arg3 + 0xcu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xcu), XI_CAST(uint32_t *, t5));
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0xcu)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); t7 = (sqshQuadMeshCalcVertexIndices_logic_small_h(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 0x18u));
    *out_edx = arg3 + 0x18u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x18u), XI_CAST(uint32_t *, t8));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t10 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x24u));
    *out_ecx = arg3 + 0x24u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x24u), XI_CAST(uint32_t *, t10));
    t11 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t12 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0x30u));
    *out_edx = arg3 + 0x30u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x30u), XI_CAST(uint32_t *, t13));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t15 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x3cu));
    *out_ecx = arg3 + 0x3cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x3cu), XI_CAST(uint32_t *, t15));
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t17 = (sqshQuadMeshCalcVertexIndices_logic_small_l((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t20 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x48u));
    *out_eax = arg3 + 0x48u;
    t21 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x48u), XI_CAST(uint32_t *, t20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t22 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0x54u));
    *out_edx = arg3 + 0x54u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x54u), XI_CAST(uint32_t *, t22));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t24 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t25;
    sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t28 = sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t29 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0x60u));
    *out_edx = arg3 + 0x60u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x60u), XI_CAST(uint32_t *, t29));
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t31 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x6cu));
    *out_ecx = arg3 + 0x6cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x6cu), XI_CAST(uint32_t *, t31));
    t32 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t33 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t35 = sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t36 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t38 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 0x78u));
    *out_ecx = arg3 + 0x78u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x78u), XI_CAST(uint32_t *, t38));
    t39 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t40 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 0x84u));
    *out_eax = arg3 + 0x84u;
    t41 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x84u), XI_CAST(uint32_t *, t40));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); (sqshQuadMeshCalcVertexIndices_logic_small_f(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t44 = sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t45 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 0x90u));
    *out_edx = arg3 + 0x90u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x90u), XI_CAST(uint32_t *, t45));
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t47 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x9cu));
    *out_eax = t47;
    *out_ecx = arg3 + 0x9cu;
    t48 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x9cu), XI_CAST(uint32_t *, t47));
    t49 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t49;
    sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))); t52 = 0u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t53 = (*out_edx);
    t54 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0xa8u));
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xa8u), XI_CAST(uint32_t *, t54));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b8871: ;
    E_102b8871: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t1));
    edx = (arg2 & 0xffffff00u) | t1;
    goto L_102b887c;
    return;
}
