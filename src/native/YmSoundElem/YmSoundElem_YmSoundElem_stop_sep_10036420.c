/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"

void YmSoundElem_YmSoundElem_stop_sep(struct YmSoundElem *self, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    if ((int32_t)(uintptr_t)(self->field_0x1e0) > 0)
    {
        ecx = (self->field_0x1e0);
        if ((self->field_0x104) != 0u)
        {
            eax = (self->field_0x104);
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                pnx_gcall(0x10036b90u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            }
        }
        self->field_0x1e0 = (uint32_t)(0u);
;
    }
    return;
}
