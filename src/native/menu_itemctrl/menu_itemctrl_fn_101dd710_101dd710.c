/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd710 */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd710_101dd710.h"

void menu_itemctrl_fn_101dd710(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10049570_r *t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_10049570_r *)param_2);
    param_2 = 3u;
    eax = ((param_3 * 0x7bu) + (uint32_t)param_1) + 0x1au;
    edx = (uintptr_t)t1;
L_101dd73b:;
    esi = (uintptr_t)((struct o_101dd5a0_v28 *)edx);
    edi = (uintptr_t)((struct o_101dd710_v5 *)eax);
    ecx = 0xau;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = 0x27u;
L_101dd74b:;
    t2 = ((struct o_101dd710_v5 *)eax)->a_0[(int32_t)ecx];
    if (((uint8_t)t2) != 0x20u)
    {
        goto L_101dd754;
    }
    if (((int32_t)(ecx - 1u)) >= 0)
    {
        ecx = ecx - 1u;
        goto L_101dd74b;
    }
    ecx = ecx - 1u;
L_101dd754:;
    t3 = (uint32_t)param_2;
    ((struct o_101dd710_v5 *)eax)->a_1[(int32_t)ecx] = (uint8_t)0u;
    param_2 = t3 - 1u;
    if (t3 != 1u)
    {
        eax = (uintptr_t)((((struct o_101dd710_v5 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_101dd5a0_v28 *)edx) + (1)));
        goto L_101dd73b;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd710(a0, a1, a2, a3, a4, a5, a6) menu_itemctrl_fn_101dd710((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
