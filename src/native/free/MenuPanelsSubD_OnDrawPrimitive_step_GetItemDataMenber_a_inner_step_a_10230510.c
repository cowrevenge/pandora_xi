/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a_10230510.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    int iVar3;
    if (param_1 != (uint32_t)0x0) {
        iVar3 = 0;
        uVar2 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (0));
        if (0 < (int)(uVar2 - 1)) {
          do {
            param_2 = param_2 + 1;
            if ((int)uVar2 <= param_2) {
              param_2 = 0;
            }
            if ((xi_ld16(XI_PTR(unsigned char *, param_1 + 2u * (uint32_t)(param_2 * 10 + 2))) != 0) &&
               (cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230f60u)(param_1 + 2u * (uint32_t)(param_2 * 10) + 2u * (uint32_t)(4)), cVar1 != '\0')) {
              *out_eax = (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + 2u * (uint32_t)(param_2 * 10 + 2)))); return;
            }
            iVar3 = iVar3 + 1;
            uVar2 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (0));
          } while (iVar3 < (int)(uVar2 - 1));
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
/* COW_LIFTED END */
}
