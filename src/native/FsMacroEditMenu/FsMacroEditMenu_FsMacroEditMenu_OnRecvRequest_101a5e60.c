/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5e60 */
#define XI_TYPED
#include "FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest_101a5e60.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "FsMacroEditMenu_OnDestroyPrimitive_101a5ec0.h"
#include "FsMacroEditMenu_switch_menu_101a4630.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(struct x_FsMacroEditMenu *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 == 8u)
    {
        goto L_101a5e78;
    }
    if (arg1 == 0x20u)
    {
        goto L_101a5e78;
    }
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a5eb1;
    }
L_101a5e78:;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798b8), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        {
            pnx_callee_eax = eax;
            *out_edx = (uint32_t)edx;
            t3 = ((XI_AT(-8) FsMacroEditMenu_OnDestroyPrimitive((struct o_101a5ec0_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)(XI_AT(-8) FsMacroEditMenu_switch_menu((struct o_101a44d0_0 *)self->m_macroEditor, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        {
            pnx_callee_eax = reg_eax;
            t7 = ((XI_AT(-8) FsMacroEdit_close_edit_menus(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, reg_eax, (*out_edx), reg_esi, out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101a5eb1:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a3) FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest((struct x_FsMacroEditMenu *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
