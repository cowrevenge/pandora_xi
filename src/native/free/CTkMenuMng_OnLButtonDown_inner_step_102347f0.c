/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102347f0 */
#define XI_TYPED
#include "CTkMenuMng_OnLButtonDown_inner_step_102347f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CTkMenuMng_OnLButtonDown_inner_step(struct o_102347f0_0 *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_10 == 0u)
    {
        eax = in_eax;
        goto L_10234917;
    }
    edi = self->f_10;
    if (self->f_29 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_29;
        goto L_10234817;
    }
    eax = (in_eax & 0xffffff00u) | self->f_29;
    return (eax & 0xffffff00u) | 3u;
L_10234817:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_20) - ((double)g_1032961c)) * ((double)g_1032a3a0)));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = self->f_8;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_24) - ((double)g_1032961c)) * ((double)((int32_t)(t5 >> 1u)))));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t2) > ((int32_t)arg_0x4))
    {
        eax = t7;
        goto L_10234917;
    }
    eax = t7;
    ecx = arg_0x4;
    ebx = t5;
    ebp = t2;
    loc_8 = t7;
    if (((int32_t)(ebp + 8u)) < ((int32_t)ecx))
    {
        goto L_10234917;
    }
    if (((int32_t)eax) > ((int32_t)arg2))
    {
        goto L_10234917;
    }
    if ((eax + ebx) < arg2)
    {
        goto L_10234917;
    }
    ecx = eax + ebx;
    if (((int32_t)(eax + 4u)) < ((int32_t)arg2))
    {
        goto L_102348a0;
    }
    eax = eax + 4u;
    return (eax & 0xffffff00u) | 1u;
L_102348a0:;
    if (((int32_t)(ecx - 4u)) > ((int32_t)arg2))
    {
        goto L_102348ba;
    }
    eax = ecx - 4u;
    if (((int32_t)(eax + 4u)) < ((int32_t)arg2))
    {
        goto L_102348ba;
    }
    eax = eax + 4u;
    return (eax & 0xffffff00u) | 2u;
L_102348ba:;
    t8 = xi_divs(edi + ((ebx - 9u) * self->f_c), edi);
    t9 = xi_mods(edi + ((ebx - 9u) * self->f_c), edi);
    t10 = self->f_c;
    arg_0x4 = t8;
    if (((int32_t)edi) <= ((int32_t)t10))
    {
        edx = t8;
        eax = 0u;
    }
    else
    {
        ecx = t10;
        edx = t8;
        ebx = ebx - 8u;
        t11 = xi_divs((ebx - edx) * self->f_14, edi - ecx);
        t12 = xi_mods((ebx - edx) * self->f_14, edi - ecx);
        eax = t11;
        edx = arg_0x4;
    }
    if (((int32_t)((eax + loc_8) + 4u)) <= ((int32_t)arg2))
    {
        eax = (eax + loc_8) + 4u;
        goto L_10234902;
    }
    eax = (eax + loc_8) + 4u;
    return (eax & 0xffffff00u) | 4u;
L_10234902:;
    return (((eax & 0xffffff00u) | (((int32_t)(eax + edx)) < ((int32_t)arg2))) * 2u) + 3u;
L_10234917:;
    return eax & 0xffffff00u;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnLButtonDown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkMenuMng_OnLButtonDown_inner_step((struct o_102347f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
