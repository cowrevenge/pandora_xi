/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102519c0 */
#define XI_TYPED
#include "StDancer_GetJobInfo_102519c0.h"
#include "StAvatarGetMonolith_10250c40.h"

uintptr_t StDancer_GetJobInfo(uint32_t pnx_entry, struct o_101d9640_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_fswx, uintptr_t arg_0x8, uintptr_t arg_0xc, struct o_10003710_t3 *arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n23300 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n23300 l_10;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_102519ce;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_102519ed;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_102519f8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a00;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a07;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a0f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a20;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a33;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a7d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a8a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            goto E_10251a92;
        default:
            break;
    }
    if ((self->f_4 & 2u) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_4;
        goto L_10251a92;
    }
E_102519ce:;
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    t1 = (uint32_t)arg_0x8 - 1u;
    l_1c.f_0 = t1;
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0));
    *out_eax = arg1;
    {
        l_24.f_0 = (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0));
        t2 = (XI_AT(-40) StAvatarGetMonolith(0u, (struct o_10004ed0_0 *)(&arg_at_8), (struct o_100aa1f0_6 *)(&l_10), arg1, (*out_eax), reg_esi, in_fswx, reg_esi, t1, pnx_st, pnx_top, pnx_fcw, out_ecx, &reg_edx, &pnx_callee_esi));
    }
    eax = t2;
E_102519ed:;
    if (eax != 0)
    {
        goto L_10251a92;
    }
E_102519f8:;
    if (arg_0xc == 0)
    {
        eax = arg_0xc;
    }
    else
    {
        eax = arg_0xc;
    E_10251a00:;
        t3 = (uint32_t)arg_at_8.tick_count + 1u;
        ((struct o_100013c0_t3 *)eax)->f_0 = t3;
    }
E_10251a07:;
    if (arg_0x10 == 0)
    {
        goto L_10251a8a;
    }
    ecx = (uintptr_t)arg_0x10;
E_10251a0f:;
    d4 = (double)(*((float *)&l_10.a_4[1]));
    if (d4 < ((double)g_103295d8))
    {
        goto L_10251a7d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_10251a20:;
    d5 = (double)(*((float *)&l_10.a_4[1]));
    if ((xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_10251a7d;
    }
E_10251a33:;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_10.f_0) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_750_4)) + ((double)g_1032961c)) * ((double)g_1032a344));
    ((struct o_10021280_v129 *)ecx)->f_0 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, ((double)g_10335314) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[0]))) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_750_4)) + ((double)g_1032961c)) * ((double)g_1033cddc)));
    ((struct o_10021280_v129 *)ecx)->f_4 = (float)((float)d7);
    return 0u;
L_10251a7d:;
E_10251a7d:;
    ((struct o_100033c0_v18 *)ecx)->f_0 = 0xbf800000u;
    ((struct o_100033c0_v18 *)ecx)->f_4 = 0xbf800000u;
L_10251a8a:;
E_10251a8a:;
    return 0u;
L_10251a92:;
E_10251a92:;
    return 0xffffffffu;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_GetJobInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) StDancer_GetJobInfo(((a0) == 0x102519ceu ? 1u : (a0) == 0x102519edu ? 2u : (a0) == 0x102519f8u ? 3u : (a0) == 0x10251a00u ? 4u : (a0) == 0x10251a07u ? 5u : (a0) == 0x10251a0fu ? 6u : (a0) == 0x10251a20u ? 7u : (a0) == 0x10251a33u ? 8u : (a0) == 0x10251a7du ? 9u : (a0) == 0x10251a8au ? 10u : (a0) == 0x10251a92u ? 11u : 0u), (struct o_101d9640_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
