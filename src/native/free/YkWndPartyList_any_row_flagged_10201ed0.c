/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_any_row_flagged_10201ed0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uint32_t YkWndPartyList_any_row_flagged(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = 0x10663ad8u;
L_10201ed5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = YkWndSearchMain_fn_10201eb0(edx);
    t2 = in_ecx;
    t3 = in_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_10201eee;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)(edx + 0x7cu) < (int32_t)0x10664390u)
    {
        edx = edx + 0x7cu;
        goto L_10201ed5;
    }
    return eax;
L_10201eee: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
