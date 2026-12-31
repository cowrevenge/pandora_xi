/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162ea0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetTimeForDECREMENTLINE_10162ea0.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkDrawMessageWindow_SetTimeForDECREMENTLINE(struct o_10162ea0_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;
    d1 = (double)xi_as_f32(arg_0x4);
    if (!(d1 < ((double)g_10329d38)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329d38, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329d38, (*pnx_top), 0u, in_fswx));
        arg_0x4 = 0x40400000u;
    }
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x4)) * ((double)g_10329ce8));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t4 = (uint32_t)(*out_edx);
    self->f_54_2 = (uint16_t)((uint16_t)t3);
    if (((int16_t)t3) > 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        self->f_54_2 = (uint16_t)0x14u;
    }
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self), 0u);
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetTimeForDECREMENTLINE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkDrawMessageWindow_SetTimeForDECREMENTLINE((struct o_10162ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
