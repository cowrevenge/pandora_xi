/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec040 */
#define XI_TYPED
#include "CTkMenuMng_CloseDrawMenu_wrapper_101ec040.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void CTkMenuMng_CloseDrawMenu_wrapper(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = g_1066369c;
    t2 = g_1066369c;
    t3 = (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, (*out_eax), in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CloseDrawMenu_wrapper(a0, a1, a2) (XI_SP(a0) CTkMenuMng_CloseDrawMenu_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
