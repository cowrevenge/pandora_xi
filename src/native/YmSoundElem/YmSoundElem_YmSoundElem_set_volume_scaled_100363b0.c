/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100363b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_set_volume_scaled_100363b0.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem_YmSoundElem_set_volume_scaled(struct YmSoundElem *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    d1 = xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(float, 0x10351704u)));
    xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    self->field_0x1c0 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->field_0x1c4 = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    self->field_0x1c8 = (uint32_t)(t4);
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    self->field_0x1bc = (uint16_t)((uint16_t)t2);
;
    self->field_0x1cc = (uint32_t)(t5);
;
    if ((self->field_0x104) != 0u)
    {
        eax = t2;
        ecx = (self->field_0x104);
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t6 = SoundVolume_SetVolumeVector(XI_CAST(unsigned char *, ecx), arg1, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            self->field_0x1e0 = (uint32_t)(t6);
;
        }
    }
    self->field_0x1e4 = (uint32_t)(0x40400000u);
;
    return;
}
