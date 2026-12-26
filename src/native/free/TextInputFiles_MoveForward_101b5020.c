/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_MoveForward_101b5020.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void TextInputFiles_MoveForward(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    int iVar3;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (456));
      if (((int32_t)(iVar1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (452))))) {
        iVar3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (452)) - iVar1;
        if (1 < iVar3) {
          if (((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + param_1)) == -0x7b) && ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 1 + param_1)) == 'e')) {
            xi_st32(XI_PTR(unsigned char *, param_1) + (456), (uint32_t)(iVar1 + 2));
            return;
          }
          if (1 < iVar3) {
            cVar2 = (menu_cnqframe_fn_1011c900(iVar1 + param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
            if (cVar2 == '\0') {
              xi_st32(XI_PTR(unsigned char *, param_1) + (456), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (456)) + 2));
              return;
            }
          }
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (456), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (456)) + 1));
      }
      return;
/* COW_LIFTED END */
}
