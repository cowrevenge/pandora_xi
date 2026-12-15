/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_w_102bc760.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_w(uint32_t param, uint32_t esi, uint32_t in_eax, uint32_t in_esi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi (save original esi) */
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) - (uint32_t)(4u)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esi));

    /* mov esi, dword ptr [esp + 8] */
    *out_esi = param;

    /* push esi; call 0x102bc480 */
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);

    /* push esi; call 0x102bc720 */
    (sqshQuadMeshCalcVertexIndices_logic_small_u(in_esi, 0u, 0u, 0u, &pnx_callee_esi), 0u);

    /* add esp, 8 (cow_cdecl already popped the two arguments) */
    /* pop esi */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = arg_0x4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    return in_eax;
    return 0u;
}
