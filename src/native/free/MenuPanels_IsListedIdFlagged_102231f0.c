/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102231f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_IsListedIdFlagged_102231f0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void MenuPanels_IsListedIdFlagged(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
      if ((char)uVar1 != '\0') {
        uVar1 = 0;
        do {
          if ((uint16_t)xi_ld32(XI_PTR(unsigned char *, 0x10483118u + 4u * (uint32_t)(uVar1))) == param_1) {
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)((uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)((xi_ld32(XI_PTR(unsigned char *, 0x10483148u + 4u * (uint32_t)(uVar1))) &
                            '\x01' << ((uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))))) + (292)) >> 1) & 7
                                      )) != 0) & 0xffu))) & 0xffu)); return;
          }
          uVar1 = uVar1 + 1;
        } while ((int)uVar1 < 0x10);
      }
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
