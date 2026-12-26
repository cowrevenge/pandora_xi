/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_x_102bc780.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_x(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* Original:
       mov eax, [esp+4]   -> eax = param1
       push esi           -> save old esi (dead stack, not reproduced)
       mov esi, [esp+0xc] -> esi = param2
       push esi
       push eax
       call FUN_102bc450
    */
    *out_eax = param1;
    *out_esi = param2;

    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small(param1, param2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx), 0u);

    /* Original:
       push esi
       call FUN_102bc6e0
    */
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_s(param2, 0u, 0u, &pnx_callee_esi), 0u);

    /* Original restores esi before ret. */
    *out_esi = saved_esi;

    /* eax and edx are whatever the last call left in them. */
    return (*out_eax);
    return eax;
}
