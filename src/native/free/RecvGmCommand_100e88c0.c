/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e88c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmCommand_100e88c0.h"
#include "gcGmPrintSend_100e84c0.h"

uint32_t RecvGmCommand(uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = gcGmPrintSend(0x10361ff4u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    if ((XI_GLOBAL(uint8_t, 0x10361e38u)) == 0u)
    {
        return (eax & 0xFFFFFF00u) | 1u;
    }

    uint32_t ptr = 0x10361e38u;

    for (;;)
    {
        *out_eax = ptr;
        *out_ecx = ptr + 0x14u;
        *out_esi = ptr;

        gcGmPrintSend(0x10361fe8u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

        const uint8_t next = (uint8_t)xi_ld8(XI_PTR(unsigned char *, ptr) + (104));
        ptr += 0x68u;

        if (next == 0u)
        {
            break;
        }
    }

    *out_esi = saved_esi;
    return (ptr & 0xFFFFFF00u) | 1u;
    return eax;
}
