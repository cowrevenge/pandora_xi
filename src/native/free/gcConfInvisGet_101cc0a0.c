/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfInvisGet_101cc0a0.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "mog_house_visiting_owner_get_100f9600.h"

void gcConfInvisGet(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    cVar1 = (CTkSocial_OnKeyDown_shared_step((*out_eax), out_eax), (*out_eax));
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      iVar2 = (mog_house_visiting_owner_get((XI_GLOBAL(uint32_t, 0x104dfd98u)), out_eax), (*out_eax));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(iVar2 == 0) & 0xffu)); return;
/* COW_LIFTED END */
}
