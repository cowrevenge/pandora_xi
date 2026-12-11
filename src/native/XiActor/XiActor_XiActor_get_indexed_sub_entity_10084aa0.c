/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_get_indexed_sub_entity_10084aa0.h"
#include "Entity_GetIndexedPtr_10097a40.h"

void XiActor_XiActor_get_indexed_sub_entity(uint32_t *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 112u)) != 0) {
        iVar1 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, in_esi));
        if (iVar1 != 0) {
          iVar1 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, in_esi));
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (160))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
