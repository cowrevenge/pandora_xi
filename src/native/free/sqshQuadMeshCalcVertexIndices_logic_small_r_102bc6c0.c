/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_r(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t esi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
/* Original:
       mov eax, [esp+4]   ; param1
       push esi
       mov esi, [esp+0xc] ; param2
       push esi
       push eax
       call 0x102bc4a0
    */
    *out_eax = param1;
    *out_esi = param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_b(param1, XI_CAST(uint32_t *, param2)), 0u);

    /* Original:
       push esi
       call 0x102bc4c0
       add esp, 0xc
    */
    *out_esi = param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, param2)), 0u);

    /* Original restores esi with pop esi before ret. */
    *out_esi = saved_esi;
}
