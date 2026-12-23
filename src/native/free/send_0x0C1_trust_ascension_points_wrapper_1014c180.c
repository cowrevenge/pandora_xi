/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0C1_trust_ascension_points_wrapper_1014c180.h"
#include "send_0x0C1_trust_ascension_points_100e50d0.h"

uint32_t send_0x0C1_trust_ascension_points_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
if ((param2 & 0xFFu) == 0u)
    {
        /* mov al, byte ptr [esp + 8]; test al, al; je ret */
        return (entry_eax & 0xFFFFFF00u) | (param2 & 0xFFu);
    }

    /* mov eax, dword ptr [esp + 4] */
    *out_eax = param1;

    /* push eax; call 0x100e50d0; pop ecx */
    send_0x0C1_trust_ascension_points(XI_CAST(unsigned char *, param1), param1, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);
    *out_ecx = param1;

    return (*out_eax);
    return 0u;
}
