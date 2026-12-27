/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025be40 */
#define XI_TYPED
#include "YkWndMogOut_OnInitialUpdatePrimitive_1025be40.h"

uint32_t YkWndMogOut_OnInitialUpdatePrimitive(uint8_t *arg1, uintptr_t *out_edx)
{
    struct o_1006bba0_0 l_14;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    l_14.f_0 = 7u;
    l_c = 0xau;
    l_8 = 0xau;
    *((uint32_t *)&l_14.p_4) = 0xdu;
    l_4 = 0u;
    eax = 7u;
    ecx = (uintptr_t)(&l_14);
    edx = (uint32_t)((int8_t)(*arg1));
L_1025be78:;
    if (edx == eax)
    {
        goto L_1025be8a;
    }
    if (((struct o_10153a40_v56 *)ecx)[1].f_0 != 0u)
    {
        eax = ((struct o_10153a40_v56 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10153a40_v56 *)ecx) + (1)));
        goto L_1025be78;
    }
    eax = ((struct o_10153a40_v56 *)ecx)[1].f_0;
    *out_edx = edx;
    return eax;
L_1025be8a:;
    *out_edx = edx;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_OnInitialUpdatePrimitive(a0, a1, a2) YkWndMogOut_OnInitialUpdatePrimitive((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
