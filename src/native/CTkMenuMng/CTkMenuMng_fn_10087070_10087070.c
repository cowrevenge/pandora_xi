/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087070 */
#define XI_TYPED
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t CTkMenuMng_fn_10087070(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_10487e48 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
        goto L_1008707c;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1008707c:;
    if (g_10485f7a.f_0_2 == 0u)
    {
        edx = in_edx;
        goto L_100870dd;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_100870dd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((arg1 & 4u) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_100870ac;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg1);
    if (((((struct o_10087070_v8 *)eax)->f_128 >> 0xfu) & 1u) != 1u)
    {
        edx = ((((struct o_10087070_v8 *)eax)->f_128 >> 0xfu) & 0xffffff00u) | ((((struct o_10087070_v8 *)eax)->f_128 >> 0xfu) & 1u);
        goto L_100870ac;
    }
    edx = ((((struct o_10087070_v8 *)eax)->f_128 >> 0xfu) & 0xffffff00u) | ((((struct o_10087070_v8 *)eax)->f_128 >> 0xfu) & 1u);
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)edx));
L_100870ac:;
    if (((uint32_t)ecx) & 1u)
    {
        goto L_100870c5;
    }
    if (((((struct o_10087070_v8 *)eax)->f_12c >> 0xdu) & 1u) != 1u)
    {
        edx = ((((struct o_10087070_v8 *)eax)->f_12c >> 0xdu) & 0xffffff00u) | ((((struct o_10087070_v8 *)eax)->f_12c >> 0xdu) & 1u);
        goto L_100870c5;
    }
    edx = ((((struct o_10087070_v8 *)eax)->f_12c >> 0xdu) & 0xffffff00u) | ((((struct o_10087070_v8 *)eax)->f_12c >> 0xdu) & 1u);
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)edx));
L_100870c5:;
    if ((((uint32_t)ecx) & 2u) != 0u)
    {
        goto L_100870dd;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100870dd;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100870dd:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10087070(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CTkMenuMng_fn_10087070((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
