/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_BreakConnect_1025fc50.h"
#include "CBaseInputPin_BreakConnect_10263550.h"

uint32_t CRendererInputPin_BreakConnect(uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (140))), 0x10u, 0u, 0u, 0u, 0u);
      if (iVar1 < 0) {
        return 0;
      }
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
      return CBaseInputPin_BreakConnect(XI_CAST(unsigned char *, (*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
