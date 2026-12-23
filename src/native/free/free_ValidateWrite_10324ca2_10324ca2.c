/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324ca2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ValidateWrite_10324ca2_10324ca2.h"

uint32_t free_ValidateWrite_10324ca2(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290b8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));   /* kernel32.dll!IsBadWritePtr */
    if (t1 == 0u)
    {
        esi = 1u;
    }
    else
    {
        esi = 0u;
    }
    return esi;
    return 0u;
}
