/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_EncodeChecked_101d0600.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"

uint32_t YkJpeg_YkJpeg_EncodeChecked(struct YkJpeg *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101d0370u)(arg1, arg2, arg3, arg4);
    t2 = in_edx;
    if (t1 == 0u)
    {
        esi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (YkJpeg_YkJpeg_Dispose((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    }
    return esi;
    return eax;
}
