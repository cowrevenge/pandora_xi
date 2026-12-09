/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_global_state_small_c_10103580.h"

uint32_t ntGameInit_global_state_small_c(uint32_t arg1)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        goto L_1010359f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (1080)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (1080));
        goto L_10103596;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (1080));
    return (eax & 0xffffff00u) | 1u;
L_10103596: ;
    if (eax != arg1) goto L_1010359f;
    return (eax & 0xffffff00u) | 1u;
L_1010359f: ;
    return eax & 0xffffff00u;
    return eax;
}
