/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139a00 */
#define XI_TYPED
#include "CTkHandOver_CTkHandOver_OnRecvRequest_10139a00.h"

/* not converted yet: CTkHandOver_HandOverCancel */
#ifdef XI_JUDGE32
#include "CTkHandOver_HandOverCancel_10139e10.h"
#ifdef XI_STACK
#define CTkHandOver_HandOverCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkHandOver_HandOverCancel)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CTkHandOver_HandOverCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkHandOver_HandOverCancel)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CTkHandOver_HandOverCancel(uintptr_t, uintptr_t, uintptr_t *);
#define CTkHandOver_HandOverCancel(sp, ...) (CTkHandOver_HandOverCancel)(__VA_ARGS__)
#endif
void CTkHandOver_CTkHandOver_OnRecvRequest(struct o_10139a00_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if ((param_1->a_0[0].f_8 != 0) && ((param_2 & 0x838) != 0))
    {
        (CTkHandOver_HandOverCancel(-4, (uintptr_t)param_1, in_eax, out_edx), 0u);
    }
    return;
}

#undef CTkHandOver_HandOverCancel

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_CTkHandOver_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a3) CTkHandOver_CTkHandOver_OnRecvRequest((struct o_10139a00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
