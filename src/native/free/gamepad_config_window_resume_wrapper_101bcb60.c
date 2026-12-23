/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_window_resume_wrapper_101bcb60.h"
#include "gamepad_config_window_resume_101bcc30.h"

uint32_t gamepad_config_window_resume_wrapper(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10662DBCu));

    if (ecx == 0u)
    {
        return 1u;
    }

    return gamepad_config_window_resume(0u, XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fs_base, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
}
