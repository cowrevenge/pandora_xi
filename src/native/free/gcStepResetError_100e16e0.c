/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e16e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepResetError_100e16e0.h"
#include "ntCacheResetError_100d8c00.h"

void gcStepResetError(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */
    int iVar1;
    if (param_3 != (uint32_t)0x0) {
        iVar1 = ntCacheResetError(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, param_3) + (0)), (*out_edx), in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar1 == 0) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (0)) + 1));
          *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
