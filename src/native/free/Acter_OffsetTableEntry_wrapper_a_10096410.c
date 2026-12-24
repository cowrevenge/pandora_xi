/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_OffsetTableEntry_wrapper_a_10096410.h"
#include "Acter_OffsetTableEntry_10096220.h"

void Acter_OffsetTableEntry_wrapper_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10487e84u));
*out_eax = Acter_OffsetTableEntry((*out_ecx), (*out_eax), (pnx_esp - 0xcu));
return;
/* COW_LIFTED END */
}
