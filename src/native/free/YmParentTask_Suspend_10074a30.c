/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmParentTask_Suspend_10074a30.h"
#include "YmParentTask_Suspend_10074a30.h"

uint32_t YmParentTask_Suspend(unsigned char *self, uint32_t eax0, uint32_t ebp0, uint32_t ebx0, uint32_t edi0, uint32_t esi0, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t addr = 0u;
uint32_t esi = xi_ld32(self + (36));

    if (esi != 0u)
    {
        for (;;)
        {
            YmParentTask_Suspend(XI_CAST(unsigned char *, esi), 0u, 0u, 0u, 0u, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);

            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
            if (esi == 0u)
                break;
        }
    }

    {
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u));
        const uint16_t v = (uint16_t)xi_ld16(XI_PTR(unsigned char *, addr) + (0));
        xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)((uint16_t)(v + 1u)));
    }

    *out_eax = eax0;
    *out_esi = esi0;
    *out_edi = edi0;
    *out_ebx = ebx0;
    *out_ebp = ebp0;

    return eax0;
    return 0u;
}
