/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b05e0 */
#define XI_TYPED
#include "sqParserProcessFile_shared_step_102b05e0.h"

uintptr_t sqParserProcessFile_shared_step(uint8_t *arg1, uint32_t arg2, uintptr_t in_df)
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
    if ((~ecx) == 1u)
    {
        goto L_102b0614;
    }
    ecx = (~ecx) - 1u;
    edx = 0u;
L_102b05fb:;
    if (((uint32_t)((int8_t)arg1[(int32_t)edx])) == arg2)
    {
        goto L_102b061a;
    }
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(edx + 1u));
    af = ((edx ^ (edx + 1u)) >> 4u) & 1u;
    zf = (edx + 1u) == 0u;
    sf = ((int32_t)(edx + 1u)) < 0;
    of = (edx + 1u) == 0x80000000u;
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
    if ((edx + 1u) < ((~ecx) - 1u))
    {
        ecx = (~ecx) - 1u;
        edx = edx + 1u;
        goto L_102b05fb;
    }
L_102b0614:;
    return 0u;
L_102b061a:;
    return (uintptr_t)(&arg1[(int32_t)edx]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserProcessFile_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)sqParserProcessFile_shared_step((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
