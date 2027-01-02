/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFwFont_dtor_10135230.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FFwFont_menu_mcresed_10134e70.h"

uintptr_t FFwFont_dtor(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_105781bc;
    if (((int32_t)((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4) == 1)
    {
        return ((XI_AT(0) FFwFont_menu_mcresed(out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        return 1;
    }
    ((XI_AT(-12) CTkInspect_do_Rebuild(65535u, 2u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781bc + XI_BY(0x8, 0x10))), 0, (*out_edx), out_edx), 0u);
    return 0;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFont_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a0) FFwFont_dtor((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
