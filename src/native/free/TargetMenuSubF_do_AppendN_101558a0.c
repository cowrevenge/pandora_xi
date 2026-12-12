/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101558a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_Append_1018d440.h"

void TargetMenuSubF_do_AppendN(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    iVar2 = 0;
      if (param_2 != 0) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1018d580u)(in_ebx, in_ebp);
        iVar2 = param_2 + 1;
        uVar1 = DmsgText_PickFormString(param_5, param_6, 1, param_8, param_7 == 4, &pnx_callee_edx);
        (TextInputFiles_Append(uVar1, 0u, 0u), 0u);
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1 + param_3)) == '~') {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1018d580u)(iVar2 + param_1, param_3 - iVar2);
        uVar1 = (DmsgText_GetFormString(param_6, 1, param_7, &pnx_callee_eax), 0u);
        (TextInputFiles_Append(uVar1, 0u, 0u), 0u);
        (TextInputFiles_Append(param_1 + 1 + param_3, 0u, 0u), 0u);
        return;
      }
      (TextInputFiles_Append(iVar2 + param_1, 0u, 0u), 0u);
      uVar1 = (DmsgText_GetFormString(param_6, 1, param_7, &pnx_callee_eax), 0u);
      (TextInputFiles_Append(uVar1, 0u, 0u), 0u);
      return;
/* COW_LIFTED END */
}
