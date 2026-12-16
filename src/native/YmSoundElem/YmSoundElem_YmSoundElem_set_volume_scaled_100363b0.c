/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100363b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_set_volume_scaled_100363b0.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem_YmSoundElem_set_volume_scaled(struct YmSoundElem *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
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
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t6 = SoundVolume_SetVolumeVector(XI_CAST(unsigned char *, ecx), arg1, eax, in_edx, in_edx, &pnx_callee_edx);
            self->field_0x1e0 = (uint32_t)(t6);
;
        }
    }
    self->field_0x1e4 = (uint32_t)(0x40400000u);
;
    return;
}
