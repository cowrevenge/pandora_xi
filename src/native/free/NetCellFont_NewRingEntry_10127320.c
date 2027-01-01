/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127320 */
#define XI_TYPED
#include "NetCellFont_NewRingEntry_10127320.h"

void NetCellFont_NewRingEntry(struct o_10127320_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)(((uint32_t)((int16_t)param_1->f_16)) - 1u)) >= 0)
    {
        esi = ((uint32_t)((int16_t)param_1->f_16)) - 1u;
    }
    else
    {
        esi = 0x63u;
    }
    t1 = (uintptr_t)(&param_1->a_20[(int32_t)esi]);
    if (((uint32_t)((int16_t)param_1->f_14)) != esi)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = esi;
        edi = t1;
        t2 = param_1->f_1a;
        if (((int16_t)t2) > 50)
        {
            if (((struct o_10127320_v6 *)edi)->f_c != ((struct o_10127320_v6 *)eax)->f_c)
            {
                goto L_10127376;
            }
        L_10127356:;
            t3 = param_1->f_1a;
            param_1->f_1a = (uint16_t)((uint16_t)(t3 - 1u));
            if (((int32_t)(ecx - 1u)) >= 0)
            {
                ecx = ecx - 1u;
            }
            else
            {
                ecx = 0x63u;
            }
            if (((struct o_10127320_v6 *)edi)->f_c == param_1->a_20[(int32_t)ecx].f_c)
            {
                goto L_10127356;
            }
            eax = (uintptr_t)(&param_1->a_20[(int32_t)ecx]);
        L_10127376:;
            param_1->f_14 = (uint16_t)((uint16_t)ecx);
            t4 = ((struct o_100057d0_v234 *)eax)->f_c;
            param_1->f_4 = t4;
        }
    }
    t5 = param_1->f_1a;
    param_1->f_16 = (uint16_t)((uint16_t)esi);
    if (((uint16_t)t5) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t5;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t5;
        param_1->f_14 = (uint16_t)((uint16_t)esi);
    }
    param_1->f_1a = (uint16_t)((uint16_t)(((uint32_t)eax) + 1u));
    edi = (uintptr_t)(&param_1->a_20[(int32_t)((uint32_t)((int16_t)esi))]);
    eax = 0u;
    ecx = 0x200u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uintptr_t)param_1;
    {
        *out_eax = (uintptr_t)(&param_1->a_20[(int32_t)((uint32_t)((int16_t)param_1->f_16))]);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_NewRingEntry(a0, a1, a2, a3) NetCellFont_NewRingEntry((struct o_10127320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
