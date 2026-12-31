/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5ea0 */
#define XI_TYPED
#include "YkWndClinkItemMenuEq_DisposeCallback_101e5ea0.h"
#include "gcItemDumpSet_100eb6c0.h"

/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndClinkItemMenuEq_DisposeCallback(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_1003e640_0 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (YkWndClinkItem_fn_101e34d0(*(&g_10662e98.f_688), &pnx_callee_eax, out_edx), ((struct o_1003e640_0 *)pnx_callee_eax));
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)t1;
            t3 = ((struct o_1003e640_0 *)eax)->f_1;
            *out_edx = t3;
            t4 = gcItemDumpSet(((void *)(*out_ecx)), t3, (uint8_t)arg1, 1u, edx, &pnx_callee_eax, out_ecx, out_edx);
            t5 = (*out_edx);
            if (((uint8_t)t4) == 0u)
            {
                eax = t4;
                edx = t5;
            }
            else
            {
                edx = t5;
                if ((*(&g_10662e98.f_688)) == 0)
                {
                    eax = *(&g_10662e98.f_688);
                }
                else
                {
                    eax = *(&g_10662e98.f_688);
                    ((struct o_101d1e90_v156 *)eax)->f_65 = (uint8_t)(((struct o_101d1e90_v156 *)eax)->f_65 | 2u);
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndClinkItem_fn_101e34d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenuEq_DisposeCallback(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndClinkItemMenuEq_DisposeCallback((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
