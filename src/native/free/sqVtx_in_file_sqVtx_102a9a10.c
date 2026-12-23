/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtx_in_file_sqVtx_102a9a10.h"
#include "sqMemFree_10276110.h"

void sqVtx_in_file_sqVtx(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18 + param_2 * 4)) != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54 + param_2 * 4));
        if (iVar1 != 0) {
          sqMemFree(iVar1, 0x103be750u, 0x170, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        }
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x54 + param_2 * 4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x18 + param_2 * 4), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
