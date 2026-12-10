/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_EnableActiveCursor_101ee620.h"

uint32_t YkWndImage_EnableActiveCursor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_101ee63c;
    }
    if ((int32_t)arg1 >= (int16_t)xi_ld16(self + (118)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(self + (118));
        goto L_101ee63c;
    }
    edx = (uint32_t)(int16_t)xi_ld16(self + (118));
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(self + (136))));
L_101ee63c: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
