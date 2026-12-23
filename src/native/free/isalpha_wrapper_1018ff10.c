/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ff10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isalpha_wrapper_1018ff10.h"
#include "fn_1031471e_1031471e.h"

void isalpha_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar2;
    bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      while( 1 ) {
        if (bVar1 == 0) {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
        bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        if ((((0x7f < bVar1) && (bVar1 < 0xa0)) || (0xdf < bVar1)) ||
           (iVar2 = fn_1031471e(XI_CAST(unsigned char *, (*out_ecx)), (int)(char)bVar1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx), iVar2 == 0)) break;
        bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (1));
        param_1 = param_1 + 1;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
