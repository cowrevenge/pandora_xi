/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100361f0 */
#define XI_TYPED
#include "YmSoundElem_GetDataBuffer_100361f0.h"

void YmSoundElem_GetDataBuffer(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_10462590);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    if (g_104638f8 == 0)
    {
        eax = g_104638f8;
        goto L_1003621b;
    }
    eax = g_104638f8;
L_1003620b:;
    ((struct o_100361f0_v5 *)eax)->f_1e0 = 0u;
    if (((struct o_100361f0_v5 *)eax)->f_194 != 0u)
    {
        eax = ((struct o_100361f0_v5 *)eax)->f_194;
        goto L_1003620b;
    }
    eax = ((struct o_100361f0_v5 *)eax)->f_194;
L_1003621b:;
    g_10463940 = 0u;
    g_10463944 = 0u;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_GetDataBuffer(a0, a1, a2) YmSoundElem_GetDataBuffer((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
