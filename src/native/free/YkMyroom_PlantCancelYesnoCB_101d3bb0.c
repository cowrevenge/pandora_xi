/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_PlantCancelYesnoCB_101d3bb0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uint32_t YkMyroom_PlantCancelYesnoCB(uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
(void)arg1;

    /* mov al, byte ptr [esp + 8] : preserve upper 24 bits of eax */
    uint32_t eax = (in_eax & 0xFFFFFF00u) | (uint32_t)(uint8_t)arg2;

    /* test al, al / je */
    if ((uint8_t)arg2 == 0)
    {
        *out_eax = eax;
        *out_edx = in_edx;   /* unchanged on this path */
        return eax;
    }

    /* mov ecx, dword ptr [0x106631d4] */
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x106631d4u));

    /* Preserve the modified eax for the callee */
    *out_eax = eax;

    /* push 0; push 0; push 1; call 0x101d3cc0
       Source-order arguments are (1, 0, 0), with ecx = self. */
    (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, self), 1u, 0u, 0u, 0u, 0u, self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* The callee may have updated eax/edx; leave exactly what it left. */
    *out_edx = in_edx;
    return in_eax;
    return eax;
}
