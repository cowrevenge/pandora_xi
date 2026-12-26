/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

void CUnknown_NonDelegatingQueryInterface(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    _Bool bVar3;
      
      if (param_3 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0x80004003); return;
      }
      iVar1 = 4;
      bVar3 = 1;
      piVar2 = 0x1034a128u;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar3 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
        param_2 = param_2 + 4u * (uint32_t)(1);
        piVar2 = piVar2 + 4u * (uint32_t)(1);
      } while (bVar3);
      if (bVar3) {
        GetInterface(param_1, param_3, (pnx_esp - 0xcu));
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(0));
      *out_eax = (uint32_t)(0x80004002); return;
/* COW_LIFTED END */
}
