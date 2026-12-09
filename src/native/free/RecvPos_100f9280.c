/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvPos_100f9280.h"

uint32_t RecvPos(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;

    if (arg1 != 0u) goto L_100f9293;
    return -(arg2 != 0u);
L_100f9293: ;
    if (arg2 != 0u) goto L_100f92a2;
    *out_edx = arg2;
    return 1u;
L_100f92a2: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        cf = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100f92b8;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        cf = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_100f92b8;
    }
    *out_edx = arg2;
    return 0u;
L_100f92b8: ;
    *out_edx = arg2;
    return (-cf & 2u) - 1u;
    return eax;
}
