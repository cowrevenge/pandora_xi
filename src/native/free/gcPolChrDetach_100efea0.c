/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efea0 */
#define XI_TYPED
#include "gcPolChrDetach_100efea0.h"
#include "sqPlayOnlineDetachCharacter_1031002e.h"
#include "sqPlayOnlineGetCharacterInfo_1030ffe1.h"

uintptr_t gcPolChrDetach(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint8_t *)(uintptr_t)(xi_my + (-104)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    uint8_t l_68;
    struct o_10005a40_v6146 l_58;
    uint32_t l_54;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100efec6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100efecd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100efed4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100efee5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100efefa;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_100eff03;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_100eff0e;
        default:
            break;
    }
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    l_74.f_0 = (uintptr_t)(&l_68);
    l_78.f_0 = arg1;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_136ac = 0u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = sqPlayOnlineGetCharacterInfo((void *)(*out_ecx), (*out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = (uint32_t)t3;
E_100efec6:;
    if (((int32_t)eax) < 0)
    {
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
E_100efecd:;
    if (!(l_68 & 1u))
    {
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
E_100efed4:;
    t4 = l_58.f_0;
    if (((uint32_t)t4 & 0x8000u) == 0u)
    {
        edx = 0u;
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
    eax = (uint32_t)t4 & 0x8000u;
    ecx = t4;
    zf = ((uint32_t)t4 & 0x8000u) == 0u;
    sf = ((int32_t)((uint32_t)t4 & 0x8000u)) < 0;
E_100efee5:;
    t5 = l_54;
    edx = t5;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = ecx;
                uint32_t b = edx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | (b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                ecx = r;
            }
        }
    }
    l_74.f_0 = (uint32_t)((uint32_t)ecx & 0x3fu);
    l_78.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx >> 0x10u;
    t6 = sqPlayOnlineDetachCharacter((void *)(*out_ecx), (*out_edx));
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_100efefa:;
    if (((int32_t)eax) >= 0)
    {
        esi = eax;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        goto L_100eff0e;
    }
    esi = eax;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
L_100eff03:;
E_100eff03:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = esi;
L_100eff0e:;
E_100eff0e:;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_edx = edx;
    return esi;
}

#undef l_54
#undef l_58
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolChrDetach(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) gcPolChrDetach(((a0) == 0x100efec6u ? 1u : (a0) == 0x100efecdu ? 2u : (a0) == 0x100efed4u ? 3u : (a0) == 0x100efee5u ? 4u : (a0) == 0x100efefau ? 5u : (a0) == 0x100eff03u ? 6u : (a0) == 0x100eff0eu ? 7u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
