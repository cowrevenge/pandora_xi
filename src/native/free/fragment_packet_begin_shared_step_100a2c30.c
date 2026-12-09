/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fragment_packet_begin_shared_step_100a2c30.h"

uint32_t fragment_packet_begin_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) <= 0)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) < 0)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) != xi_ld8(self + (88)))
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (88));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) != xi_ld8(self + (90)))
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (6));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (7)) != xi_ld8(self + (91)))
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (7));
        goto L_100a2c67;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (7));
    return (eax & 0xffffff00u) | 1u;
L_100a2c67: ;
    return eax & 0xffffff00u;
    return eax;
}
