/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100641f0 */
#define XI_TYPED
#include "script_string_scan_small_100641f0.h"

uintptr_t script_string_scan_small(struct o_1003ac40_2 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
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
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((uint32_t)(~((uint32_t)ecx)))), (uintptr_t)in_edi, (uintptr_t)in_esi);
    t2 = (uint32_t)(*out_edx);
    self->f_c = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = arg1;
        edx = (uint32_t)eax - (uint32_t)arg1;
    L_1006421a:;
        t3 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)edx] = (uint8_t)((uint8_t)t3);
        if (((uint8_t)t3) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t3;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_1006421a;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_string_scan_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) script_string_scan_small((struct o_1003ac40_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
