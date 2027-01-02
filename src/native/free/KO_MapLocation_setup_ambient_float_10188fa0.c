/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188fa0 */
#define XI_TYPED
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "Env_GetAmbientColorPtr_10186fa0.h"
#include "GammaRamp_GetChannelSamples_10017100.h"

void KO_MapLocation_setup_ambient_float(uint32_t pnx_entry, uint32_t *self, uintptr_t arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    float l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d2;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_1c_f;
    uint32_t loc_20;
    struct o_10003640_1 *t1;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_10188fab;
        case 2:
            eax = (*out_eax);
            self = ((uint32_t *)(*out_ecx));
            goto E_10188fc5;
        case 3:
            eax = (*out_eax);
            goto E_10188fcc;
        case 4:
            self = ((uint32_t *)(*out_ecx));
            goto E_10188ff1;
        case 5:
            eax = (*out_eax);
            goto E_10188ff6;
        case 6:
            eax = (*out_eax);
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10189017;
        case 7:
            eax = (*out_eax);
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1018902c;
        case 8:
            eax = (*out_eax);
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10189041;
        case 9:
            eax = (*out_eax);
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10189052;
        case 10:
            eax = (*out_eax);
            goto E_10189073;
        case 11:
            eax = (*out_eax);
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890a6;
        case 12:
            eax = (*out_eax);
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890ae;
        case 13:
            eax = (*out_eax);
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890c1;
        case 14:
            eax = (*out_eax);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890c9;
        case 15:
            eax = (*out_eax);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890d8;
        case 16:
            eax = (*out_eax);
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101890e0;
        default:
            break;
    }
    if (self[-7] == 1u)
    {
        goto L_10188fc5;
    }
E_10188fab:;
    ((struct o_10188fa0_2 *)arg1)->f_c = 0x437f0000u;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_8 = 0x437f0000u;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_4 = 0x437f0000u;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_0 = 0x437f0000u;
    return;
L_10188fc5:;
E_10188fc5:;
    if (((uintptr_t)(self + (9))) != 0)
    {
        goto L_10188ff1;
    }
E_10188fcc:;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_8 = 0u;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_4 = 0u;
    *(uint32_t *)&((struct o_10188fa0_2 *)arg1)->f_0 = 0u;
    ((struct o_10188fa0_2 *)arg1)->f_c = 0u;
    return;
L_10188ff1:;
E_10188ff1:;
    *out_eax = (uintptr_t)(self + (9));
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Env_GetAmbientColorPtr((uintptr_t)self, &pnx_callee_eax), ((struct o_10003640_1 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1;
E_10188ff6:;
    *(uint32_t *)&l_20 = *(uint32_t *)&((struct o_10188fa0_v29 *)eax)->f_0;
    d2 = (double)((float)((double)((struct o_10188fa0_v29 *)eax)->f_8));
    l_18.f_0 = (float)((float)d2);
    t3 = *(uint32_t *)&((struct o_10188fa0_v29 *)eax)->f_4;
    *(uint32_t *)&l_1c = t3;
    if (g_10456a7c == 0)
    {
        loc_20 = *(uint32_t *)&((struct o_10188fa0_v29 *)eax)->f_0;
        loc_1c = t3;
        x0 = (double)((struct o_10188fa0_v29 *)eax)->f_8;
    }
    else
    {
        loc_20 = *(uint32_t *)&((struct o_10188fa0_v29 *)eax)->f_0;
        loc_18_f = d2;
        loc_1c = t3;
        x0 = (double)((struct o_10188fa0_v29 *)eax)->f_8;
        eax = g_10456a7c;
    E_10189017:;
        if (cow_bits2f(loc_20) < ((double)g_10329a34))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_20), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_1018902c:;
            if (cow_bits2f(loc_1c) < ((double)g_10329a34))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_1c), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_10189041:;
                if (x0 < ((double)g_10329a34))
                {
                E_10189052:;
                    l_24.f_0 = (uintptr_t)(&l_8);
                    l_28.f_0 = (uintptr_t)(&l_c);
                    l_2c.f_0 = (uintptr_t)(&l_10);
                    *out_eax = g_1045666c;
                    t4 = g_1045666c;
                    t5 = (uint32_t)GammaRamp_GetChannelSamples((struct o_10017100_0 *)(t4 + 0x1f4u), &l_c, &l_8, (uintptr_t)(&l_10), pnx_st, pnx_top, pnx_fcw);
                    eax = t5;
                E_10189073:;
                    d6 = xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)l_20));
                    l_20 = (float)((float)((double)((float)d6)));
                    d7 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)l_1c));
                    l_1c = (float)((float)((double)((float)d7)));
                    if ((xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        loc_1c_f = (double)((float)d7);
                        x0 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)l_18.f_0));
                    }
                    else
                    {
                        eax = xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        loc_1c_f = (double)((float)d7);
                        x0 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)l_18.f_0));
                    E_101890a6:;
                        *(uint32_t *)&l_20 = 0x3f800000u;
                    }
                E_101890ae:;
                    if ((xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                    }
                    else
                    {
                        eax = xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                    E_101890c1:;
                        *(uint32_t *)&l_1c = 0x3f800000u;
                    }
                E_101890c9:;
                    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                    {
                        loc_20 = *(uint32_t *)&l_20;
                        loc_1c = *(uint32_t *)&l_1c;
                    }
                    else
                    {
                    E_101890d8:;
                        loc_20 = *(uint32_t *)&l_20;
                        loc_1c = *(uint32_t *)&l_1c;
                        x0 = (double)g_1032961c;
                    }
                }
            }
        }
    }
E_101890e0:;
    d8 = xi_fr(pnx_fcw, cow_bits2f(loc_20) * ((double)g_10329a08));
    ((struct o_10188fa0_2 *)arg1)->f_c = 0u;
    ((struct o_10188fa0_2 *)arg1)->f_0 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)l_1c) * ((double)g_10329a08));
    ((struct o_10188fa0_2 *)arg1)->f_4 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
    ((struct o_10188fa0_2 *)arg1)->f_8 = (float)((float)d10);
    return;
}

#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_setup_ambient_float(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) KO_MapLocation_setup_ambient_float(((a0) == 0x10188fabu ? 1u : (a0) == 0x10188fc5u ? 2u : (a0) == 0x10188fccu ? 3u : (a0) == 0x10188ff1u ? 4u : (a0) == 0x10188ff6u ? 5u : (a0) == 0x10189017u ? 6u : (a0) == 0x1018902cu ? 7u : (a0) == 0x10189041u ? 8u : (a0) == 0x10189052u ? 9u : (a0) == 0x10189073u ? 10u : (a0) == 0x101890a6u ? 11u : (a0) == 0x101890aeu ? 12u : (a0) == 0x101890c1u ? 13u : (a0) == 0x101890c9u ? 14u : (a0) == 0x101890d8u ? 15u : (a0) == 0x101890e0u ? 16u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
