/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081ac0 */
#define XI_TYPED
#include "XiActor_LinkTail_10081ac0.h"
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "XiActor_GetTail_10085220.h"
#include "XiActor_Link_P7XiActor_10081b30.h"

uint32_t XiActor_LinkTail(struct o_10081ac0_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t esi = 0u;
    struct o_10081ac0_v1 *r;
    esi = (uintptr_t)self;
    *out_ecx = (uintptr_t)self;
    r = (XiActor_GetTail(out_eax), ((struct o_10081ac0_v1 *)(*out_eax)));
    if (r != 0)
    {
        *out_eax = (XiActor_Link_P7XiActor(r, (struct o_10081b30_1 *)((struct o_10081ac0_0 *)esi), &pnx_callee_eax), 0u);
        *out_edx = (uint32_t)(*out_edx);
        return (uint32_t)(*out_eax);
    }
    *out_eax = (CXiActor_LinkIntoDrawList((struct o_10081ae0_0 *)((struct o_10081ac0_0 *)esi), (uintptr_t)((struct o_10081ac0_v1 *)(*out_eax)), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_LinkTail(a0, a1, a2, a3, a4, a5, a6, a7) XiActor_LinkTail((struct o_10081ac0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
