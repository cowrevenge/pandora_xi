/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_KillLastAction_10087d40.h"

uint32_t XiAtelBuff_KillLastAction(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (492)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        edx = xi_ld32(self + (492));
        if (xi_ld32(self + (500)) == 0u)
        {
            eax = xi_ld32(self + (500));
        }
        else
        {
            eax = xi_ld32(self + (500));
            if ((xi_ld32(self + (288)) & 0x200u) != 0u)
            {
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (160)))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(eax));
                eax = t1;
            }
        }
    }
    return eax;
}
