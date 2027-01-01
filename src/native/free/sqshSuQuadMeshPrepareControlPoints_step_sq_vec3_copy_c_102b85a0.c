/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b85a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c_102b85a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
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
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_z_102bc7c0.h"

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_c(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b85b0u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85b0;
    case 0x102b85b4u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85b4;
    case 0x102b85b7u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85b7;
    case 0x102b85c4u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85c4;
    case 0x102b85c9u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85c9;
    case 0x102b85d2u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85d2;
    case 0x102b85d4u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85d4;
    case 0x102b85dfu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b85df;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b85b4: ;
        edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    }
    else
    {
    E_102b85b0: ;
        edi = 0u;
    }
    E_102b85b7: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    eax = 0u;
    ecx = arg2 + 0x10u;
L_102b85c4: ;
    E_102b85c4: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx)) == 0u) goto L_102b85d4;
    E_102b85c9: ;
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102b85c4;
    }
    ecx = ecx + 4u;
    E_102b85d2: ;
L_102b85df: ;
    E_102b85df: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_esi); t2 = 0u; }
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t3 = (*out_edx);
    t4 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    *out_ecx = t4;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t4));
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0xcu));
    *out_eax = arg3 + 0xcu;
    t7 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xcu), XI_CAST(uint32_t *, t6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t10 = sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t11 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0x18u));
    *out_edx = arg3 + 0x18u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x18u), XI_CAST(uint32_t *, t11));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x24u));
    *out_ecx = arg3 + 0x24u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x24u), XI_CAST(uint32_t *, t13));
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x24u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t15 = (sqshQuadMeshCalcVertexIndices_logic_small_h(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0x30u));
    *out_edx = arg3 + 0x30u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x30u), XI_CAST(uint32_t *, t16));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t18 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x3cu));
    *out_ecx = arg3 + 0x3cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x3cu), XI_CAST(uint32_t *, t18));
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t20 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
    t22 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t23 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x48u));
    *out_eax = arg3 + 0x48u;
    t24 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x48u), XI_CAST(uint32_t *, t23));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t25 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0x54u));
    *out_ecx = t25;
    *out_edx = arg3 + 0x54u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x54u), XI_CAST(uint32_t *, t25));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t28 = sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_esi), (*out_esi), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0x54u)); (sqshQuadMeshCalcVertexIndices_logic_small_f(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edx), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))); t31 = 0u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t32 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 0x60u));
    *out_edx = arg3 + 0x60u;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x60u), XI_CAST(uint32_t *, t32));
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t34 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x6cu));
    *out_ecx = arg3 + 0x6cu;
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x6cu), XI_CAST(uint32_t *, t34));
    t35 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t36 = (sqshQuadMeshCalcVertexIndices_logic_small_l((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t38 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t39 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x78u));
    *out_eax = arg3 + 0x78u;
    t40 = sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x78u), XI_CAST(uint32_t *, t39));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { pnx_callee_eax = (*out_eax); (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t41 = (*out_edx);
    t42 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3 + 0x84u));
    sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x84u), XI_CAST(uint32_t *, t42));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b85d4: ;
    E_102b85d4: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t1));
    ecx = (ecx & 0xffffff00u) | t1;
    goto L_102b85df;
    return;
}
