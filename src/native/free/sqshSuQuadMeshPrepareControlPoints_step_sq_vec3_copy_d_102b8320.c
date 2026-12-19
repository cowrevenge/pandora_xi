/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b8320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void sqshSuQuadMeshPrepareControlPoints_step_sq_vec3_copy_d(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b8332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102b8332;
    case 0x102b8336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102b8336;
    case 0x102b8339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102b8339;
    case 0x102b837fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102b837f;
    case 0x102b83efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b83ef;
    case 0x102b83fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b83fb;
    default: break;
    }
E_102b8320:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b8336:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
E_102b8332:
        edi = 0u;
    }
E_102b8339:
    t1 = edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 0xcu;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 3u;
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-40)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t1)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(3u));
    (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), arg3, esi, &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    t5 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    edx = t5;
    ebp = arg3 + 0xcu;
    esi = 1u;
    loc_10 = arg2;
    loc_18 = arg2;
    loc_14 = t5;
L_102b837f: ;
E_102b837f:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t6 = (*out_ecx);
    t7 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t8 = (sq_vec3_copy(XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, t7)), 0u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sqshQuadMeshCalcVertexIndices_logic_small_d((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t10 = (*out_ecx);
    t11 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp + 0xcu));
    *out_eax = t11;
    *out_edx = arg3 * 3u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t12 = (sq_vec3_copy(XI_CAST(uint32_t *, ebp + 0xcu), XI_CAST(uint32_t *, t11)), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    (sqshQuadMeshCalcVertexIndices_logic_small_m((uint32_t)(uintptr_t)(pnx_sp0 + (-24))), 0u);
    t14 = (*out_ecx);
    if (xi_ld32(pnx_sp0 + (-16)) != xi_ld32(pnx_sp0 + (-24)))
    {
        edx = xi_ld32(pnx_sp0 + (-16));
        ebp = ebp + 0x18u;
        esi = esi + 2u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102b837f;
    }
    eax = xi_ld32(pnx_sp0 + (-24));
    ecx = t14;
    edx = xi_ld32(pnx_sp0 + (-16));
    ebp = ebp + 0x18u;
    esi = esi + 2u;
E_102b83ef:
    if (xi_ld8(pnx_sp0 + (-12)) != xi_ld8(pnx_sp0 + (-20)))
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102b837f;
    }
E_102b83fb:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-32)));
    t15 = (sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), esi, &pnx_callee_esi), 0u);
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t18 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
    t19 = arg3 + esi * 0xcu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t19));
    *out_ecx = t19;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t19), XI_CAST(uint32_t *, t18)), 0u);
    t20 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t21 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    t22 = arg3 + esi * 0xcu + 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t22));
    *out_eax = esi * 3u + 3u;
    *out_ecx = t22;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t23 = (sq_vec3_copy(XI_CAST(uint32_t *, t22), XI_CAST(uint32_t *, t21)), 0u);
    t24 = (*out_ecx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t26 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t26));
    t27 = arg3 + esi * 0xcu + 0x30u;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t27));
    *out_edx = t27;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t27), XI_CAST(uint32_t *, t26)), 0u);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-32)));
    t29 = (sqshQuadMeshCalcVertexIndices_logic_small_h((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t30 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (sqshQuadMeshCalcVertexIndices_logic_small_k((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), esi, &pnx_callee_esi), 0u);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t32 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t32));
    t33 = arg3 + esi * 0xcu + 0x18u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
    *out_edx = t33;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t33), XI_CAST(uint32_t *, t32)), 0u);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t35 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t35));
    t36 = arg3 + esi * 0xcu + 0x24u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t36));
    *out_edx = t36;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t36), XI_CAST(uint32_t *, t35)), 0u);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t38 = (sqshQuadMeshCalcVertexIndices_logic_small_j((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), xi_ld32(pnx_sp0 + (-84)), xi_ld32(pnx_sp0 + (-80)), &pnx_callee_esi), 0u);
    t39 = (*out_ecx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (sqshQuadMeshCalcVertexIndices_logic_small_i((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), esi, &pnx_callee_esi), 0u);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    (sqshQuadMeshCalcVertexIndices_logic_small_z((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t41 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t41));
    t42 = arg3 + esi * 0xcu + 0x3cu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
    *out_edx = t42;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-40)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t42), XI_CAST(uint32_t *, t41)), 0u);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (sqshQuadMeshCalcVertexIndices_logic_small_aa((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)))), 0u);
    t44 = arg3 * 0xcu + edi;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t44));
    t45 = arg3 + esi * 0xcu + 0x48u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t45), XI_CAST(uint32_t *, t44)), 0u);
    t46 = (uint32_t)((int32_t)(esi - 1u - (uint32_t)((int32_t)(esi - 1u) >> 0x1fu)) >> 1u);
    t47 = xi_ld32(pnx_sp0 + (-32));
    t48 = xi_ld32(pnx_sp0 + (-36));
    t49 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (300), (uint32_t)(t46));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = t48;
    *out_edi = t49;
    *out_ebp = t47;
    return;
}
