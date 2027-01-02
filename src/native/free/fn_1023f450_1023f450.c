/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f450 */
#define XI_TYPED
#include "fn_1023f450_1023f450.h"

uint32_t fn_1023f450(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df)
{
    uint32_t reg_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    eax = arg2;
    ecx = self;
L_1023f45e:;
    t1 = ((struct o_10001240_v247 *)eax)->f_0;
    *(uint8_t *)(arg1 + (uintptr_t)((struct o_10001240_v247 *)eax) - arg2) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_1023f45e;
    }
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        goto L_1023f481;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    if (eax == 2u)
    {
        goto L_1023f485;
    }
    if (eax == 3u)
    {
        goto L_1023f485;
    }
L_1023f481:;
    if (eax == 0)
    {
        goto L_1023f4a8;
    }
L_1023f485:;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    if (((~((uint32_t)ecx)) - 1u) < 8u)
    {
        goto L_1023f4c5;
    }
    ((struct o_1023f450_1 *)arg1)->f_6 = (uint8_t)0x2eu;
    ((struct o_1023f450_1 *)arg1)->f_7 = (uint8_t)0x2eu;
    ((struct o_1023f450_1 *)arg1)->f_8 = (uint8_t)0x2eu;
    ((struct o_1023f450_1 *)arg1)->f_9 = (uint8_t)0u;
    return reg_eax;
L_1023f4a8:;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    if (((~((uint32_t)ecx)) - 1u) >= 8u)
    {
        ((struct o_1023f450_1 *)arg1)->f_9 = (uint8_t)0u;
        ((struct o_1023f450_1 *)arg1)->f_7 = (uint8_t)0x2eu;
        ((struct o_1023f450_1 *)arg1)->f_8 = (uint8_t)0x2eu;
    }
L_1023f4c5:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1023f450(a0, a1, a2, a3) fn_1023f450((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
