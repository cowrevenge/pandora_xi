/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"

void XiString_Assign_cstr_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101548d0u)(in_eax);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(iVar1, 0u);
      (XiString_Assign_cstr(uVar2, 0u, 0u), 0u);
      (TargetMenu_IndexOf_wrapper_shared_step(in_ecx, 0u, 0u), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
