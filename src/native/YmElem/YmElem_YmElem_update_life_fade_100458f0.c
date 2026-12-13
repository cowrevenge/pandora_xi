/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100458f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_update_life_fade_100458f0.h"
#include "CMoOtTask_OnMove_shared_step_100555b0.h"

void YmElem_YmElem_update_life_fade(struct YmElem *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    d1 = (double)(self->field_0x138);
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10045915;
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    d2 = (double)(float)(double)(self->field_0x12c);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CMoOtTask_OnMove_shared_step(XI_PTRP(unsigned char *, self), cow_f2bits(d2), 0u, cow_f2bits(d2), &pnx_callee_eax), 0u);
    return;
L_10045915: ;
    self->field_0x138 = (uint32_t)(0x3f800000u);
;
    return;
}
