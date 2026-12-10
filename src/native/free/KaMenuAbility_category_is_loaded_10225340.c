/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_category_is_loaded_10225340.h"
#include "menu_abisortw_fn_10225330_10225330.h"

void KaMenuAbility_category_is_loaded(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    cVar1 = menu_abisortw_fn_10225330();
      iVar2 = 0;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10667034u + 4u * (uint32_t)(iVar2 * 2))) == cVar1) {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10667035u + 4u * (uint32_t)(iVar2 * 2)))) & 0xffu)); return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
