/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_find_caster_command_10056d90.h"

uint32_t YmSchedulerTask_YmSchedulerTask_find_caster_command(struct YmSchedulerTask *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((self->field_0x70) == 0u)
    {
        edx = in_edx;
        goto L_10056dbb;
    }
    eax = (self->field_0x70);
L_10056d9c: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == arg1)
    {
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10056dbd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (edx == 0u) goto L_10056dbb;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_10056d9c;
    }
L_10056dbb: ;
    eax = 0u;
L_10056dbd: ;
    *out_edx = edx;
    return eax;
    return eax;
}
