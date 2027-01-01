/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e_102b7fa0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_i_102bc580.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_e(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t esi;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b7fb0u: eax = (*out_eax); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b7fb0;
    case 0x102b7fb4u: eax = (*out_eax); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b7fb4;
    case 0x102b7fb7u: eax = (*out_eax); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b7fb7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b7fb4: ;
        esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    }
    else
    {
    E_102b7fb0: ;
        esi = 0u;
    }
    E_102b7fb7: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(3u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_esi); t1 = 0u; }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t4 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
    *out_edx = t4;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t4));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t6 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x30u));
    *out_eax = t6;
    *out_ecx = arg3 + 0x30u;
    t7 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x30u), XI_CAST(uint32_t *, t6));
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t8;
    sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t11 = sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t13 = sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0x60u));
    *out_ecx = arg3 + 0x60u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x60u), XI_CAST(uint32_t *, t16));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t18 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x90u));
    *out_eax = arg3 + 0x90u;
    t19 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x90u), XI_CAST(uint32_t *, t18));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x90u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t22 = sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t23 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 0xcu));
    *out_edx = arg3 + 0xcu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xcu), XI_CAST(uint32_t *, t23));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t25 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0x3cu));
    *out_ecx = arg3 + 0x3cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x3cu), XI_CAST(uint32_t *, t25));
    t26 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t27 = (sqshQuadMeshCalcVertexIndices_logic_small_h(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t29 = (*out_ecx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t30 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 0x6cu));
    *out_eax = arg3 + 0x6cu;
    t31 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x6cu), XI_CAST(uint32_t *, t30));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t32 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x9cu));
    *out_edx = arg3 + 0x9cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x9cu), XI_CAST(uint32_t *, t32));
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t34 = (sqshQuadMeshCalcVertexIndices_logic_small_l((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t35 = (*out_ecx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t37 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0x18u));
    *out_ecx = arg3 + 0x18u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x18u), XI_CAST(uint32_t *, t37));
    t38 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t39 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x48u));
    *out_eax = arg3 + 0x48u;
    *out_edx = t39;
    t40 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x48u), XI_CAST(uint32_t *, t39));
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t42 = sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t43 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t43;
    sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t46 = sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t48 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t49 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x78u));
    *out_eax = arg3 + 0x78u;
    t50 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x78u), XI_CAST(uint32_t *, t49));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t51 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0xa8u));
    *out_edx = arg3 + 0xa8u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xa8u), XI_CAST(uint32_t *, t51));
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t53 = (sqshQuadMeshCalcVertexIndices_logic_small_l((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t54 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t54;
    sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t57 = sqshQuadMeshCalcVertexIndices_logic_small_s((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t58 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0x24u));
    *out_edx = arg3 + 0x24u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x24u), XI_CAST(uint32_t *, t58));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t60 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x54u));
    *out_eax = t60;
    *out_ecx = arg3 + 0x54u;
    t61 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x54u), XI_CAST(uint32_t *, t60));
    t62 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = t62;
    sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t65 = sqshQuadMeshCalcVertexIndices_logic_small_u((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_esi);
    t66 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx)));
    t67 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t68 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x84u));
    *out_eax = arg3 + 0x84u;
    t69 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x84u), XI_CAST(uint32_t *, t68));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t70 = (*out_edx);
    t71 = arg1 * 0xcu + esi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0xb4u));
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xb4u), XI_CAST(uint32_t *, t71));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
