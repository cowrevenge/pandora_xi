/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_fn_10196040_10196040.h"
#include "SetChatFilterValue_10193bc0.h"

void FsConfig_fn_10196040(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == param_2) && ((xi_ld8(XI_PTR(unsigned char *, param_1) + (40)) & 1) == 0)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != -1) &&
         ((((int32_t)(param_2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)))) || (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28))) < (int32_t)(param_2)))))) {
        param_2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_2));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
        (SetChatFilterValue(0u, (*out_ecx), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
