/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_open_item_data_and_picture_10014120.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void MainFlow_open_item_data_and_picture(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    ((uint32_t (*)(void))(uintptr_t)0x10010370u)();
      (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, in_ecx), 2u), 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(271909608u, 1u, 0u);
      (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, in_ecx), 3u, 2147483648u, 1065353216u, 0u), 0u);
      cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10093720u)();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
