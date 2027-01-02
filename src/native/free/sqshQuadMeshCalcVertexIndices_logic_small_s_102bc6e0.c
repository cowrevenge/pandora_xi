/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc6e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_s(uintptr_t param, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    struct o_1026e110_v1 *self = 0;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    reg_ecx = (uintptr_t)self;
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_1026e110_v1 *)reg_ecx));
    t1 = 0u;
    t2 = (uintptr_t)((struct o_1026e110_v1 *)reg_ecx);
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = eax;
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_102bc4c0_0 *)((struct o_1026e110_v1 *)reg_ecx));
    t4 = 0u;
    eax = t4;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_s(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
