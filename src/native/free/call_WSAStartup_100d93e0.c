/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d93e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_WSAStartup_100d93e0.h"

uint32_t call_WSAStartup(uint32_t pnx_entry, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x198u;
uint32_t eax;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d93f6u: eax = (*out_eax); goto E_100d93f6;
    default: break;
    }
E_100d93e0:
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-400))));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(0x101u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-400));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x190u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329478u)), 0x10u, 0u, 0u, 0u, 2u, 0x101u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-400))));   /* ws2_32.dll!WSAStartup */
    eax = t1;
E_100d93f6:
    return eax != 0u;
    return eax;
}
