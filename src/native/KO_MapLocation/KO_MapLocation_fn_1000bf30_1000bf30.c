/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bf30 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"

uintptr_t KO_MapLocation_fn_1000bf30(struct o_1000bf30_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n21803 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_n21803 l_68;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t10;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_ebp;
    if (((struct o_1000bf30_2 *)arg2)->f_0 == 1u)
    {
        eax = (uint32_t)((struct o_1000bf30_2 *)arg2)->f_0 - 1u;
        goto L_1000bf8f;
    }
    eax = (uint32_t)((struct o_1000bf30_2 *)arg2)->f_0 - 1u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_1000bf52;
    }
    return 0x8876086cu;
L_1000bf52:;
    d1 = (double)((struct o_1000bf30_2 *)arg2)->f_40;
    if (d1 != ((double)g_103295d8))
    {
        goto L_1000bfc9;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d2 = (double)((struct o_1000bf30_2 *)arg2)->f_44;
    if (d2 != ((double)g_103295d8))
    {
        goto L_1000bfc9;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d3 = (double)((struct o_1000bf30_2 *)arg2)->f_48;
    if (d3 != ((double)g_103295d8))
    {
        goto L_1000bfc9;
    }
    return 0x8876086cu;
L_1000bf8f:;
    d4 = (double)((struct o_1000bf30_2 *)arg2)->f_4c;
    if (!(d4 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1000bfac;
    }
    return 0x8876086cu;
L_1000bfac:;
    d5 = (double)((struct o_1000bf30_2 *)arg2)->f_5c;
    if (!(d5 < ((double)g_103295d8)))
    {
        goto L_1000bfc9;
    }
    return 0x8876086cu;
L_1000bfc9:;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    esi = arg2;
    edi = (uintptr_t)(&l_68);
    ecx = 0x1au;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_7c.f_0 = (uintptr_t)(&l_68);
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-128) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)self, in_fswx, (uintptr_t)(&l_68), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx));
    }
    if (((uint8_t)t6) != 1u)
    {
        goto L_1000c009;
    }
    l_74.f_0 = (uintptr_t)(&l_68);
    l_78.f_0 = arg1;
    t7 = self->f_c;
    l_7c.f_0 = t7;
    *out_eax = arg1;
    t8 = XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)self->f_c)->f_0)->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)self->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)arg1, (uintptr_t)(&l_68));
    *out_ebx = l_6c.f_0;
    *out_ebp = l_70.f_0;
    return t8;
L_1000c009:;
    l_74.f_0 = arg2;
    l_78.f_0 = arg1;
    t9 = self->f_c;
    l_7c.f_0 = t9;
    *out_eax = t9;
    t10 = XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)self->f_c)->f_0)->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)self->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)arg1, (uintptr_t)arg2);
    *out_ebx = l_6c.f_0;
    *out_ebp = l_70.f_0;
    return t10;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000bf30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
