/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234a20 */
#define XI_TYPED
#include "MenuPanels_ComputeClampedIndex_10234a20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t MenuPanels_ComputeClampedIndex(struct o_10234a20_0 *self, uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    t1 = (uint32_t)((int16_t)arg_0x8);
    arg_0x8 = t1;
    t2 = self->f_10;
    t3 = self->f_8 - 8u;
    t4 = arg_0x8;
    arg_0x8 = t3;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t4)) / xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) / ((double)((int32_t)t2)))) + ((double)((int32_t)arg1)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t6) >= 0)
    {
        eax = t6;
        edi = t2;
        loc_4 = t2;
    }
    else
    {
        edi = t2;
        loc_4 = t2;
        eax = 0u;
    }
    if (((int32_t)eax) > ((int32_t)(edi - self->f_c)))
    {
        ecx = edi - self->f_c;
        eax = ecx;
    }
    if (self->f_14 != eax)
    {
        goto L_10234a76;
    }
    return eax & 0xffffff00u;
L_10234a76:;
    self->f_14 = eax;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ComputeClampedIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8) MenuPanels_ComputeClampedIndex((struct o_10234a20_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
