/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003040 */
#define XI_TYPED
#include "Gfx_DestroyD3DHolder_10003040.h"
#include "Gfx_DestroyD3DHolder_noop_helper_100035a0.h"

uintptr_t Gfx_DestroyD3DHolder(uintptr_t in_edx, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    if (g_103d3cbc == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (uintptr_t)g_103d3cbc;
        reg_eax = in_eax;
        *out_edx = in_edx;
        t1 = Gfx_DestroyD3DHolder_noop_helper(reg_eax);
        t2 = (*out_edx);
        eax = reg_eax;
        edx = t2;
        if (g_103d3cbc != 0)
        {
            ecx = (uintptr_t)g_103d3cbc;
            reg_eax = (uintptr_t)((struct o_10002f20_v39 *)ecx)->f_0;
            t3 = ((struct o_10002f20_v39 *)ecx)->f_0;
            t4 = XI_CALL_AT(0, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10002f20_v39 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            eax = t4;
            g_103d3cbc = 0;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_DestroyD3DHolder(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Gfx_DestroyD3DHolder((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
