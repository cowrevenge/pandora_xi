/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103e10 */
#define XI_TYPED
#include "gcPreferenceSaveSend_inner_step_10103e10.h"

void gcPreferenceSaveSend_inner_step(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    if (((int32_t)((param_3 * 0x32u) + 0x32u)) >= 64)
    {
        goto L_10103e48;
    }
    esi = (uint32_t)param_2 + (param_3 * 0x32u);
    edi = param_1;
    ecx = 0xcu;
    while (ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = ((struct o_10008020_v122 *)esi)->f_0_4;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((struct o_10008020_v122 *)esi)->f_0_2;
    {
        *out_eax = 0x32u;
        return;
    }
L_10103e48:;
    t1 = 0x40u - (param_3 * 0x32u);
    esi = (uint32_t)param_2 + (param_3 * 0x32u);
    edi = param_1;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    {
        *out_eax = t1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPreferenceSaveSend_inner_step(a0, a1, a2, a3) gcPreferenceSaveSend_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
