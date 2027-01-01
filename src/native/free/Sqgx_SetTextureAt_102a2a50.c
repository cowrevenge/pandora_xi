/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_SetTextureAt_102a2a50.h"
#include "sqgxTextureSet_10281c40.h"

void Sqgx_SetTextureAt(uint32_t param1, uint32_t param2, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t loc_4;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, param1 + 0x40u)) + 0xcu));
    sqgxTextureSet(t1);
    loc_4 = t1;
    return;
}
