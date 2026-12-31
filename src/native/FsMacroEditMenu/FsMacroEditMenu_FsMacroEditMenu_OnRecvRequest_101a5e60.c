/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest_101a5e60.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "FsMacroEditMenu_OnDestroyPrimitive_101a5ec0.h"
#include "FsMacroEditMenu_switch_menu_101a4630.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(struct FsMacroEditMenu *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 8u) goto L_101a5e78;
    if (arg1 == 0x20u) goto L_101a5e78;
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a5eb1;
    }
L_101a5e78: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798b8u, 0u, edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (FsMacroEditMenu_OnDestroyPrimitive(XI_PTRP(uint32_t *, self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = FsMacroEditMenu_switch_menu(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_macroEditor)), 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (FsMacroEdit_close_edit_menus((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101a5eb1: ;
    *out_edx = edx;
    return eax;
}
