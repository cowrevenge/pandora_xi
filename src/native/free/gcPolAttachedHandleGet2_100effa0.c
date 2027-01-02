/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100effa0 */
#define XI_TYPED
#include "gcPolAttachedHandleGet2_100effa0.h"
#include "sqPlayOnlineGetCharacterInfo_1030ffe1.h"

uint32_t gcPolAttachedHandleGet2(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint8_t *)(uintptr_t)(xi_my + (-104)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    uint8_t l_68;
    uint32_t l_58;
    uint32_t l_54;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100effc8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100effcf;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            zf = in_zf;
            sf = in_sf;
            goto E_100effe1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100efff3;
        default:
            break;
    }
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_136ac = 0u;
    l_6c.f_0 = (uintptr_t)(&l_68);
    l_70.f_0 = arg1;
    *out_eax = t1;
    *out_edx = arg1;
    t2 = sqPlayOnlineGetCharacterInfo(((void *)(*out_ecx)), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = (uint32_t)t3;
        goto L_100efff3;
    }
    eax = t2;
    edx = (uint32_t)t3;
E_100effc8:;
    if (!(l_68 & 1u))
    {
        goto L_100efff3;
    }
E_100effcf:;
    t4 = l_58;
    if ((t4 & 0x8000u) == 0u)
    {
        eax = t4;
        edx = 0u;
        goto L_100efff3;
    }
    eax = t4;
    zf = (t4 & 0x8000u) == 0u;
    sf = ((int32_t)(t4 & 0x8000u)) < 0;
E_100effe1:;
    t5 = l_54;
    ecx = t5;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = (uint32_t)eax;
                uint32_t b = (uint32_t)ecx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                eax = r;
            }
        }
    }
    *out_edx = 0u;
    return ((uint32_t)eax) & 0x3fu;
L_100efff3:;
E_100efff3:;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_54
#undef l_58
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolAttachedHandleGet2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) gcPolAttachedHandleGet2(((a0) == 0x100effc8u ? 1u : (a0) == 0x100effcfu ? 2u : (a0) == 0x100effe1u ? 3u : (a0) == 0x100efff3u ? 4u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
