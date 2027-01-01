/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101416b0 */
#define XI_TYPED
#include "CTkInspect_BeginInspect_wrapper_101416b0.h"

uintptr_t CTkInspect_BeginInspect_wrapper(void *self, uint32_t arg1, struct o_1000be50_v51 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_1057876c == 0)
    {
        eax = g_1057876c;
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = in_edx;
        }
        else
        {
            if (arg2 == 0)
            {
                eax = (uintptr_t)arg2;
                edx = in_edx;
            }
            else
            {
                t1 = arg2->f_4;
                t2 = XI_CALL_AT(0, (uintptr_t)c_101347b0, 0x7u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
                t3 = (uint32_t)(*out_edx);
                eax = t2;
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_BeginInspect_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkInspect_BeginInspect_wrapper((void *)(uintptr_t)(a0), (a1), (struct o_1000be50_v51 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10))))
