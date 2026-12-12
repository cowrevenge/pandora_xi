/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnDestroyPrimitive_101fbd00.h"

void YkWndMapList_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (56)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (56));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101fbe40u)(0u);
        t1 = machine_edx;
        edx = t1;
    }
    t2 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st32(XI_PTR(unsigned char *, t2) + (148), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t2) + (122), (uint16_t)(0u));
    *out_edx = edx;
    return;
}
