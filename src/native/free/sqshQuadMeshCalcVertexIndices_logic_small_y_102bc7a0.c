/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_y(uint32_t param, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t esp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Before the first call the original has:
       push esi            -> esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
       push param          -> esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
       call                -> target sees esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
       cow_cdecl will push the argument and return;
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, param)), 0u);

    /* After the first call the original still has the first argument on the stack:
       esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
       push param          -> esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
       call                -> target sees esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)) */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_s(param, 0u, 0u, &pnx_callee_esi), 0u);

    /* Restore the caller-saved register exactly as the original pop esi does. */
    *out_esi = saved_esi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
