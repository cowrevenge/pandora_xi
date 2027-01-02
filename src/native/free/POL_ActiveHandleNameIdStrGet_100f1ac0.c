/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1ac0 */
#define XI_TYPED
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

uintptr_t POL_ActiveHandleNameIdStrGet(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    uint32_t l_24;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f1ace;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f1ad4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f1add;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f1aec;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100f1af4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f1b10;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f1b13;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    l_30.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqPlayOnlineGetActiveHandleNameNumber(((void *)(*out_ecx)), (*out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f1ace:;
    l_34.f_0 = eax;
    *out_eax = eax;
    t4 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    eax = t4;
E_100f1ad4:;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_100f1b13;
    }
    esi = eax;
E_100f1add:;
    t5 = l_28.f_0;
    if ((uint32_t)t5 & 1u)
    {
        ecx = t5;
        pf = PARITY((uint32_t)t5 & 1u);
        zf = !((uint32_t)t5 & 1u);
        sf = ((int32_t)((uint32_t)t5 & 1u)) < 0;
        goto L_100f1af4;
    }
    eax = (uint32_t)t5 & 1u;
E_100f1aec:;
    *out_esi = l_2c.f_0;
    return 0xffffffffu;
L_100f1af4:;
E_100f1af4:;
    t6 = l_24;
    edx = t6;
    cf = 0u;
    of = 0u;
    {
        {
            uint32_t c = 0x1u & 31u;
            if (c)
            {
                uintptr_t a = ecx;
                uint32_t b = (uint32_t)edx;
                uint32_t r;
                r = ((uint32_t)a >> c) | (b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = ((r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ecx = r;
            }
        }
    }
    t7 = (((uint32_t)edx) >> 1u) & 0xfffu;
    l_30.f_0 = t7;
    l_34.f_0 = ecx;
    l_38.f_0 = arg1;
    sqPlayOnlineGetFriendId2Ascii(((void *)(*out_ecx)), (*out_edx));
E_100f1b10:;
L_100f1b13:;
E_100f1b13:;
    *out_esi = l_2c.f_0;
    return esi;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ActiveHandleNameIdStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) POL_ActiveHandleNameIdStrGet(((a0) == 0x100f1aceu ? 1u : (a0) == 0x100f1ad4u ? 2u : (a0) == 0x100f1addu ? 3u : (a0) == 0x100f1aecu ? 4u : (a0) == 0x100f1af4u ? 5u : (a0) == 0x100f1b10u ? 6u : (a0) == 0x100f1b13u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
