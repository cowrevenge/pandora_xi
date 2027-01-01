/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cd70 */
#define XI_TYPED
#include "FontGlyphRenderer_end_scene_forward_1025cd70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t FontGlyphRenderer_end_scene_forward(struct o_1025cd70_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1025cd70_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)self->f_4->f_0;
    *out_edx = in_edx;
    t1 = self->f_4->f_0;
    t2 = (uintptr_t)self->f_4;
    XI_CALL_AT(0, (uintptr_t)t1->a_8[0].f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (uint32_t)(*out_eax);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)self->f_c)));
    return ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphRenderer_end_scene_forward(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) FontGlyphRenderer_end_scene_forward((struct o_1025cd70_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
