/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_do_YkChangeDebug_101d0740.h"
#include "YkChangeDebug_101d0a60.h"
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"

uint32_t YkJpeg_do_YkChangeDebug(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        goto L_101d0751;
    }
    return 1u;
L_101d0751: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkChangeDebug(ecx), 0u);
    t2 = machine_edx;
    (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e32au, 2u), 0u);
    t3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (12)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (16));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (16));
    return t3;
    return 0u;
}
