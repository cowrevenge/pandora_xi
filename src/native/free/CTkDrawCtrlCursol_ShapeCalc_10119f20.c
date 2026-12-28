/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119f20 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkDrawCtrlCursol_ShapeCalc(struct o_10119f20_0 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    uintptr_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (self->f_30 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_30;
    }
    else
    {
        if (self->f_4 == 0)
        {
            eax = self->f_4;
        }
        else
        {
            eax = self->f_4;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t1 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            d4 = xi_fpop(pnx_st, pnx_top);
            xi_fpush(pnx_st, pnx_top, d4);
            t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            self->f_2c = (uint16_t)((uint16_t)(self->f_2c - ((uint16_t)t5)));
            if (((int16_t)self->f_2c) >= 0)
            {
                eax = t5;
            }
            else
            {
                eax = t5;
                t6 = self->f_2e;
                t7 = self->f_4;
                t8 = (*((uint32_t **)self->f_4))[(int32_t)((uint32_t)((int16_t)self->f_2e))];
                self->f_2e = (uint16_t)((uint16_t)(((((uint32_t)eax) & 0xffff0000u) | t6) + 1u));
                self->f_c = t8;
                self->f_2c = (uint16_t)3u;
                if ((*((uint32_t **)t7))[(int32_t)((uint32_t)((int16_t)(((((uint32_t)eax) & 0xffff0000u) | t6) + 1u)))] != 0u)
                {
                    eax = (uint32_t)((int16_t)(((((uint32_t)eax) & 0xffff0000u) | t6) + 1u));
                }
                else
                {
                    eax = (uint32_t)((int16_t)(((((uint32_t)eax) & 0xffff0000u) | t6) + 1u));
                    self->f_2e = (uint16_t)0u;
                }
            }
        }
    }
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_ShapeCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CTkDrawCtrlCursol_ShapeCalc((struct o_10119f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
