/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d9d1 */
#define XI_TYPED
#include "nt_thread_create_1026d9d1.h"
#include "perror_fragment_10316dab.h"

void nt_thread_create(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_1006bb60_0 l_c;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026d9f3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026d9fa;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026da00;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026da09;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026da0f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026da18;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            *out_esi = l_14.f_0;
            goto E_1026da1f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            goto E_1026da49;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            goto E_1026da61;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            goto E_1026da89;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_10.f_0 = 0xccccccccu;
    l_c.f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = 0xccccccccu;
    if (arg1 != 0)
    {
    E_1026d9fa:;
        if (arg2 != 0u)
        {
        E_1026da00:;
            ((struct o_1026d9d1_2 *)arg1)->f_8 = arg2;
        }
    E_1026da09:;
        if (arg3 != 0u)
        {
        E_1026da18:;
            l_10.f_0 = (uintptr_t)c_1026be74;
            loc_10 = (uintptr_t)c_1026be74;
        }
        else
        {
        E_1026da0f:;
            l_10.f_0 = (uintptr_t)c_1026a8cd;
            loc_10 = (uintptr_t)c_1026a8cd;
        }
    E_1026da1f:;
        l_18.f_0 = (uintptr_t)(&l_c);
        l_1c.f_0 = 0u;
        l_20.f_0 = arg1;
        l_24.f_0 = loc_10;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        *out_eax = arg1;
        *out_ecx = loc_10;
        *out_edx = (uintptr_t)(&l_c);
        t1 = XI_CALL_AT(-20, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)loc_10, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)(&l_c));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (uint32_t)perror_fragment(0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = t4;
        if (t4 != 0u)
        {
            loc_8 = t4;
        E_1026da61:;
            t12 = l_c.f_0;
            ((struct o_1026d9d1_2 *)arg1)->f_14 = t12;
            ((struct o_1026d9d1_2 *)arg1)->f_18 = loc_8;
            ((struct o_1026d9d1_2 *)arg1)->f_10 = 0u;
            eax = ((struct o_1026d9d1_2 *)arg1)->f_14 != 0u;
            ecx = arg1;
            edx = loc_8;
            loc_4 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        E_1026da49:;
            l_18.f_0 = (uintptr_t)(&g_103b0fdc);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t7 = XI_CALL_AT(-20, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0fdc));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            *out_ecx = t8;
            *out_edx = t9;
            perror_fragment(0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = 0u;
            ecx = t10;
            edx = t11;
            loc_4 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
            loc_14 = l_14.f_0;
        }
    }
    else
    {
    E_1026d9f3:;
        eax = 0u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_14 = in_esi;
    }
E_1026da89:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    *out_esi = loc_14;
    *out_ebp = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_thread_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a8) nt_thread_create(((a0) == 0x1026d9f3u ? 1u : (a0) == 0x1026d9fau ? 2u : (a0) == 0x1026da00u ? 3u : (a0) == 0x1026da09u ? 4u : (a0) == 0x1026da0fu ? 5u : (a0) == 0x1026da18u ? 6u : (a0) == 0x1026da1fu ? 7u : (a0) == 0x1026da49u ? 8u : (a0) == 0x1026da61u ? 9u : (a0) == 0x1026da89u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
