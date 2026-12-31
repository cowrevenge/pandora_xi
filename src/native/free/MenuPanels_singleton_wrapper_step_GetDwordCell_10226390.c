/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226390 */
#define XI_TYPED
#include "MenuPanels_singleton_wrapper_step_GetDwordCell_10226390.h"
#include "DmsgText_GetDwordCell_10257940.h"

uintptr_t MenuPanels_singleton_wrapper_step_GetDwordCell(struct o_10226390_0 *self, uintptr_t arg1)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_102263b3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_102263ac;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102263b6;
    }
L_102263ac:;
    eax = 1u;
L_102263b8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 2:
            goto L_102263bf;
        case 1:
            ;
        case 3:
            goto L_102263ce;
        default:
            XI_TRAP(0x2263b8u, "switch");
    }
    return 0;
L_102263b3:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102263b6:;
    if (!cf && !zf)
    {
        goto L_102263dd;
    }
    goto L_102263b8;
L_102263bf:;
    t3 = DmsgText_GetDwordCell((struct o_10257940_0 *)self, arg1, 1u, &pnx_callee_ecx, &pnx_callee_edx);
    return t3;
L_102263ce:;
    t2 = DmsgText_GetDwordCell((struct o_10257940_0 *)self, arg1, 1u, &pnx_callee_ecx, &pnx_callee_edx);
    return t2;
L_102263dd:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_singleton_wrapper_step_GetDwordCell(a0, a1, a2) ((uint32_t)(uintptr_t)MenuPanels_singleton_wrapper_step_GetDwordCell((struct o_10226390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
