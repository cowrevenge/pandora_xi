/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc760 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_w_102bc760.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_w(uint32_t param, uint32_t esi, uint32_t in_eax, uint32_t in_esi, uint32_t saved_esi, struct o_102bc520_2 *arg_0x4, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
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
    uint32_t t5;
    reg_ecx = self;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)arg_0x4);
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = eax;
    t4 = sqshQuadMeshCalcVertexIndices_logic_small_u(arg_0x4, (uint32_t)(*out_esi), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_w(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_w((a0), (a1), (a2), (a3), (a4), (struct o_102bc520_2 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
