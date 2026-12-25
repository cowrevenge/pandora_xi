/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60.h"
#include "send_0x0BE_merits_100e4b00.h"

void YkWndItemCtrlPost_wraps_send_0x0BE_merits(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = (in_eax & 0xffffff00u) | (uint8_t)arg1 != 0u;
    send_0x0BE_merits(XI_CAST(unsigned char *, (*out_ecx)), 2u, t1, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return;
}
