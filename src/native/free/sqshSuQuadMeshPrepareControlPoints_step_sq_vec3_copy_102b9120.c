/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b9120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b9130u: eax = (*out_eax); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9130;
    case 0x102b9134u: eax = (*out_eax); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9134;
    case 0x102b9137u: eax = (*out_eax); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9137;
    case 0x102b913bu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b913b;
    case 0x102b913fu: eax = (*out_eax); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b913f;
    case 0x102b9146u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9146;
    case 0x102b9150u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9150;
    case 0x102b9159u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9159;
    case 0x102b915fu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b915f;
    case 0x102b9161u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9161;
    case 0x102b9165u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b9165;
    default: break;
    }
E_102b9120:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b9134:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b9130:
        edi = 0u;
    }
E_102b9137:
    if (eax != 0u)
    {
E_102b913f:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) * 4u + 0x54u));
    }
    else
    {
E_102b913b:
        ecx = 0u;
    }
E_102b9146:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    eax = 0u;
L_102b9150: ;
E_102b9150:
    if (xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) * 4u)) == 5u) goto L_102b9161;
E_102b9159:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102b9150;
    }
E_102b915f:
L_102b9165: ;
E_102b9165:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t1 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t1)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t3 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 0xcu));
    *out_ecx = arg3 + 0xcu;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0xcu), XI_CAST(uint32_t *, t3)), 0u);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t5 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0xcu, xi_ld32(pnx_sp0 + (-52)), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t6 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x18u));
    *out_edx = arg3 + 0x18u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x18u), XI_CAST(uint32_t *, t6)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t8 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0x24u));
    *out_ecx = arg3 + 0x24u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x24u), XI_CAST(uint32_t *, t8)), 0u);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t10 = (sqshQuadMeshCalcVertexIndices_logic_small_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t12 = (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, &pnx_callee_esi), 0u);
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t15 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 0x30u));
    *out_ecx = arg3 + 0x30u;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x30u), XI_CAST(uint32_t *, t15)), 0u);
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t17 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x3cu));
    *out_eax = arg3 + 0x3cu;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t18 = (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x3cu), XI_CAST(uint32_t *, t17)), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t20 = (sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0x3cu, 0u, &pnx_callee_esi), 0u);
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
    (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-24)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t23 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x48u));
    *out_ecx = arg3 + 0x48u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x48u), XI_CAST(uint32_t *, t23)), 0u);
    t24 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t25 = (sqshQuadMeshCalcVertexIndices_logic_small_r((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3 + 0x48u, xi_ld32(pnx_sp0 + (-36)), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_y((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_esi), 0u);
    t27 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t28 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 0x54u));
    *out_eax = arg3 + 0x54u;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t29 = (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x54u), XI_CAST(uint32_t *, t28)), 0u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u);
    t30 = (*out_edx);
    t31 = arg1 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3 + 0x60u));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3 + 0x60u), XI_CAST(uint32_t *, t31)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b9161: ;
E_102b9161:
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)eax));
    goto L_102b9165;
}
