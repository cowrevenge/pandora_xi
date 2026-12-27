/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312980 */
#define XI_TYPED
#include "fn_10312980_10312980.h"

uintptr_t fn_10312980(struct x_menu_conf1 *arg1, void *arg2, uintptr_t arg3, uintptr_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (arg3 == 0)
    {
        ecx = arg3;
    }
    else
    {
        edi = (uintptr_t)arg1;
        eax = 0u;
        ecx = arg3;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)arg1;
        ecx = (-(uint32_t)ecx) + (uint32_t)arg3;
        cf = ((-((uint32_t)ecx)) + (uint32_t)arg3) < (-((uint32_t)ecx));
        pf = PARITY((uint8_t)((-((uint32_t)ecx)) + (uint32_t)arg3));
        af = ((((-((uint32_t)ecx)) ^ (uint32_t)arg3) ^ ((-((uint32_t)ecx)) + (uint32_t)arg3)) >> 4u) & 1u;
        zf = ((-((uint32_t)ecx)) + (uint32_t)arg3) == 0u;
        sf = ((int32_t)((-((uint32_t)ecx)) + (uint32_t)arg3)) < 0;
        of = (((-((uint32_t)ecx)) ^ ((-((uint32_t)ecx)) + (uint32_t)arg3)) & ((uint32_t)arg3 ^ ((-((uint32_t)ecx)) + (uint32_t)arg3))) >> 0x1fu;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (((uint8_t *)esi)[-1] > ((uint8_t *)edi)[-1])
        {
            ecx = 0u;
            goto L_103129af;
        }
        zf = ((uint8_t)(((uint8_t *)esi)[-1] - ((uint8_t *)edi)[-1])) == 0u;
        if (zf)
        {
            ecx = 0u;
            goto L_103129b1;
        }
        ecx = 0xfffffffeu;
    L_103129af:;
        ecx = ~((uint32_t)ecx);
    }
L_103129b1:;
    return ecx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312980(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312980((struct x_menu_conf1 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
