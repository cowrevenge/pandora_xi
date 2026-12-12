/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_IsLost_10159540.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_IsTargetMonster_101595d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CKaTarget_IsLost(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (32)) == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar2 = (CKaTarget_CheckValidTarget(in_ecx, 0u, 0u, 0u, &pnx_callee_eax), 0u);
      if (iVar2 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (33)) == '\0') {
        if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (178)) & 2) == 2) {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
        uVar3 = menu_fulllog_fn_101cc4f0();
        cVar1 = (CKaTarget_IsTargetMonster(in_ecx, uVar3, 0u, 0u, 0u, &pnx_callee_eax), 0u);
        if (cVar1 == '\x01') {
          if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (304)) >> 7 & 1) != 0) {
            *out_eax = (uint32_t)(1); return;
          }
          iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (368));
          if ((iVar2 == 2) || (iVar2 == 3)) {
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
          }
        }
      }
      cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101598c0u)(1112014848u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 == '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
