/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3340 */
#define XI_TYPED
#include "sqgxDlistDraw_wrapper_102b3340.h"
#include "sqgxDlistDraw_1029b9f0.h"

uintptr_t sqgxDlistDraw_wrapper(uint32_t pnx_entry, struct o_102b3340_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100224d0_v1129 *)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            goto E_102b334b;
        case 2:
            eax = (uintptr_t)((struct o_100224d0_v1129 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_102b3352;
        default:
            break;
    }
E_102b3340:;
    if (arg1->f_44 == 0)
    {
        eax = (uintptr_t)arg1->f_44;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_44;
    E_102b334b:;
        *out_eax = (uintptr_t)((struct o_100224d0_v1129 *)eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) sqgxDlistDraw((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_100224d0_v1129 *)eax), (uintptr_t)((struct o_100224d0_v1129 *)eax), out_eax, out_ecx, out_edx)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102b3352:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistDraw_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxDlistDraw_wrapper(((a0) == 0x102b334bu ? 1u : (a0) == 0x102b3352u ? 2u : 0u), (struct o_102b3340_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
