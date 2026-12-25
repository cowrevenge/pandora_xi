/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100980c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ReqCliStatus_100980c0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void ReqCliStatus(uint32_t param_1, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10487e9cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x10487e9cu)) == 0) {
        iVar1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 274u, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 274u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (iVar1 != 0) {
          xi_st8(XI_PTR(unsigned char *, iVar1) + (4), (uint8_t)(1));
          *out_eax = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10487e9cu))), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar1), 6u, 0u);
          XI_GLOBAL(uint32_t, 0x10487e9cu) = (uint32_t)(param_1);
;
          *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
