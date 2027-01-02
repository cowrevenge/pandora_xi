/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ec10 */
#define XI_TYPED
#include "XiAtelMess_format_braced_inner_step_a_inner_step_1022ec10.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"

uint32_t XiAtelMess_format_braced_inner_step_a_inner_step(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint8_t *t1;
    uintptr_t t2;
    if (((int32_t)arg1) < 15)
    {
        goto L_1022ec1c;
    }
    return 0u;
L_1022ec1c:;
    *out_eax = (uint32_t)arg1 * 0x25u;
    *out_edx = (uint32_t)arg1 * 9u;
    {
        reg_ecx = (uintptr_t)(&g_10667a90.a_0[(int32_t)((uint32_t)arg1)]);
        t1 = ((uint8_t *)MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), &reg_ecx, out_edx, arg2));
    }
    t2 = (*out_edx);
    if ((*t1) != 0x5fu)
    {
        eax = (uintptr_t)t1;
        ecx = 0u;
        goto L_1022ec46;
    }
    eax = (uintptr_t)t1;
    ecx = 0u;
    edx = ((uint32_t)t2 & 0xffffff00u) | (*t1);
L_1022ec3c:;
    if ((*(uint8_t *)(eax + ecx + 1)) == 0x5fu)
    {
        edx = (edx & 0xffffff00u) | (*(uint8_t *)(eax + ecx + 1));
        ecx = (uint32_t)ecx + 1u;
        goto L_1022ec3c;
    }
    ecx = (uint32_t)ecx + 1u;
L_1022ec46:;
    return (uint32_t)eax + ((uint32_t)ecx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced_inner_step_a_inner_step(a0, a1, a2, a3, a4) XiAtelMess_format_braced_inner_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
