/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_ResetDrawLists_10081a50.h"
#include "XiActorHandle_SetActor_100814f0.h"

void Actor_ResetDrawLists(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (uint32_t)(0u);
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x1047d578u) = (uint32_t)(0);
;
      (XiActorHandle_SetActor(XI_CAST(unsigned char *, 273143296u), 0u, (*out_edx), out_edx), 0u);
      XI_GLOBAL(uint32_t, 0x1048a358u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a368u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a35cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a36cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a360u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a370u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a34cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a350u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a354u) = (uint32_t)(0x32);
;
      XI_GLOBAL(uint32_t, 0x1048a364u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1048a374u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
