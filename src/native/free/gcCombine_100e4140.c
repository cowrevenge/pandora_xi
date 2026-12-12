/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCombine_100e4140.h"
#include "gcSendCombine_100e41a0.h"

void gcCombine(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940)) != 0) {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = gcSendCombine(XI_CAST(unsigned char *, in_ecx), param_1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105944), (uint32_t)(param_2));
      uVar2 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105952), (uint32_t)(uVar2));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940), (uint32_t)(2));
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
