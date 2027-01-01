/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100641f0 */
#define XI_TYPED
#include "script_string_scan_small_100641f0.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t script_string_scan_small(struct o_100057d0_v234 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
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
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(0) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = (uint32_t)(*out_edx);
    self->f_c = t1;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = arg1;
        edx = eax - (uint32_t)arg1;
    L_1006421a:;
        t3 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)edx] = (uint8_t)((uint8_t)t3);
        if (((uint8_t)t3) != 0u)
        {
            eax = (eax & 0xffffff00u) | t3;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_1006421a;
        }
        eax = (eax & 0xffffff00u) | t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_string_scan_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) script_string_scan_small((struct o_100057d0_v234 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
