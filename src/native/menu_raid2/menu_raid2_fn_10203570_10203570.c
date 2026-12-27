/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203570 */
#define XI_TYPED
#include "menu_raid2_fn_10203570_10203570.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t menu_raid2_fn_10203570(void *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    eax = arg1;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1020357e:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)arg3))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10203594;
    }
    zf = (((uint32_t)eax) + 1u) == arg3;
    eax = ((uint32_t)eax) + 1u;
    if (!zf)
    {
        goto L_10203592;
    }
    *out_eax = eax;
    *out_edx = edx;
    t1 = (menu_raid2_fn_101cc550(eax, &pnx_callee_ecx, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10203592;
    }
    edx = t2;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_102035ab;
    }
L_10203592:;
    eax = 0u;
L_10203594:;
    if (((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        ecx = (((uint32_t)eax) << 5u) - ((uint32_t)eax);
        edx = (edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_1020357e;
    }
    edx = (edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.a_0[0].a_18[0].p_62)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_102035ab:;
    *out_edx = edx;
    return arg2;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10203570(a0, a1, a2, a3, a4, a5, a6, a7, a8) menu_raid2_fn_10203570((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
