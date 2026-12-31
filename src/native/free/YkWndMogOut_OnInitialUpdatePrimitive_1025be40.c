/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025be40 */
#define XI_TYPED
#include "YkWndMogOut_OnInitialUpdatePrimitive_1025be40.h"

uint32_t YkWndMogOut_OnInitialUpdatePrimitive(uint8_t *arg1, uintptr_t *out_edx)
{
    uint32_t l_14[5];
    uint32_t eax;
    uint32_t *ecx;
    uint32_t edx;
    l_14[0] = 7u;
    l_14[1] = 0xdu;
    l_14[2] = 0xau;
    l_14[3] = 0xau;
    l_14[4] = 0u;
    eax = 7u;
    ecx = l_14;
    edx = (uint32_t)((int8_t)(*arg1));
L_1025be78:;
    if (edx == eax)
    {
        goto L_1025be8a;
    }
    if (ecx[1] != 0u)
    {
        eax = ecx[1];
        ecx++;
        goto L_1025be78;
    }
    eax = ecx[1];
    *out_edx = edx;
    return eax;
L_1025be8a:;
    *out_edx = edx;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_OnInitialUpdatePrimitive(a0, a1, a2) YkWndMogOut_OnInitialUpdatePrimitive((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
