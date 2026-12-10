/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_SetString_1014f780.h"
#include "fn_10312090_10312090.h"

void CTkStringDlg_SetString(unsigned char *self, uint32_t src, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t dest = 0u;
*out_eax = src;

    if (src != 0u)
    {
    dest = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u));
        fn_10312090(dest, src, 0x7fu, 0u, 0u, &pnx_callee_edx);
        *out_eax = dest;
    }
}
