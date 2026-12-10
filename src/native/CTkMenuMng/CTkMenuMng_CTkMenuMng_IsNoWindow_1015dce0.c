/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"

uint32_t CTkMenuMng_CTkMenuMng_IsNoWindow(uint32_t eax, uint32_t ecx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t obj = (XI_GLOBAL(uint32_t, 0x105781CCu));
    const uint8_t flag = xi_ld8(XI_PTR(unsigned char *, obj) + (72));

    if (flag != 0u)
    {
        /* mov al, 1 leaves the upper 24 bits of eax as loaded from the global. */
        return (obj & 0xFFFFFF00u) | 1u;
    }

    /* At the call site, eax still holds the global pointer and dl has been set to 0. */
    *out_eax = obj;
    *out_edx = (in_edx & 0xFFFFFF00u);

    /*
     * The callee is described as __fastcall with one register parameter.
     * The original does not set ecx before the call, so pass the caller's ecx through.
     * It ends in a bare ret, so the caller pops any stack arguments (none here).
     */
    const uint32_t callee_result = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, in_ecx), eax, &pnx_callee_eax), 0u);

    /*
     * test al, al / setne al:
     * al becomes 1 if the low byte of the callee result is nonzero, otherwise 0.
     * The upper 24 bits of eax are left exactly as the callee returned them.
     */
    return (callee_result & 0xFFFFFF00u) | ((callee_result & 0xFFu) != 0u ? 1u : 0u);
    return 0u;
}
