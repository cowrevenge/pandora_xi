/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneDelete_100f9df0.h"

uint32_t gcZoneDelete(uint32_t param, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
if (param == 0u)
    {
        return 1u;
    }

    const uint8_t b = (uint8_t)xi_ld8(XI_PTR(unsigned char *, param) + (12));

    /* Original: mov cl, byte ptr [eax + 0xc] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)b;

    if (b == 0u)
    {
        /* Original: mov al, 1 preserves the upper 24 bits of eax, which is still param. */
        return (param & 0xFFFFFF00u) | 1u;
    }

    /* Original has eax = param and ecx low byte = b before the call. */
    *out_eax = param;

    /* Original: push eax; call 0x100f9e10; add esp, 4 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100f9e10u)(param);

    /* Original: mov al, 1 preserves the upper 24 bits of eax returned by the callee. */
    return (in_eax & 0xFFFFFF00u) | 1u;
    return eax;
}
