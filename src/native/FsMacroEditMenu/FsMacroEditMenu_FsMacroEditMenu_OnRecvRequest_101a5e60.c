/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest_101a5e60.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"

void FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(struct FsMacroEditMenu *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798b8u, 0x10621838u, 0u, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x101a5ec0u)();
        t4 = machine_edx;
        *out_edx = t4;
        t5 = ((uint32_t (*)(void))(uintptr_t)0x101a4630u)();
        t6 = machine_edx;
        *out_edx = t6;
        t7 = (FsMacroEdit_close_edit_menus(eax, edx), 0u);
        t8 = machine_edx;
        *out_edx = t8;
        t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 2u);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
L_101a5eb1: ;
    *out_edx = edx;
    return;
}
