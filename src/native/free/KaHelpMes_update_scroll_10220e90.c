/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220e90 */
#define XI_TYPED
#include "KaHelpMes_update_scroll_10220e90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void KaHelpMes_update_scroll(struct o_10220e90_0 *self, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    float l_4;
#endif
    double d1;
    double d5;
    double d6;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    if (self->f_4 == 0)
    {
        goto L_10220ee0;
    }
    eax = self->f_4;
    d1 = (double)((float)((double)((int32_t)self->f_c)));
    l_4 = (float)((float)d1);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, ((double)l_4) - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_c = t7;
    if (((int32_t)t7) > 0)
    {
        goto L_10220ee0;
    }
    t8 = self->f_8 + 1u;
    self->f_8 = t8;
    if ((*(uint32_t *)((unsigned char *)(self->f_4) + ((int32_t)t8) * 8)) == 0xffffffffu)
    {
        eax = self->f_4;
        goto L_10220ed3;
    }
    eax = self->f_4;
    ecx = t8;
    t9 = *(uint32_t *)((unsigned char *)eax + 4 + ((int32_t)ecx) * 8);
    self->f_c = t9;
    *out_esi = l_8.f_0;
    return;
L_10220ed3:;
    self->f_8 = 0u;
    t10 = ((struct o_10220e90_v2 *)eax)->f_4;
    self->f_c = t10;
L_10220ee0:;
    return;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_update_scroll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) KaHelpMes_update_scroll((struct o_10220e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
