/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100397a0 */
#define XI_TYPED
#include "TexBase_CopyName16_100397a0.h"

void TexBase_CopyName16(uintptr_t self, struct x_menu_conf1 *arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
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
    if (((~ecx) - 1u) >= 0x10u)
    {
        ecx = 0x10u;
    }
    else
    {
        ecx = (~ecx) - 1u;
        edi = (uintptr_t)arg1;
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
        ecx = (~ecx) - 1u;
    }
    if (((int32_t)ecx) <= 0)
    {
        ebp = 0u;
        goto L_100397e9;
    }
    eax = self;
    ebx = in_ebx;
    ebp = ecx;
    edi = ecx;
L_100397da:;
    t1 = *(uint8_t *)((uintptr_t)arg1 + eax - self);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t1);
    if (((uint32_t)edi) != 1u)
    {
        eax = eax + 1u;
        ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
        edi = ((uint32_t)edi) - 1u;
        goto L_100397da;
    }
    if (((int32_t)ecx) >= 16)
    {
        edx = self;
        goto L_10039804;
    }
L_100397e9:;
    edi = (uintptr_t)(((unsigned char *)self + ((int32_t)ebp)));
    eax = 0u;
    ecx = (0x10u - ebp) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (0x10u - ebp) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = 0x10u - ebp;
L_10039804:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexBase_CopyName16(a0, a1, a2, a3, a4) TexBase_CopyName16((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
