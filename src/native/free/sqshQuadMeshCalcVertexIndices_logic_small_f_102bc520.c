/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_f(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small_d(arg1, arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, arg2)), 0u);
    return;
}
