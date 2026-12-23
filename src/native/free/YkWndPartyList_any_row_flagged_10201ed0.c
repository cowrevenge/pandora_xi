/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_any_row_flagged_10201ed0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uint32_t YkWndPartyList_any_row_flagged(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = 0x10663ad8u;
L_10201ed5: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndSearchMain_fn_10201eb0(edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
