/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_find_attach_command_second_10049370.h"

uint32_t YmGenerater_YmGenerater_find_attach_command_second(struct YmGenerater *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((self->field_0xec) == 0u)
    {
        edx = in_edx;
        goto L_1004939e;
    }
    eax = (self->field_0xec);
L_1004937f: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == arg1)
    {
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100493a0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (edx == 0u) goto L_1004939e;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_1004937f;
    }
L_1004939e: ;
    eax = 0u;
L_100493a0: ;
    *out_edx = edx;
    return eax;
    return eax;
}
