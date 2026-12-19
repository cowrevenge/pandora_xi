/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags_10132180.h"
#include "menu_level_fn_100fd350_100fd350.h"

void CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    if (((param_1 != 0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (5332)) != 0)) && (((XI_GLOBAL(uint32_t, 0x10485824u)) & 1) != 0)) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5332))) + (0));
        uVar2 = menu_level_fn_100fd350();
        if ((uVar1 & uVar2) == 0) {
          *out_eax = (uint32_t)(((uint32_t)uVar1 & 1 << (param_2 & 0x1f)) != 0); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
