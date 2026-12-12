/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_call_helper_indirect_101e5090.h"

void YkWndClinkList_call_helper_indirect(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101e509du: eax = in_eax; edx = machine_edx; goto E_101e509d;
    default: break;
    }
E_101e5090:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))(arg3, 0x11u, 1u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_101e509d:
    *out_edx = edx;
    return;
}
