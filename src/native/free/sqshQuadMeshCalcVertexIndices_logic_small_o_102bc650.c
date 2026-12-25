/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_o_102bc650.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_o(uint32_t param, uint32_t eax, uint32_t edx, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi = param;

    /* Original: push esi; mov esi, [esp+8] */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = esi;

    /* Original: push esi; call 0x102bc480 */
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);
    esi = in_esi;
    pnx_esp = pnx_sp0_src - 0x8u;

    /* Original: push esi; call 0x102bc4c0 */
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);
    esi = in_esi;
    pnx_esp = pnx_sp0_src - 0xcu;

    /* Original: push esi; call 0x102bc480 */
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);
    esi = in_esi;
    pnx_esp = pnx_sp0_src - 0x10u;

    /* Original: add esp, 0xc; pop esi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = saved_esi;

    /* eax and edx are whatever the last callee left in them. */
    return (*out_eax);
    return 0u;
}
