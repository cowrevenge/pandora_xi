/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6150 */
#define XI_TYPED
#include "YkWndClinkItemMenu1A_DisposeCallback_101e6150.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcItemDumpSet_100eb6c0.h"

uintptr_t YkWndClinkItemMenu1A_DisposeCallback(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    struct o_1005e290_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)g_10663520, out_eax, out_edx), ((struct o_1005e290_0 *)(*out_eax)));
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)t1;
            t3 = ((struct o_1005e290_0 *)eax)->f_1;
            *out_eax = (uintptr_t)((struct o_1005e290_0 *)eax);
            *out_ecx = (uint8_t)arg1;
            *out_edx = t3;
            t4 = gcItemDumpSet(((void *)(*out_ecx)), t3, (uint8_t)arg1, 1u, edx, out_eax, out_ecx, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((uint8_t)t4) == 0u)
            {
                eax = g_10663520;
                edx = t6;
            }
            else
            {
                eax = g_10663520;
                ecx = t5;
                edx = t6;
                if (eax != 0)
                {
                    ((struct o_10140400_v598 *)eax)->f_65 = (uint8_t)(((struct o_10140400_v598 *)eax)->f_65 | 2u);
                    eax = g_10663520;
                }
            }
            t7 = ((struct o_1010f910_v143 *)eax)->f_8;
            *out_eax = t7;
            t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t7, 0u, edx, out_edx);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenu1A_DisposeCallback(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndClinkItemMenu1A_DisposeCallback((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
