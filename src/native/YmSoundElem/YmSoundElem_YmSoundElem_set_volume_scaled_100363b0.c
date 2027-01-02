/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100363b0 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_set_volume_scaled_100363b0.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmSoundElem_YmSoundElem_set_volume_scaled(struct o_100363b0_0 *self, struct o_100363b0_1 *arg1, uintptr_t arg2, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)g_10351704));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    self->a_108[11].f_8_4 = arg1->f_0;
    t3 = arg1->f_4;
    self->a_108[11].f_c_4 = t3;
    t4 = arg1->f_8;
    self->a_108[12].f_0_4 = t4;
    t5 = arg1->f_c;
    self->a_108[11].f_4_2 = (uint16_t)((uint16_t)t2);
    self->a_108[12].f_4_4 = t5;
    if (self->f_104 != 0)
    {
        eax = t2;
        ecx = (uintptr_t)self->f_104;
        if ((*((struct o_10023290_v27 **)ecx)) != 0)
        {
            ecx = (uintptr_t)(*((struct o_10023290_v27 **)ecx));
            t6 = SoundVolume_SetVolumeVector((struct o_10036f50_0 *)ecx, (struct x_XiDateTime *)arg1, eax, (*out_edx), out_edx);
            self->f_1e0 = t6;
        }
    }
    self->f_1e4 = 0x40400000u;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_set_volume_scaled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YmSoundElem_YmSoundElem_set_volume_scaled((struct o_100363b0_0 *)(uintptr_t)(a0), (struct o_100363b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
