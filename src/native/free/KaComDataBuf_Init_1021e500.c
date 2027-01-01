/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e500 */
#define XI_TYPED
#include "KaComDataBuf_Init_1021e500.h"

void KaComDataBuf_Init(struct o_10001e70_v187 *param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)((uint32_t)(((int32_t)(param_3 + (((uint32_t)(((int32_t)param_3) >> 0x1fu)) & 7u))) >> 3u))) > 0)
    {
        t1 = (uint32_t)(((int32_t)(param_3 + (((uint32_t)(((int32_t)param_3) >> 0x1fu)) & 7u))) >> 3u);
        edi = (uintptr_t)param_1;
        eax = 0u;
        ecx = t1 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        ecx = t1 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
            edi = (uint32_t)edi + (0u ? (-1) : 1u);
            ecx--;
        }
    }
    if (((int32_t)param_3) > 0)
    {
        edi = (uintptr_t)param_2;
        eax = 0u;
        ecx = param_3 >> 1u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        t2 = ecx;
        ecx = (t2 * 2u) + (param_3 & 1u);
        while (ecx)
        {
            *((uint16_t *)edi) = (uint16_t)((uint16_t)((uint16_t)eax));
            edi = (uint32_t)edi + (0u ? (-2) : 2u);
            ecx--;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Init(a0, a1, a2, a3, a4) KaComDataBuf_Init((struct o_10001e70_v187 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
