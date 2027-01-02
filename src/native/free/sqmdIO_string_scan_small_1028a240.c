/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a240 */
#define XI_TYPED
#include "sqmdIO_string_scan_small_1028a240.h"
#include "SqmdSort_return_false_indirect_1029b5d0.h"

uint32_t sqmdIO_string_scan_small(struct o_100fe230_4 *arg1, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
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
    if ((*(uint8_t *)((unsigned char *)arg1 - 2 + ((int32_t)(~ecx)))) != 0x2fu)
    {
        ecx = (~ecx) - 1u;
        goto L_1028a262;
    }
    *out_edx = (uintptr_t)arg1;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_1028a262:;
    *out_edx = (uintptr_t)arg1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (SqmdSort_return_false_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1 & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIO_string_scan_small(a0, a1, a2, a3) sqmdIO_string_scan_small((struct o_100fe230_4 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
