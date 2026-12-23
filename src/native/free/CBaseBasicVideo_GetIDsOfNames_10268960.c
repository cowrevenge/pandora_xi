/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseBasicVideo_GetIDsOfNames_10268960.h"

uint32_t CBaseBasicVideo_GetIDsOfNames(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
(void)a1;

    const uint32_t new_a0 = a0 + 0x10u;
    const uint32_t new_a1 = 0x1033EE88u;

    /*
     * The original tail-jumps to 0x10266cd0 after setting:
     *   ecx = [esp+4] + 0x10
     *   [esp+4] = ecx
     *   [esp+8] = 0x1033ee88
     *
     * The callee is a 6-stack-argument function ending in ret 24.
     * The caller also leaves ecx set to the modified first argument, so use
     * thiscall to preserve that observable register state at the tail call.
     */
    const uint32_t result = pnx_gcall_at(pnx_esp, 0x10266cd0u, 0x2u, 0u, (uint32_t)(uintptr_t)(new_a0), 0u, 6u, (uint32_t)(uintptr_t)(new_a0), (uint32_t)(uintptr_t)(new_a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5));

    /*
     * eax and edx are compared.  The tail callee writes them; cow_thiscall
     * leaves in_eax/(*out_edx) as the callee did.  Return eax and keep edx.
     */
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
