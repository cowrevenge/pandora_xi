/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_merityn_fn_10149980_10149980.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"

uint32_t menu_merityn_fn_10149980(struct menu_merityn *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578408u))), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578408u))), (*out_edx), (pnx_sp0_src - 0x10u), &reg_ecx, out_edx);
    t4 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t3;
        edx = t4;
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u;
        goto L_101499d2;
    }
    eax = t3;
    edx = t4;
    loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u;
    if ((uint8_t)eax != 0u) goto L_101499c4;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t5, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    *out_edx = t7;
    return t6;
L_101499c4: ;
    *out_eax = eax;
    *out_edx = edx;
    t8 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 1u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    eax = (t8 & 0xffffff00u) | loc_4 >> 0x18u;
    edx = t9;
L_101499d2: ;
    if ((uint8_t)eax == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t10 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    *out_edx = edx;
    return eax;
}
