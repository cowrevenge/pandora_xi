/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_1006b630_1006b630.h"

uint32_t fn_1006b630(struct o_1006b630_0 *param_1)
{
    uint32_t in_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    if (param_1->f_0_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_0_1;
        goto L_1006b64a;
    }
    eax = (in_eax & 0xffffff00u) | param_1->f_0_1;
    edx = 0u;
L_1006b638:;
    if (((uint8_t)eax) == 0xau)
    {
        goto L_1006b646;
    }
    if ((*(uint8_t *)((unsigned char *)param_1 + 1 + ((int32_t)edx))) != 0u)
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)param_1 + 1 + ((int32_t)edx)));
        edx = edx + 1u;
        goto L_1006b638;
    }
    eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)param_1 + 1 + ((int32_t)edx)));
    return eax;
L_1006b646:;
    *(uint8_t *)((unsigned char *)param_1 + ((int32_t)edx) * XI_BY(1, 5)) = (uint8_t)0u;
L_1006b64a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b630(a0) fn_1006b630((struct o_1006b630_0 *)(uintptr_t)(a0))
