/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_CTkLootMenu_OnDestroyPrimitive_1013f420.h"

uint32_t CTkLootMenu_CTkLootMenu_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10578214u));
    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (356));

    if (eax == 0u)
    {
        *out_edx = in_edx;
        return 0u;
    }

    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));

    *out_ecx = 0x10621838u;
    *out_eax = eax;

    ((uint32_t (*)(uint32_t))(uintptr_t)0x1015e530u)(eax);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
