/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f76b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolMessageInit_100f76b0.h"
#include "FFPMsg_Ctrl_DoInit_100f1ba0.h"

uint32_t gcPolMessageInit(uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t val = (XI_GLOBAL(uint32_t, 0x104df908u));

    if (val != 0u)
    {
        /* mov al, 1 preserves the upper 24 bits of eax. */
        return (val & 0xFFFFFF00u) | 1u;
    }

    XI_GLOBAL(uint32_t, 0x104df908u) = (uint32_t)(0x104df8a8u);
;

    /* The original tail-jumps with eax = 0 and ecx = &DAT_104df8a8. */
    *out_eax = 0u;
    *out_ecx = 0x104df8a8u;

    FFPMsg_Ctrl_DoInit(XI_CAST(unsigned char *, 0x104df8a8u), 0u, 0u, 0x104df8a8u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);

    return in_eax;
    return eax;
}
