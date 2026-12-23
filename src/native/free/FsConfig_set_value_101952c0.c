/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101952c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_set_value_101952c0.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "FsConfig_getConfigEntry_101954d0.h"

void FsConfig_set_value(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = FsConfig_getConfigEntry(param_1, in_ebx, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if ((param_2 != 0xce) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)) == param_3)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      iVar2 = (FsConfig_fn_10196040(iVar1, param_3, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar2 < 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12)) == 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(1));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12)) == 2) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(1));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
