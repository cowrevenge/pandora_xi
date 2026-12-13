/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_SetAttachDocument_10044c20.h"
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"

void YmElem_SetAttachDocument(unsigned char *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
    xi_st32(self + (256), (uint32_t)(t2));
    *out_edx = t2;
    YmGenerater_YmGenerater_AddAttachElem(t1, t2, t1, t2); return;
}
