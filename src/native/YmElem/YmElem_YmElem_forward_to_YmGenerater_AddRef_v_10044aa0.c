/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmGenerater_AddRef_v_10048100.h"

void YmElem_YmElem_forward_to_YmGenerater_AddRef_v(struct YmElem *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    if (arg_0x4 == 0u) goto L_10044abc;
    ecx = arg_0x4;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    self->field_0xfc = (uint32_t)(t1);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    YmGenerater_AddRef_v(ecx, t1, ecx, t1); return;
L_10044abc: ;
    return;
}
