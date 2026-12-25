/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsDirectionLock_c_wrapper_100e1770.h"
#include "XiSkeletonActor_IsDirectionLock_c_100d8410.h"

void XiSkeletonActor_IsDirectionLock_c_wrapper(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 0u)) != 0) {
        *out_eax = XiSkeletonActor_IsDirectionLock_c(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
