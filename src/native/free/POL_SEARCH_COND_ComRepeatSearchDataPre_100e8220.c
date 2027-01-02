/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8220 */
#define XI_TYPED
#include "POL_SEARCH_COND_ComRepeatSearchDataPre_100e8220.h"
#include "pol_viewer_api_slot_4a0_103104a6.h"
#include "pol_viewer_api_slot_4a4_103104b1.h"
#include "pol_viewer_api_slot_4ac_103104c7.h"

uint32_t POL_SEARCH_COND_ComRepeatSearchDataPre(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8239;
        case 2:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8245;
        case 3:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e82aa;
        case 4:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e82be;
        case 5:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e82d2;
        case 6:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (*out_ecx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e82de;
        default:
            break;
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_3d4 != 2u)
    {
        goto L_100e82de;
    }
    eax = g_104df770;
E_100e8239:;
    if (((struct o_100e8220_v45 *)eax)->f_5f0 != 2u)
    {
        goto L_100e82de;
    }
E_100e8245:;
    l_c.f_0 = 1u;
    ((struct o_100e7bd0_v19 *)eax)->f_3d4 = 3u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5f0 = 3u;
    t1 = g_104df770;
    t2 = ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_82c)].a_68[13];
    t3 = ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_82c)].a_68[12];
    ecx = t2;
    edx = t3;
    cf = (((struct o_100e19a0_v0 *)g_104df770)->f_82c >> 0x18u) & 1u;
    pf = PARITY(0u);
    zf = (((struct o_100e19a0_v0 *)g_104df770)->f_82c << 8u) == 0u;
    sf = ((int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_82c << 8u)) < 0;
    of = ((((struct o_100e19a0_v0 *)g_104df770)->f_82c << 8u) >> 0x1fu) ^ ((((struct o_100e19a0_v0 *)g_104df770)->f_82c >> 0x18u) & 1u);
    {
        {
            uint32_t c = 0x1u & 31u;
            if (c)
            {
                uintptr_t a = edx;
                uintptr_t b = ecx;
                uint32_t r;
                r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = ((r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                edx = r;
            }
        }
    }
    l_8.f_0 = edx;
    t4 = ((uint32_t)ecx >> 1u) & 0xfffu;
    l_4.f_0 = t4;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&g_10361e30);
    l_18 = (uint32_t)(t1 + 0x818u);
    t5 = (uintptr_t)((struct o_100e19a0_v0 *)t1)->f_5e8;
    l_1c.f_0 = t5;
    *out_ecx = t1 + 0x818u;
    *out_edx = t5;
    pol_viewer_api_slot_4a0((void *)(*out_ecx), (*out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_100e82aa:;
    l_20.f_0 = 0u;
    l_24.f_0 = 1u;
    t8 = (uint32_t)(g_104df770 + 0x810u);
    l_28.f_0 = t8;
    *out_eax = t8;
    *out_edx = edx;
    t9 = pol_viewer_api_slot_4a4(((void *)(*out_ecx)), (*out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100e82be:;
    t11 = (uint32_t)(g_104df770 + 0x810u);
    l_2c.f_0 = t11;
    l_30.f_0 = 1u;
    *out_edx = edx;
    pol_viewer_api_slot_4ac(((void *)(*out_ecx)), (*out_edx));
    t12 = (*out_edx);
    edx = t12;
E_100e82d2:;
    *out_edx = edx;
    return 1u;
L_100e82de:;
E_100e82de:;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_SEARCH_COND_ComRepeatSearchDataPre(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) POL_SEARCH_COND_ComRepeatSearchDataPre(((a0) == 0x100e8239u ? 1u : (a0) == 0x100e8245u ? 2u : (a0) == 0x100e82aau ? 3u : (a0) == 0x100e82beu ? 4u : (a0) == 0x100e82d2u ? 5u : (a0) == 0x100e82deu ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
