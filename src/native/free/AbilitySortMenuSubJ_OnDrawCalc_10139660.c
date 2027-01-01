/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139660 */
#define XI_TYPED
#include "AbilitySortMenuSubJ_OnDrawCalc_10139660.h"

/* not converted yet: YkWndPartyLeader1_fn_100e8b80 */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#ifdef XI_STACK
#define YkWndPartyLeader1_fn_100e8b80(sp, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndPartyLeader1_fn_100e8b80)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YkWndPartyLeader1_fn_100e8b80(sp, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndPartyLeader1_fn_100e8b80)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YkWndPartyLeader1_fn_100e8b80(uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndPartyLeader1_fn_100e8b80(sp, ...) (YkWndPartyLeader1_fn_100e8b80)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t AbilitySortMenuSubJ_OnDrawCalc(struct o_10139660_0 *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(-16, 0u, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (((int16_t)self->f_2c) >= 1000)
        {
            ecx = ((struct o_1009b550_v2061 *)eax)->f_28;
            goto L_10139693;
        }
        ecx = ((struct o_1009b550_v2061 *)eax)->f_28;
        if (((int32_t)ecx) < 1000)
        {
            goto L_101396dd;
        }
        *(uint32_t *)&self->f_24 = 0x3f800000u;
    L_101396d9:;
        self->f_2e = (uint8_t)1u;
    L_101396dd:;
        self->f_2c = (uint16_t)((uint16_t)ecx);
        if (((int32_t)ecx) < 3000)
        {
            if (((int32_t)ecx) < 2000)
            {
                if (((int32_t)ecx) < 1000)
                {
                    edi = 0u;
                }
                else
                {
                    edi = 0x800060b0u;
                }
            }
            else
            {
                edi = 0x8000b060u;
            }
        }
        else
        {
            edi = 0x802060d0u;
        }
        *out_edx = edx;
        d5 = xi_fr(pnx_fcw, ((double)self->f_24) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t7 = (uint32_t)(*out_edx);
        if (((int16_t)t6) <= 255)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
            eax = 0xffu;
        }
        t8 = ((uint32_t)((int16_t)(((uint32_t)eax) - 0x7fu))) << 0x18u;
        t9 = ((t8 ^ edi) & 0xffffffu) ^ t8;
        self->f_28 = t9;
        eax = t8;
    }
    *out_edx = edx;
    return eax;
L_10139693:;
    if (((int32_t)ecx) < 1000)
    {
        goto L_101396dd;
    }
    if (self->f_2e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_2e;
        x0 = (double)self->f_24;
        goto L_101396c3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_2e;
    x0 = (double)self->f_24;
    d3 = xi_fr(pnx_fcw, x0 * ((double)g_1033138c));
    self->f_24 = (float)((float)d3);
    if ((xi_fsw(d3, (double)g_10329990, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_10329990, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_10329990, (*pnx_top), 0u, in_fswx) & 0x4100u;
        self->f_2e = (uint8_t)0u;
    }
    goto L_101396dd;
L_101396c3:;
    d4 = xi_fr(pnx_fcw, x0 * ((double)g_10329d34));
    self->f_24 = (float)((float)d4);
    if (!(d4 < ((double)g_1032961c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        goto L_101396dd;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    goto L_101396d9;
    return 0u;
}

#undef YkWndPartyLeader1_fn_100e8b80
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubJ_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) AbilitySortMenuSubJ_OnDrawCalc((struct o_10139660_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
