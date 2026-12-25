/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0.h"
#include "YkWndMacroButtonEdit_do_incrementPage_a_101a2be0.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage_a_wrapper(uint32_t flag_byte, uint32_t arg0, uint32_t edx, uint32_t entry_eax, uint32_t entry_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
if ((uint8_t)flag_byte == 0u)
    {
        *out_edx = entry_edx;
        return entry_eax & 0xFFFFFF00u;
    }

    *out_eax = arg0;
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662794u));
    const uint32_t callee_ret = YkWndMacroButtonEdit_do_incrementPage_a(XI_CAST(unsigned char *, self), arg0, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));

    /* edx is whatever the callee left there; if the callee did not write it, this preserves entry_edx. */
    *out_edx = (*out_edx);
    return callee_ret;
    return 0u;
}
