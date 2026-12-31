/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074f30_10074f30.h"

uint32_t YmTask_fn_10074f30(struct YmTask *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if ((self->field_0xd50) == 0u)
    {
        edx = in_edx;
        goto L_10074f53;
    }
    eax = (self->field_0xd50);
L_10074f42: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != arg1) goto L_10074f4c;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == arg2)
    {
        edx = arg1;
        goto L_10074f55;
    }
L_10074f4c: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        goto L_10074f42;
    }
    edx = arg1;
L_10074f53: ;
    eax = 0u;
L_10074f55: ;
    *out_edx = edx;
    return eax;
    return eax;
}
