/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186cb0 */
#define XI_TYPED
#include "XiZone_FindSubArea_wrapper_10186cb0.h"
#include "XiZone_FindSubArea_101889c0.h"

uintptr_t XiZone_FindSubArea_wrapper(struct o_10186cb0_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1->f_24) <= 0)
    {
        eax = arg1->f_28;
    }
    else
    {
        eax = arg1->f_28;
        ecx = arg1->f_24;
        edx = in_edx;
        esi = (uint32_t)eax + 0xe0u;
        edi = 0u;
    L_10186cc9:;
        t1 = ((uintptr_t *)esi)[-1];
        *((uintptr_t *)esi) = 0u;
        if (t1 != 0)
        {
            eax = t1;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t2 = (XiZone_FindSubArea(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            *((uintptr_t *)esi) = t2;
            ecx = t3;
            edx = t4;
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_24))
        {
            esi = (uintptr_t)(((uintptr_t *)esi) + (91));
            edi = edi + 1u;
            goto L_10186cc9;
        }
        eax = arg1->f_24;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_FindSubArea_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiZone_FindSubArea_wrapper((struct o_10186cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
