/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8ef0 */
#define XI_TYPED
#include "player_name_normalize_case_101c8ef0.h"

void player_name_normalize_case(uint8_t *arg1, uint32_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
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
    if (((int32_t)((~ecx) - 1u)) <= 1)
    {
        goto L_101c8f20;
    }
    ecx = (~ecx) - 1u;
    edx = 1u;
L_101c8f0b:;
    if (((int8_t)arg1[(int32_t)edx]) < 65)
    {
        eax = (eax & 0xffffff00u) | arg1[(int32_t)edx];
    }
    else
    {
        eax = (eax & 0xffffff00u) | arg1[(int32_t)edx];
        if (((int8_t)eax) <= 90)
        {
            arg1[(int32_t)edx] = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x20u));
            eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x20u));
        }
    }
    if (((int32_t)(edx + 1u)) < ((int32_t)ecx))
    {
        edx = edx + 1u;
        goto L_101c8f0b;
    }
L_101c8f20:;
    if (((int8_t)arg1[0]) >= 97)
    {
        eax = (eax & 0xffffff00u) | arg1[0];
        if (((int8_t)eax) <= 122)
        {
            arg1[0] = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x20u));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_name_normalize_case(a0, a1) player_name_normalize_case((uint8_t *)(uintptr_t)(a0), (a1))
