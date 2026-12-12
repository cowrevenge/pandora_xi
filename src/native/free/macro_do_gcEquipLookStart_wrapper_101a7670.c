/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcEquipLookStart_wrapper_101a7670.h"

uint32_t macro_do_gcEquipLookStart_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t eax_entry, uint32_t ecx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
if ((uint8_t)param2 == 0u)
    {
        /* mov al, byte ptr [esp + 8] with al == 0, then ret. */
        *out_edx = in_edx;
        return (eax_entry & 0xFFFFFF00u);
    }

    if (param1 == 0u)
    {
        /* mov eax, dword ptr [esp + 4] loaded zero, then ret. */
        *out_edx = in_edx;
        return 0u;
    }

    /* push eax; call 0x101a75c0; pop ecx */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101a75c0u)(param1);

    /* The pop ecx after the callee's ret pops the value pushed by "push eax". */
    *out_ecx = param1;

    return in_eax;
    return 0u;
}
