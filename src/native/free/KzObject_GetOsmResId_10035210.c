/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetOsmResId_10035210.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

void KzObject_GetOsmResId(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if ((*(uint32_t *)((char *)(param_1) + 4u)) != 0) {
        cVar1 = YmResource_fn_10071060(XI_CAST(struct YmResource *, in_esi), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
        if (cVar1 != '\0') {
    iVar2 = (uint32_t)(uintptr_t)((YmResourceFile_fn_10072fb0((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), &pnx_callee_eax), 0u));
          *out_eax = (uint32_t)(iVar2 + 0x34 + (uint32_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (50)) * 0x1e); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
