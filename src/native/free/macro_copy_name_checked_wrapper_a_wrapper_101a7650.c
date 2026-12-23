/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_copy_name_checked_wrapper_a_wrapper_101a7650.h"
#include "macro_copy_name_checked_wrapper_a_101a74a0.h"

uint32_t macro_copy_name_checked_wrapper_a_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* mov al, byte ptr [esp + 8]; test al, al; je ret */
    if ((uint8_t)param2 == 0u)
    {
        eax = (eax & 0xFFFFFF00u) | (uint8_t)param2;
        *out_edx = edx;
        return eax;
    }

    /* mov eax, dword ptr [esp + 4]; test eax, eax; je ret */
    if (param1 == 0u)
    {
        eax = param1;
        *out_edx = edx;
        return eax;
    }

    /* At the call site the original has eax == param1 and edx unchanged. */
    *out_eax = param1;
    *out_edx = edx;

    /* push eax; call 0x101a74a0; pop ecx */
    (macro_copy_name_checked_wrapper_a(XI_CAST(unsigned char *, param1), param1, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx), 0u);

    /* pop ecx is not compared here, but the original leaves ecx as the return address. */
    *out_ecx = 0x101a7666u;

    eax = (*out_eax);
    edx = (*out_edx);

    *out_edx = edx;
    return eax;
    return eax;
}
