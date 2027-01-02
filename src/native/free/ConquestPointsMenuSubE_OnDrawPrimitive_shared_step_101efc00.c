/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efc00 */
#define XI_TYPED
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(struct o_101efc00_0 *self, uint16_t *arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint16_t *t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = ((uint32_t)((int16_t)(*((uint16_t *)arg_0x4)))) - ((uint32_t)((int16_t)self->a_0_148[0].f_6c_2));
    t2 = self->a_0_148[0].f_6c_2;
    t3 = ((uint16_t *)arg_0x4);
    arg_0x4 = t1;
    *out_ecx = t1;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->f_24_4)) * ((double)self->a_0_148[0].f_58_4)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    *t3 = (uint16_t)((uint16_t)t5);
    t7 = ((uint32_t)((int16_t)(*arg2))) - ((uint32_t)((int16_t)self->a_0_148[0].f_6e_2));
    t8 = self->a_0_148[0].f_6e_2;
    arg_0x4 = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->f_28_4)) * ((double)self->a_0_148[0].f_58_4)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    *arg2 = (uint16_t)((uint16_t)t10);
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ConquestPointsMenuSubE_OnDrawPrimitive_shared_step((struct o_101efc00_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
