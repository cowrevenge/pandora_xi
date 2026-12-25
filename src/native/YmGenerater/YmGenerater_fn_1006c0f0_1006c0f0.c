/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"
#include "Mem_AllocObject_10028640.h"

void YmGenerater_fn_1006c0f0(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = param_1;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), (*out_ecx), (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(iVar1 + 0xc); return;
/* COW_LIFTED END */
}
