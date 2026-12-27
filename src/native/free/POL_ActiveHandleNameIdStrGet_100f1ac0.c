/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1ac0 */
#define XI_TYPED
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"

uintptr_t POL_ActiveHandleNameIdStrGet(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#else
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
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
    uintptr_t t6;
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
            in_esi = l_2c;
            *out_esi = l_2c;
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
E_100f1ac0:;
    l_2c = in_esi;
    l_30 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-48, (uintptr_t)c_100f1920, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f1ace:;
    l_34 = eax;
    *out_eax = eax;
    t4 = XI_CALL_AT(-52, (uintptr_t)c_100f15d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t4;
E_100f1ad4:;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_100f1b13;
    }
    esi = eax;
E_100f1add:;
    t5 = l_28;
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
    *out_esi = l_2c;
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
                uintptr_t b = edx;
                uint32_t r;
                r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = ((r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ecx = r;
            }
        }
    }
    t7 = ((uint32_t)edx >> 1u) & 0xfffu;
    l_30 = t7;
    l_34 = ecx;
    l_38 = arg1;
    (sqPlayOnlineGetFriendId2Ascii(((void *)(*out_ecx)), edx), 0u);
E_100f1b10:;
L_100f1b13:;
E_100f1b13:;
    *out_esi = l_2c;
    return esi;
    return eax;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ActiveHandleNameIdStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) POL_ActiveHandleNameIdStrGet(((a0) == 0x100f1aceu ? 1u : (a0) == 0x100f1ad4u ? 2u : (a0) == 0x100f1addu ? 3u : (a0) == 0x100f1aecu ? 4u : (a0) == 0x100f1af4u ? 5u : (a0) == 0x100f1b10u ? 6u : (a0) == 0x100f1b13u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
