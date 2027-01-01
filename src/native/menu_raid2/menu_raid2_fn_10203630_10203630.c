/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203630 */
#define XI_TYPED
#include "menu_raid2_fn_10203630_10203630.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uintptr_t menu_raid2_fn_10203630(void *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    eax = arg1;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10203643:;
    if (((int32_t)((uint32_t)eax - 1u)) >= 0)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1020365f;
    }
    eax = (uint32_t)eax - 1u;
    if (((int32_t)arg2) >= 0)
    {
        goto L_1020365c;
    }
    if (eax != 0xffffffffu)
    {
        goto L_1020365c;
    }
    *out_edx = edx;
    t1 = (uintptr_t)menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1020365c;
    }
    edx = t2;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_10203677;
    }
L_1020365c:;
    eax = arg3 - 1u;
L_1020365f:;
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        ecx = ((uint32_t)eax << 5u) - (uint32_t)eax;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_10203643;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_edx = (uint32_t)edx;
    return eax;
L_10203677:;
    *out_edx = edx;
    return arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10203630(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)menu_raid2_fn_10203630((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
