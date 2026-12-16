/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_10053860_10053860.h"
#include "YmResource_fn_10071050_10071050.h"

void YmGenerater_fn_10053860(struct YmGenerater *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
        goto L_1005386e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_1005387e;
    }
    eax = eax - 3u;
L_1005386e: ;
    t1 = (self->field_0x14);
    arg_0x4 = (uint32_t)(t1);
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-4), xi_ld32(pnx_sp0 + (0)));
    t2 = (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, edx, 0u), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_1005387e: ;
    *out_edx = edx;
    return;
}
