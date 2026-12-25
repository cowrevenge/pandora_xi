/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_q_102bc6a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_q(uint32_t param, uint32_t eax, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t old_esi, uint32_t *out_eax, uint32_t *out_esi)
{
/* mov esi, dword ptr [esp + 8] */
    *out_esi = param;

    /* push esi / call 0x102bc480 */
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);

    /* push esi / call 0x102bc500 */
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, in_esi)), 0u);

    /* push esi / call 0x102bc480 */
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);

    /* add esp, 0xc */
    /* pop esi */
    *out_esi = old_esi;

    /* eax and edx are whatever the last callee left in g. */
    return (*out_eax);
    return 0u;
}
