/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c71d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_dtor_wrapper_101c71d0.h"
#include "YkBitmap_dtor_101c6c90.h"

uint32_t YkBitmap_dtor_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((YkBitmap_dtor((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101c71e6;
    }
    edx = t2;
    *out_edx = edx;
    return 1u;
L_101c71e6: ;
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (6));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    *out_edx = arg2;
    return 0u;
    return eax;
}
