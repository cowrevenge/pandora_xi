/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_t_102bc700.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_t(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Original:
       mov eax, [esp+4]
       push esi
       mov esi, [esp+0xc]
       push esi
       push eax
       call 0x102bc4a0
    */
    *out_eax = param1;
    *out_esi = param2;

    /* Match the stack pointer just before the original's argument pushes. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_b(param1, XI_CAST(uint32_t *, param2)), 0u);

    /* Original:
       push esi
       call 0x102bc600
       add esp, 0xc
    */
    *out_esi = param2;

    /* At this point the original still has the first call's two arguments on the
       stack, so the second callee sees them below its own argument.  Preserve
       that by starting the second call from the original pre-push stack pointer. */
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_m(param2), 0u);

    /* The original restores esi from the saved value pushed at entry. */
    *out_esi = entry_esi;

    /* eax and edx are whatever the last call left behind. */
    return (*out_eax);
    return 0u;
}
