/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditor_global_state_small_101a6140.h"
#include "TextInputFiles_do_reload_user_data_101a2b60.h"

uint32_t FsMacroEditor_global_state_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t low = (uint8_t)arg1;

    /* 101a6140: mov al, byte ptr [esp + 8]
       101a6144: test al, al
       101a6146: je 0x101a6153 */
    if (low == 0u)
    {
        /* 101a6153: ret
           eax has only its low byte replaced by the loaded byte; upper bytes are unchanged.
           edx is unchanged. */
        return ((*out_eax) & 0xFFFFFF00u) | low;
    }

    /* 101a6148: mov ecx, dword ptr [0x10662794] */
    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10662794u));

    /* Preserve the effect of the preceding mov al, byte ptr [esp + 8] before the tail call. */
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | low;

    /* 101a614e: jmp 0x101a2b60
       Tail call with ecx set to the global object pointer.  The target ends in a bare ret,
       so the caller pops its stack arguments.  Pass this function's stack arguments through. */
    *out_eax = (TextInputFiles_do_reload_user_data(XI_CAST(uint32_t *, ecx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* eax and edx are whatever the tail-called target left in them. */
    return (*out_eax);
    return 0u;
}
