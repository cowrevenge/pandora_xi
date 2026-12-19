/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_y(uint32_t param, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t esp = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* Before the first call the original has:
       push esi            -> esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-4))
       push param          -> esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-8))
       call                -> target sees esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-12))
       cow_cdecl will push the argument and address itself, so set esp
       to the value the original had just before its push of the argument. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4))); return;
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, param)), 0u);

    /* After the first call the original still has the first argument on the stack:
       esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
       push param          -> esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))
       call                -> target sees esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_s(param, 0u, 0u, &pnx_callee_esi), 0u);

    /* Restore the caller-saved register exactly as the original pop esi does. */
    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
}
