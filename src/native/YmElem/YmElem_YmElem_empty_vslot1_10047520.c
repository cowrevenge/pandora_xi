/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_empty_vslot1_10047520.h"

void YmElem_YmElem_empty_vslot1(struct YmElem *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
        goto L_1004752e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_1004753f;
    }
    eax = eax - 3u;
L_1004752e: ;
    if (self == 0u) goto L_1004753f;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1))); return;
L_1004753f: ;
    return;
}
