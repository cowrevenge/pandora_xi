/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"

uint32_t CTkMenuMng_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_1015dd46;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(CTkMenuMng_HaveActiveWindow((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_ecx));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_1015dd37;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_IsHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_1015dd37;
    }
    edx = t6;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = CTkMenuCtrlData_OnKeyDown(0u, XI_CAST(unsigned char *, xi_ld32(self + (84))), arg1, in_af, in_cf, in_df, arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t7 == 0u) goto L_1015dd46;
    eax = t7;
    return eax;
L_1015dd37: ;
    if ((uint16_t)arg1 == 7u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuMng_RequestOpenMainMenu(0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    }
L_1015dd46: ;
    return 0u;
    return eax;
}
