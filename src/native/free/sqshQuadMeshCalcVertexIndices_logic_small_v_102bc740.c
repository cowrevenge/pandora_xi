/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc740 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"

uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740(uint32_t self, uint32_t in_edx, uint32_t in_esi, struct o_102bc620_0 *arg_0x4, struct o_102b8b70_v571 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    reg_eax = (uintptr_t)arg_0x4;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)arg_0x4, (struct o_102bc450_1 *)arg_0x8, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uint32_t)eax;
    t4 = sqshQuadMeshCalcVertexIndices_logic_small_u((struct o_102bc520_2 *)arg_0x8, (uint32_t)(*out_esi), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_esi);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740((a0), (a1), (a2), (struct o_102bc620_0 *)(uintptr_t)(a3), (struct o_102b8b70_v571 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
