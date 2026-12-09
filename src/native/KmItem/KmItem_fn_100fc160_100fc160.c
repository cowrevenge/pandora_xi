/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_100fc160_100fc160.h"

uint32_t KmItem_fn_100fc160()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc16a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax;
L_100fc16a: ;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (246620));
    return eax;
}
