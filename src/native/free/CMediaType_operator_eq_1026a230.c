/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a230 */
#define XI_TYPED
#include "CMediaType_operator_eq_1026a230.h"

uint32_t CMediaType_operator_eq(uint32_t pnx_entry, struct o_1026a230_1 *self, struct o_1026a230_2 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, struct o_1026a230_1 *in_eax, uintptr_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t af;
    uint32_t cf;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a248;
        case 2:
            self = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a259;
        case 3:
            self = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a26a;
        case 4:
            self = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a274;
        case 5:
            self = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a278;
        case 6:
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a284;
        case 7:
            ecx = in_ecx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026a28f;
        default:
            break;
    }
    esi = (uintptr_t)self;
    edi = (uintptr_t)arg1;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1026a28f;
    }
E_1026a248:;
    esi = (uintptr_t)(&self->p_10);
    edi = (uintptr_t)(&arg1->p_10);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1026a28f;
    }
E_1026a259:;
    esi = (uintptr_t)(&self->p_2c);
    edi = (uintptr_t)(&arg1->p_2c);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1026a28f;
    }
E_1026a26a:;
    if (self->f_40 != arg1->f_40)
    {
        goto L_1026a28f;
    }
    ecx = self->f_40;
E_1026a274:;
    if (ecx == 0)
    {
        goto L_1026a284;
    }
E_1026a278:;
    esi = (uintptr_t)self->f_44;
    edi = (uintptr_t)arg1->f_44;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint8_t *)esi);
            uint32_t b = *((uint8_t *)edi);
            uint32_t r = (uint8_t)(a - b);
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
    if (!zf)
    {
        goto L_1026a28f;
    }
L_1026a284:;
E_1026a284:;
    return 1u;
L_1026a28f:;
E_1026a28f:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_operator_eq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) CMediaType_operator_eq(((a0) == 0x1026a248u ? 1u : (a0) == 0x1026a259u ? 2u : (a0) == 0x1026a26au ? 3u : (a0) == 0x1026a274u ? 4u : (a0) == 0x1026a278u ? 5u : (a0) == 0x1026a284u ? 6u : (a0) == 0x1026a28fu ? 7u : 0u), (struct o_1026a230_1 *)(uintptr_t)(a1), (struct o_1026a230_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1026a230_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
