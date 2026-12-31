/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101248a0 */
#define XI_TYPED
#include "CTkMouse_ReptCalc_101248a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkMouse_ReptCalc(struct o_101248a0_0 *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    self->f_5c = 0u;
    self->f_60 = 0u;
    self->f_64 = 0u;
    *out_edx = in_edx;
    t1 = (CTkMenuMng_GetHideMode((struct o_101606f0_0 *)(&g_10621838), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        loc_4 = (uintptr_t)self;
        goto L_10124924;
    }
    edx = t2;
    if ((self->f_68 & (uint32_t)self->f_58) == 0u)
    {
        goto L_1012491a;
    }
    eax = self->f_58;
    ecx = self->f_68;
    if ((*(uint32_t *)&self->f_70) != 0xc479c000u)
    {
        goto L_101248dc;
    }
    *(uint32_t *)&self->f_70 = 0x41c00000u;
    return;
L_101248dc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    d8 = xi_fr(pnx_fcw, ((double)self->f_70) - ((double)((int32_t)((uint32_t)((int16_t)t7)))));
    self->f_70 = (float)((float)d8);
    if (!(d8 < ((double)g_103295d8)))
    {
        loc_4 = (uint32_t)((int16_t)t7);
        goto L_10124924;
    }
    loc_4 = (uint32_t)((int16_t)t7);
    t9 = self->f_5c;
    t10 = self->f_68;
    *(uint32_t *)&self->f_70 = 0x41400000u;
    self->f_5c = (uint32_t)(t9 | t10);
    return;
L_1012491a:;
    self->f_68 = 0u;
    *(uint32_t *)&self->f_70 = 0xc479c000u;
    loc_4 = (uintptr_t)self;
L_10124924:;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_ReptCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) CTkMouse_ReptCalc((struct o_101248a0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
