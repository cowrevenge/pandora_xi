/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101399f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_OnZoneChange_101399f0.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"

uint32_t CTkHandOver_OnZoneChange(uint32_t arg, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax = ((*out_eax) & 0xFFFFFF00u) | (arg & 0xFFu);

    if ((uint8_t)eax != 0u)
    {
        *out_eax = eax;
        *out_eax = (CTkHandOver_HandOverCancel(XI_CAST(uint32_t *, (*out_ecx)), eax, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        eax = (*out_eax);
    }
    else
    {
        *out_eax = eax;
    }

    return eax;
    return eax;
}
