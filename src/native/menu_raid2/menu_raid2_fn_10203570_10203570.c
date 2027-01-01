/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203570 */
#define XI_TYPED
#include "menu_raid2_fn_10203570_10203570.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uintptr_t menu_raid2_fn_10203570(void *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t zf;
    eax = arg1;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1020357e:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg3))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10203594;
    }
    zf = ((uint32_t)eax + 1u) == arg3;
    eax = (uint32_t)eax + 1u;
    if (!zf)
    {
        goto L_10203592;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t1 = (uintptr_t)menu_raid2_fn_101cc550((*out_eax), &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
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
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        ecx = ((uint32_t)eax << 5u) - (uint32_t)eax;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_1020357e;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_edx = (uint32_t)edx;
    return eax;
L_102035ab:;
    *out_edx = edx;
    return arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10203570(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)menu_raid2_fn_10203570((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
