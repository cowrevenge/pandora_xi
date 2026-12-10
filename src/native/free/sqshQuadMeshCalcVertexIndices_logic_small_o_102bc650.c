/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_o(uint32_t sp0, uint32_t param, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_esi, uint32_t saved_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi = param;

    /* Original: push esi; mov esi, [esp+8] */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = esi;

    /* Original: push esi; call 0x102bc480 */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);
    esi = in_esi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    /* Original: push esi; call 0x102bc4c0 */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);
    esi = in_esi;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    /* Original: push esi; call 0x102bc480 */
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);
    esi = in_esi;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    /* Original: add esp, 0xc; pop esi */
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = saved_esi;

    /* eax and edx are whatever the last callee left in them. */
    return in_eax;
    return 0u;
}
