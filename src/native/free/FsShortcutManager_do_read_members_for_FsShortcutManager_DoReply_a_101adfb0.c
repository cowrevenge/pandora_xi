/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a_101adfb0.h"
#include "FsTextInputDisplay_FsTextInputDisplay_read_members_101b8620.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

void FsShortcutManager_do_read_members_for_FsShortcutManager_DoReply_a(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = FsTextInputDisplay_FsTextInputDisplay_read_members(XI_CAST(struct FsTextInputDisplay *, (*out_ecx)));
      *out_eax = (uint32_t)(cVar1 != '\0'); return;
/* COW_LIFTED END */
}
