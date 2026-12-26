/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ade00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ShortcutCtor_101ade00.h"

void TextInputFiles_ShortcutCtor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
*out_eax = (*out_ecx);
*out_esi = (*out_eax);
*out_ecx = 0u;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    uint32_t puVar3;
    int iVar4;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033791cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      puVar3 = param_1 + 4u * (uint32_t)(-0x40f4f1e);
      iVar4 = 2;
      do {
        pcVar2 = 0x103d3c84u;
        do {
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
          xi_st8(XI_PTR(unsigned char *, puVar3 + (int)pcVar2), (uint8_t)(cVar1));
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        puVar3 = (uint32_t)((int)puVar3 + 0x79);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      xi_st8(XI_PTR(unsigned char *, param_1) + (260), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (261), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
