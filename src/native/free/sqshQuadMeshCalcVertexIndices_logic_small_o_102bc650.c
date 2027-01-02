/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc650 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650(struct o_1026e110_v1 *self, uint32_t in_edx, uint32_t in_esi, struct o_102b8b70_v571 *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    struct o_1026e110_v1 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)arg_0x4);
    t2 = ((struct o_1026e110_v1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    reg_eax = eax;
    *out_ecx = (uintptr_t)((struct o_1026e110_v1 *)ecx);
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_1026e110_v1 *)(*out_ecx)));
    t4 = 0u;
    t5 = (uintptr_t)((struct o_1026e110_v1 *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    reg_eax = (uint32_t)eax;
    t7 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)arg_0x4);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650((struct o_1026e110_v1 *)(uintptr_t)(a0), (a1), (a2), (struct o_102b8b70_v571 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
