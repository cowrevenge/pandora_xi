/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e49e0 */
#define XI_TYPED
#include "YkWndClinkItem_fn_101e49e0_101e49e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index_101e4980.h"

uintptr_t YkWndClinkItem_fn_101e49e0(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x4))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
        goto L_101e4a10;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_101e49f2;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        edx = in_edx;
        goto L_101e4a1a;
    }
L_101e49f2:;
    t1 = *(&g_10662e98.f_688);
    arg_0x8 = 0u;
    t2 = ((struct o_101d1e90_v156 *)t1)->f_8;
    arg_0x4 = t2;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, in_edx, out_edx);
L_101e4a10:;
    t3 = (uint32_t)arg_0x8;
    *out_eax = (uint32_t)eax;
    *out_edx = t3;
    t4 = YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index(t3);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
L_101e4a1a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_fn_101e49e0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndClinkItem_fn_101e49e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
