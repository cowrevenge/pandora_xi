/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ce00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_ctor_1019ce00.h"
#include "FsShortcutConfigMenu_ctor_step_setConfigValue_1019ce70.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_1019cf60.h"
#include "TextInputFiles_ByteTableCtor_1019cd40.h"

void FsShortcutConfigMenu_ctor(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ebx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    *out_eax = (TextInputFiles_ByteTableCtor(param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337028u));
      *out_eax = (FsShortcutConfigMenu_keyboardStoreToMenu(XI_CAST(unsigned char *, in_ebx), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      puVar2 = (uint32_t)((int)param_1 + 0x29);
      puVar3 = (uint32_t)((int)param_1 + 0x49);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      *out_eax = (FsShortcutConfigMenu_keyboardStoreToAssin(XI_CAST(unsigned char *, in_ebx), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (FsShortcutConfigMenu_ctor_step_setConfigValue(XI_CAST(unsigned char *, in_ebx), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
