/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_SetTextureAt_102a2a50.h"
#include "sqgxTextureSet_10281c40.h"

void Sqgx_SetTextureAt(uint32_t param1, uint32_t param2, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t edx = xi_ld32(XI_PTR(unsigned char *, param1) + (64));

    uint32_t eax = param2;
    eax = (uint32_t)(eax + eax * 2u);   /* lea eax, [eax + eax*2] */
    eax = (uint32_t)(eax << 4u);        /* shl eax, 4             */

    uint32_t arg = xi_ld32(XI_PTR(unsigned char *, edx + eax + 0xCu));

    /* Match the register state at the original call site. */
    *out_eax = arg;
    *out_ecx = param1;
    *out_edx = edx;

    (sqgxTextureSet(arg), 0u);

    /* Original: pop ecx after the call. */
    *out_ecx = arg;
}
