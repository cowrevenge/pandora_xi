/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuPrimitive_call_helper_indirect_101a7090.h"

void CTkMenuPrimitive_call_helper_indirect(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101a709du: eax = in_eax; edx = machine_edx; goto E_101a709d;
    default: break;
    }
E_101a7090:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))(arg3, 0x11u, 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_101a709d:
    *out_edx = edx;
    return;
}
