/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void MenuPanels_GetWindowRect(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0x10u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0x2eu));
    t1 = xi_ld32(pnx_sp0 + (-4));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0x10u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0x10u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t2 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (4))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (6))));
    if ((XI_GLOBAL(uint32_t, 0x10385ed4u)) == 0u) goto L_1021f400;
    edx = t3;
    eax = 0x10385ed4u;
    edi = 0x10385ed4u;
L_1021f3d3: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));
    pnx_esp = pnx_sp0_src - 0x14u;
    t6 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t5), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        ebx = t5;
        goto L_1021f3f7;
    }
    edx = t7;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        eax = edi + 4u;
        edi = edi + 4u;
        goto L_1021f3d3;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_1021f3f7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x14u;
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))), arg1, 0u, (pnx_esp - 0x8u), arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1021f400: ;
    return;
}
