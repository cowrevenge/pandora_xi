/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setChrInfo_100db7f0.h"
#include "gcLoginSetChrInfo_100ef950.h"

void NT_SYS_setChrInfo(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = gcLoginSetChrInfo((*out_ecx), (*out_eax), 0u);
return;
/* COW_LIFTED END */
}
