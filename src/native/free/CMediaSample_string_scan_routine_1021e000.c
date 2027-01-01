/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e000 */
#define XI_TYPED
#include "CMediaSample_string_scan_routine_1021e000.h"

uint32_t CMediaSample_string_scan_routine(uint32_t pnx_entry, struct o_1021e000_1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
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
            goto E_1021e01f;
        case 2:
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
            goto E_1021e02a;
        case 3:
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
            goto E_1021e03c;
        case 4:
            eax = in_eax;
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
            goto E_1021e04f;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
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
            goto E_1021e051;
        default:
            break;
    }
    esi = (uintptr_t)(&arg1->p_2c);
    edi = (uintptr_t)(&g_1033f8c8);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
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
    if (zf)
    {
        goto L_1021e02a;
    }
E_1021e01f:;
    *out_edx = (uintptr_t)arg1;
    return 0x80070057u;
L_1021e02a:;
E_1021e02a:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_10340408);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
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
        eax = 0x80004005u;
        edx = (uintptr_t)arg1;
    }
    else
    {
    E_1021e03c:;
        esi = (uintptr_t)(&arg1->p_10);
        edi = (uintptr_t)(&g_10340178);
        ecx = 4u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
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
            eax = 0x80004005u;
            edx = 0u;
        }
        else
        {
        E_1021e04f:;
            eax = 0u;
            edx = 0u;
        }
    }
E_1021e051:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_string_scan_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) CMediaSample_string_scan_routine(((a0) == 0x1021e01fu ? 1u : (a0) == 0x1021e02au ? 2u : (a0) == 0x1021e03cu ? 3u : (a0) == 0x1021e04fu ? 4u : (a0) == 0x1021e051u ? 5u : 0u), (struct o_1021e000_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
