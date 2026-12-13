/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_h(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102bc570u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bc570;
    case 0x102bc576u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bc576;
    default: break;
    }
E_102bc560:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t1 = (sqshQuadMeshCalcVertexIndices_logic_small(arg1, XI_CAST(uint32_t *, arg2)), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_102bc570:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));

    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_ecx)), 0u);
E_102bc576:
    *out_esi = in_esi;
    return;
}
