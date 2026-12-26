/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101747f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_map_find_object_by_id_101747f0.h"

void zone_map_find_object_by_id(uint32_t param_1, uint32_t *out_eax, uint32_t *out_esi)
{
*out_esi = (XI_GLOBAL(uint32_t, 0x10621a08u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    int iVar3;
    puVar1 = (XI_GLOBAL(uint32_t, 0x10621a08u));
      do {
        if (puVar1 == (uint32_t)0x0) {
          *out_eax = (uint32_t)(0); return;
        }
        iVar2 = xi_ld32(XI_PTR(unsigned char *, puVar1) + (12));
        iVar3 = 0;
        if (0 < (int)xi_ld32(XI_PTR(unsigned char *, puVar1) + (16))) {
          do {
            if (xi_ld32(XI_PTR(unsigned char *, iVar2) + (64)) == param_1) {
              *out_eax = (uint32_t)(iVar2); return;
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 0xf4;
          } while (iVar3 < (int)xi_ld32(XI_PTR(unsigned char *, puVar1) + (16)));
        }
        puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0));
      } while( 1 );
/* COW_LIFTED END */
}
