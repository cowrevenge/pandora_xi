/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312800 */
#define XI_TYPED
#include "fn_10312800_10312800.h"

uintptr_t fn_10312800(uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t *out_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_10312800_0 *)edi)->f_0;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
        if (zf)
        {
            break;
        }
    }
    *out_df = 1;
    edi = edi - 1u;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    ecx = -(ecx + 1u);
    cf = (ecx + 1u) != 0u;
    pf = PARITY((uint8_t)(edi - 1u));
    af = (((uint32_t)edi ^ (uint32_t)(edi - 1u)) >> 4u) & 1u;
    zf = edi == 1u;
    sf = ((int32_t)(edi - 1u)) < 0;
    of = edi == 0x80000000u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_10312800_0 *)edi)->f_0;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((struct o_10312800_0 *)edi)->f_1 == ((uint8_t)eax))
    {
        edi = edi + 1u;
        eax = edi;
    }
    else
    {
        eax = 0u;
    }
    *out_df = 0;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312800(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312800((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3)))
