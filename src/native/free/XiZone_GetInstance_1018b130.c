/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_GetInstance_1018b130.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiZone_Constructor_1018b170.h"

void XiZone_GetInstance(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0) {
        iVar1 = Mem_AllocDefault(476u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        if (iVar1 != 0) {
          XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)((XiZone_Constructor((*out_ecx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
;
          return;
        }
        XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
