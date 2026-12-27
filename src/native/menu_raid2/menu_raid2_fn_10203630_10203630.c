/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203630 */
#define XI_TYPED
#include "menu_raid2_fn_10203630_10203630.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t menu_raid2_fn_10203630(void *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    eax = arg1;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10203643:;
    if (((int32_t)(((uint32_t)eax) - 1u)) >= 0)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1020365f;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((int32_t)arg2) >= 0)
    {
        goto L_1020365c;
    }
    if (eax != 0xffffffffu)
    {
        goto L_1020365c;
    }
    *out_edx = edx;
    t1 = (menu_raid2_fn_101cc550(eax, out_ecx, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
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
    if (((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        ecx = (((uint32_t)eax) << 5u) - ((uint32_t)eax);
        edx = (edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_10203643;
    }
    edx = (edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_10203677:;
    *out_edx = edx;
    return arg2;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10203630(a0, a1, a2, a3, a4, a5, a6, a7, a8) menu_raid2_fn_10203630((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
