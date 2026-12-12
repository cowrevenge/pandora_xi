/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_rebuild_lines_1013cad0.h"
#include "CTkItemInfo_count_icon_codes_1013ca90.h"

void CTkItemInfo_rebuild_lines(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 28u)) != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        if (((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < '\0') && ((iVar1 == 2 || (iVar1 == 3)))) || (iVar1 != 0))
        {
          ((uint32_t (*)(void))(uintptr_t)0x1013c500u)();
        }
        else {
          ((uint32_t (*)(void))(uintptr_t)0x1013c290u)();
        }
        if (((*(uint8_t *)((char *)(param_1) + 935u)) == '\x02') && ((*(uint8_t *)((char *)(param_1) + 440u)) != '\0')) {
          (CTkItemInfo_count_icon_codes(in_ecx), 0u);
          *(uint8_t *)((char *)(param_1) + 935u) = (uint8_t)(0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
