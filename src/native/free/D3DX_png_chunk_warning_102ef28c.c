/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef28c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_chunk_warning_102ef28c.h"
#include "D3DX_png_format_buffer_102ef17e.h"
#include "D3DX_png_warning_102ef252.h"

uint32_t D3DX_png_chunk_warning(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
const unsigned char *buf = pnx_sp0 - (84);
    const uint32_t ebp_frame = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));             /* value after push ebp; mov ebp, esp */

    /* Emulate: push ebp; mov ebp, esp */
    xi_st32(XI_PTR(unsigned char *, ebp_frame) + (0), (uint32_t)(in_ebp));
    *out_ebp = ebp_frame;

    /*
       102ef292: push dword ptr [ebp + 0xc]   -> arg1
       102ef295: lea ecx, [ebp - 0x50]        -> buf
       102ef298: push dword ptr [ebp + 8]     -> arg0
       102ef29b: call 0x102ef17e              -> thiscall-style, caller pops
    */
    *out_ecx = (uint32_t)(uintptr_t)(buf);
    *out_eax = (D3DX_png_format_buffer((uint32_t)(uintptr_t)(buf), arg0, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx, &pnx_callee_esi), (*out_eax));

    /*
       102ef2a0: lea eax, [ebp - 0x50]        -> buf
       102ef2a3: push eax                     -> buf
       102ef2a4: push dword ptr [ebp + 8]     -> arg0
       102ef2a7: call 0x102ef252              -> cdecl, caller pops
    */
    *out_eax = (uint32_t)(uintptr_t)(buf);
    *out_eax = (D3DX_png_warning(0u, arg0, (uint32_t)(uintptr_t)(buf), (*out_eax), in_edx, (pnx_sp0_src - 0x68u), &pnx_callee_edx), 0u);

    /*
       102ef2af: leave
       esp = ebp; ebp = dword ptr [esp]; esp += 4
       The adapter resets esp, so only ebp needs to be reproduced.
       Do not restore the entry ebp here: callees may have changed ebp,
       and the original leave uses the current ebp.
    */
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (0));

    /* 102ef2b0: ret; eax/edx are whatever the last callee left in them. */
    return (*out_eax);
    return 0u;
}
