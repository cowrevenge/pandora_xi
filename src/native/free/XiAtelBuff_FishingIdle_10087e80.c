/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087e80 */
#define XI_TYPED
#include "XiAtelBuff_FishingIdle_10087e80.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "XiSkeletonActor_fn_100ce0e0_100ce0e0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t XiAtelBuff_FishingIdle(struct o_10087e80_0 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)self->f_128 & 0x20000u) == 0u)
    {
        goto L_10087ef0;
    }
    if (self->f_14e_2 != 0u)
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (*out_edx);
        self->f_150_2 = (uint16_t)((uint16_t)(self->f_150_2 - ((uint16_t)t5)));
        if (((int16_t)self->f_150_2) < 0)
        {
            edx = t6;
            if ((((uint32_t)self->f_120 >> 8u) & 2u) != 0u)
            {
                t7 = CYyObject_IsKindOf((uintptr_t *)self->f_a0, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
                t8 = (*out_edx);
                if (((uint8_t)t7) != 0u)
                {
                    eax = t7;
                    edx = t8;
                    ((XI_AT(-8) XiSkeletonActor_fn_100ce0e0((uintptr_t)self->f_a0, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    self->f_14e_2 = (uint16_t)((uint16_t)(self->f_14e_2 - 1u));
                    self->f_150_2 = (uint16_t)0x8eu;
                }
            }
        }
    }
    return reg_eax;
L_10087ef0:;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        reg_eax = (XiAtelBuff_StopMouth((struct o_10087e40_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_FishingIdle(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelBuff_FishingIdle((struct o_10087e80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
