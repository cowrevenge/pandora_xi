/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077cf0 */
#define XI_TYPED
#include "Acter_CopyNameToBuffer_10077cf0.h"
#include "Acter_ClearCurrentName_10077d70.h"

uintptr_t Acter_CopyNameToBuffer(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10077d38;
    }
    t1 = ((struct o_10077cf0_0 *)arg1)->f_0;
    g_1047d49c = t1;
    t2 = ((struct o_10077cf0_0 *)arg1)->f_4;
    g_1047d4a0 = t2;
    if (g_10480af0.a_0[(int32_t)(((struct o_10077cf0_0 *)arg1)->f_0)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)(((struct o_10077cf0_0 *)arg1)->f_0)];
        ecx = t1;
        edx = t2;
        goto L_10077d39;
    }
    eax = g_10480af0.a_0[(int32_t)(((struct o_10077cf0_0 *)arg1)->f_0)];
    if (((struct o_10077950_v12 *)eax)->f_210 != 0u)
    {
        ecx = eax + 0x214u;
    }
    else
    {
        ecx = eax + 0x7cu;
    }
    edx = (uintptr_t)(&g_103553e8);
L_10077d2e:;
    t3 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t3);
    if (((uint8_t)t3) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t3;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10077d2e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t3;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_10077d38:;
    *out_edx = edx;
    return eax;
L_10077d39:;
    *out_edx = edx;
    return Acter_ClearCurrentName();
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CopyNameToBuffer(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Acter_CopyNameToBuffer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
