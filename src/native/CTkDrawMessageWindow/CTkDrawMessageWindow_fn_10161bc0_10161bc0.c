/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10161bc0_10161bc0.h"

uint32_t CTkDrawMessageWindow_fn_10161bc0()
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x10621940u));

    if (eax == 0u)
    {
        /* xor al, al: eax = (eax & 0xFFFFFF00) | 0; here eax is already 0 */
        return eax & 0xFFFFFF00u;
    }

    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));

    /* setne al: al = (ecx != 0) ? 1 : 0, upper 24 bits of eax preserved */
    eax = (eax & 0xFFFFFF00u) | (ecx != 0u ? 1u : 0u);

    return eax;
    return eax;
}
