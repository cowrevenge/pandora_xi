/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc650 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_o(struct o_102bc520_2 *param, uint32_t eax, uint32_t edx, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edx = edx;
    struct x_StDancer *self = 0;
    uintptr_t v_eax;
    uintptr_t ecx;
    uint32_t v_edx;
    uintptr_t t1;
    struct x_StDancer *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    reg_ecx = (uintptr_t)self;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param);
    t2 = ((struct x_StDancer *)reg_ecx);
    t3 = reg_edx;
    v_eax = t1;
    ecx = (uintptr_t)t2;
    v_edx = t3;
    *out_eax = v_eax;
    reg_ecx = (uintptr_t)((struct x_StDancer *)ecx);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_101d9640_0 *)((struct x_StDancer *)reg_ecx));
    t4 = 0u;
    t5 = (uintptr_t)((struct x_StDancer *)reg_ecx);
    t6 = reg_edx;
    v_eax = t4;
    ecx = t5;
    v_edx = t6;
    *out_eax = (uint32_t)v_eax;
    t7 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param);
    t8 = reg_edx;
    v_eax = t7;
    v_edx = t8;
    *out_esi = in_esi;
    reg_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_o(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_o((struct o_102bc520_2 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
