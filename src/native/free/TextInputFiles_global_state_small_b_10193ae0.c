/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_global_state_small_b_10193ae0.h"
#include "FsConfig_do_pol_viewer_api_slot_310_10196410.h"

uint32_t TextInputFiles_global_state_small_b(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t p = (XI_GLOBAL(uint32_t, 0x106626CCu));

    if (p == 0u)
    {
        /* Original: or eax, 0xffffffff with eax == 0, so eax becomes 0xffffffff.
           edx is left exactly as it was on entry. */
        return 0xFFFFFFFFu;
    }

    /* Original: lea ecx, [eax + 0xc]; jmp 0x10196410.
       The target is tail-called and returns to this function's caller.
       It is treated as taking `this` in ecx and has no stack arguments. */
    const uint32_t self = p + 0xCu;
    const uint32_t result = FsConfig_do_pol_viewer_api_slot_310(0u, XI_CAST(unsigned char *, self), in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /* The tail-called target's final eax and edx are what the original leaves.
       cow_thiscall_cdecl updates (*out_edx) through the guest call; return its eax. */
    return result;
    return eax;
}
