/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143bf0 */
#define XI_TYPED
#include "menu_mp_OnKeyDown_step_SetCurPos_10143bf0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_mp_fn_10141c20_10141c20.h"

uintptr_t menu_mp_OnKeyDown_step_SetCurPos(uintptr_t arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = arg1;
    t1 = menu_mp_fn_10141c20(arg1, eax, out_eax);
    if (((uint16_t)t1) == 0u)
    {
        ecx = (uintptr_t)g_10578280;
        goto L_10143c73;
    }
    eax = t1;
    ecx = (uintptr_t)g_10578280;
    if (((struct o_10142410_v76 *)ecx)->f_38 == 0u)
    {
        goto L_10143c6b;
    }
    esi = (in_esi & 0xffff0000u) | ((struct o_10142410_v76 *)ecx)->f_20;
    edi = ((struct o_10142410_v76 *)ecx)->f_38;
    if (((int16_t)esi) <= 0)
    {
        goto L_10143c39;
    }
    esi = (uint32_t)((int16_t)esi);
    edx = 0u;
    ebx = ((uint16_t)eax) + 0x7400u;
    eax = (uint32_t)edi + 0x48u;
L_10143c2d:;
    if (((struct o_101428f0_v20 *)eax)->f_0 == ebx)
    {
        goto L_10143c66;
    }
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)esi))
    {
        eax = (uintptr_t)((((struct o_101428f0_v20 *)eax) + (1)));
        edx = (uint32_t)edx + 1u;
        goto L_10143c2d;
    }
L_10143c39:;
    t2 = g_10578288->f_1c;
    *out_edx = t2;
    (XI_AT(-24) YkWndList_SetCurPos((uintptr_t)((struct o_10142410_v76 *)ecx), t2, 0u, 0u, (uintptr_t)g_10578288, 0u, ebx, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    t4 = g_10578280->f_8;
    *out_eax = (uintptr_t)g_10578280;
    t5 = (uintptr_t)g_10578280;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t3, out_edx);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_10143c66:;
    loc_14 = edx;
L_10143c7f:;
    t8 = (XI_AT(-24) YkWndList_SetCurPos(ecx, loc_14, 0u, 0u, eax, 0u, ebx, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    t9 = g_10578280->f_8;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t9, out_edx);
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_10143c6b:;
    return (uint32_t)eax & 0xffffff00u;
L_10143c73:;
    t7 = g_10578288->f_1c;
    eax = t7;
    edx = (uintptr_t)g_10578288;
    loc_14 = t7;
    goto L_10143c7f;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnKeyDown_step_SetCurPos(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_mp_OnKeyDown_step_SetCurPos((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
