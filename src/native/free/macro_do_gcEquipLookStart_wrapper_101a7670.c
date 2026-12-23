/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcEquipLookStart_wrapper_101a7670.h"
#include "macro_do_gcEquipLookStart_101a75c0.h"

uint32_t macro_do_gcEquipLookStart_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t eax_entry, uint32_t ecx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
if ((uint8_t)param2 == 0u)
    {
        /* mov al, byte ptr [esp + 8] with al == 0, then ret. */
        *out_edx = (*out_edx);
        return (eax_entry & 0xFFFFFF00u);
    }

    if (param1 == 0u)
    {
        /* mov eax, dword ptr [esp + 4] loaded zero, then ret. */
        *out_edx = (*out_edx);
        return 0u;
    }

    /* push eax; call 0x101a75c0; pop ecx */
    (macro_do_gcEquipLookStart(XI_CAST(unsigned char *, param1), param1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* The pop ecx after the callee's ret pops the value pushed by "push eax". */
    *out_ecx = param1;

    return in_eax;
    return 0u;
}
