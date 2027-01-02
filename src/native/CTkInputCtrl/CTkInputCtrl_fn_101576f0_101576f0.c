/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101576f0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101576f0_101576f0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t CTkInputCtrl_fn_101576f0(void)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    if (t1 == 0)
    {
        eax = t1;
        goto L_10157718;
    }
    eax = t1;
    if (((struct o_101576f0_v2 *)eax)->f_70 == 0)
    {
        eax = ((struct o_101576f0_v2 *)eax)->f_70;
        goto L_10157718;
    }
    eax = ((struct o_101576f0_v2 *)eax)->f_70;
    if (((struct o_10096640_v1255 *)eax)->f_170 == 2u)
    {
        eax = ((struct o_10096640_v1255 *)eax)->f_170;
        goto L_10157718;
    }
    eax = ((struct o_10096640_v1255 *)eax)->f_170;
    if (eax == 3u)
    {
        goto L_10157718;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10157718:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101576f0(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) CTkInputCtrl_fn_101576f0()))
