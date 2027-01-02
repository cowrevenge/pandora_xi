/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d8e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "SendReqPost_work_100f7b70.h"

uintptr_t CTkPost_syncFocusPostwork(struct o_1014d8e0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)))) >= 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        if (((int32_t)eax) < 8)
        {
            (SendReqPost_work(1u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_syncFocusPostwork(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkPost_syncFocusPostwork((struct o_1014d8e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
