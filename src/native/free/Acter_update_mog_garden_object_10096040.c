/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096040 */
#define XI_TYPED
#include "Acter_update_mog_garden_object_10096040.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t Acter_update_mog_garden_object(uint32_t pnx_entry, struct o_10096040_1 *arg1, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003890_v392 l_10;
#endif
    double d2;
    double d3;
    double d4;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t5;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10096057;
        case 2:
            eax = (*out_eax);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10096064;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            goto E_1009606f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_10096084;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_10096086;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10096095;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1009609e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            goto E_100960d7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_v59 *)(*out_ecx));
            loc_14 = l_14.f_0;
            goto E_100960de;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_2 != 9u)
    {
        eax = g_104dfd98;
        loc_14 = in_esi;
        goto L_100960de;
    }
    eax = g_104dfd98;
E_10096057:;
    if (arg1->f_ee == 4u)
    {
        loc_14 = in_esi;
        goto L_100960de;
    }
E_10096064:;
    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0)
    {
        eax = t1;
        loc_14 = in_esi;
        goto L_100960de;
    }
    eax = t1;
    ecx = t1;
E_1009606f:;
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_10036c70_v370 *)ecx)->f_8));
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = d2;
        x0 = d2;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = d2;
        x0 = d2;
    E_10096084:;
        x1 = -x1;
    }
E_10096086:;
    if ((xi_fsw(x1, (double)g_1032a1ac, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, (double)g_1032a1ac, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1009609e;
    }
    eax = xi_fsw(x1, (double)g_1032a1ac, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_10096095:;
    *out_esi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009609e:;
E_1009609e:;
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((struct o_10087480_v158 *)ecx)->f_4));
    l_10.f_0 = (float)((float)((double)((float)d3)));
    ((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = (float)((float)((double)((float)x0)));
    d4 = xi_fr(pnx_fcw, ((double)arg1->f_c) - ((double)((struct o_10087480_v158 *)ecx)->f_c));
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = (uintptr_t)(&l_10);
    ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0 = (float)((float)((double)((float)d4)));
    *out_eax = eax;
    t5 = sceVu0InnerProduct(&l_10, &l_10, pnx_st, pnx_top, pnx_fcw);
    d6 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d6, (double)g_1032d6c4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_1032d6c4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_14 = l_14.f_0;
        goto L_100960de;
    }
    eax = xi_fsw(d6, (double)g_1032d6c4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
E_100960d7:;
    *out_esi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100960de:;
E_100960de:;
    *out_esi = loc_14;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_update_mog_garden_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) Acter_update_mog_garden_object(((a0) == 0x10096057u ? 1u : (a0) == 0x10096064u ? 2u : (a0) == 0x1009606fu ? 3u : (a0) == 0x10096084u ? 4u : (a0) == 0x10096086u ? 5u : (a0) == 0x10096095u ? 6u : (a0) == 0x1009609eu ? 7u : (a0) == 0x100960d7u ? 8u : (a0) == 0x100960deu ? 9u : 0u), (struct o_10096040_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
