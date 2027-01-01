/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c38d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_OnDrawName_100c38d0.h"

uint32_t XiLiftActor_OnDrawName(uint32_t pnx_entry, unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x100c38eau: eax = (*out_eax); edx = (*out_edx); goto E_100c38ea;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x278u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_100c38ea: ;
    *out_edx = edx;
    return eax;
}
