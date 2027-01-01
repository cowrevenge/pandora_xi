/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018b50 */
#define XI_TYPED
#include "OpeningSubtitle_UpdateRangeEntries_10018b50.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OpeningSubtitle_UpdateRangeEntries(struct o_10018b50_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d10;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t loc_4;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_4 == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = self->f_4;
        if (((int32_t)self->f_c) >= 24)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
            ecx = self->f_c;
            d1 = (double)((int32_t)g_10350e60.a_0[(int32_t)ecx].f_0);
            d2 = (double)self->f_10;
            if (!(d1 <= d2))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_4 = (uintptr_t)self;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
                d3 = (double)((int32_t)((struct o_10350e64 *)&g_10350e60.a_0[0].p_4)->a_0[(int32_t)ecx].f_0);
                d4 = (double)self->f_10;
                if ((xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    loc_4 = (uintptr_t)self;
                }
                else
                {
                    t5 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) * 0x190u) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) * 0x190u)) >> 0x1fu)) & 0x1ffu))) >> 9u);
                    t6 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
                    t7 = ((uint32_t)((int16_t)(*self->f_8)[(int32_t)ecx]->f_22)) - ((uint32_t)((int16_t)(*self->f_8)[(int32_t)ecx]->f_20));
                    *out_edx = t7;
                    t8 = (*self->f_8)[(int32_t)ecx]->f_20;
                    t9 = (uintptr_t)(*self->f_8)[(int32_t)ecx];
                    d10 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) - xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_10329a08)));
                    xi_fpush(pnx_st, pnx_top, d10);
                    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t12 = (*out_edx);
                    {
                        pnx_callee_eax = reg_eax;
                        t13 = (XI_AT(-36) YmMenuShape_Draw(0u, t9, 0u, t11, t5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    eax = t13;
                    loc_4 = t7;
                }
            }
            d14 = (double)((int32_t)((struct o_10350e64 *)&g_10350e60.a_0[0].p_4)->a_0[(int32_t)(self->f_c)].f_0);
            d15 = (double)self->f_10;
            if (d14 <= d15)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = self->f_c;
                self->f_c = (uint32_t)(ecx + 1u);
                d16 = (double)((int32_t)g_10350e6c.a_0[(int32_t)ecx].f_0);
                d17 = (double)self->f_10;
                if (d16 <= d17)
                {
                    ecx = ecx + 1u;
                    self->f_c = (uint32_t)(ecx + 1u);
                }
            }
        }
    }
    return reg_eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpeningSubtitle_UpdateRangeEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) OpeningSubtitle_UpdateRangeEntries((struct o_10018b50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
