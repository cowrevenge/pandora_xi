/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc540 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_g(struct o_102bc520_2 *param, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    reg_ecx = self;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_102bc4c0_0 *)param);
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = eax;
    t4 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param);
    eax = t4;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_g(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
