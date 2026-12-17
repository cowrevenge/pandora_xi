/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_b_10087c30.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void SynthFavoriteToggleMenuSubC_make_list_inner_step_b(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint8_t bVar3;
    int iVar4;
    uint32_t puVar5;
    cVar1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      iVar2 = 0;
      puVar5 = 0x10482facu;
      do {
        iVar4 = 0;
        do {
          bVar3 = (uint8_t)iVar4;
          iVar4 = iVar4 + 2;
          iVar2 = iVar2 + (xi_ld32(XI_PTR(unsigned char *, puVar5) + (0)) >> (bVar3 & 0x1f) & 3);
        } while (iVar4 < 0x20);
        puVar5 = puVar5 + 4u * (uint32_t)(1);
      } while ((int)puVar5 < 0x10482fec);
      puVar5 = 0x104830ecu;
      do {
        iVar4 = 0;
        do {
          if ((xi_ld32(XI_PTR(unsigned char *, puVar5) + (0)) & 1 << ((uint8_t)iVar4 & 0x1f)) != 0) {
            iVar2 = iVar2 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x20);
        puVar5 = puVar5 + 4u * (uint32_t)(1);
      } while ((int)puVar5 < 0x104830f8);
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
