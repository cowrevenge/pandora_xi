/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc620 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_n_102bc620.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_n(struct o_102bc620_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_102bc520_2 *arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    struct o_1026e110_v1 *in0_ecx = ((struct o_1026e110_v1 *)(*out_ecx));
    struct o_1026e110_v1 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_1026e110_v1 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)param_1, (struct o_102bc450_1 *)arg_0x8, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t2 = ((struct o_1026e110_v1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((struct o_1026e110_v1 *)ecx);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_1026e110_v1 *)(*out_ecx)));
    t4 = 0u;
    t5 = (uintptr_t)((struct o_1026e110_v1 *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    t7 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)arg_0x8);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_n(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcVertexIndices_logic_small_n((struct o_102bc620_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_102bc520_2 *)(uintptr_t)(a5))
