/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_OnInitialUpdatePrimitive_10146ec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkPersona_UpdateStatusInfo_10147000.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkPersona_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (28)) == 1u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
        (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x1cu), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
        *out_edx = 0x10u;
        CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 0x10u, 0x10u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56)) | 0x20u));
        if ((XI_GLOBAL(uint32_t, 0x105783e8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105783e8u));
            edx = t5;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105783e8u));
            edx = t5;
            xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(0u));
        }
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10371518u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371518u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371518u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103715acu));
        *out_edx = t7;
        t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103715acu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103715acu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = xi_ld8(self + (28)) - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            pnx_esp = pnx_sp0_src - 0xcu;
            t1 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x1cu), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
            *out_edx = 0x10u;
            CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 0x30u, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t2 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
            *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), in_esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (uint32_t)(uintptr_t)((CTkPersona_UpdateStatusInfo((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    t13 = (get_font_by_index(2u, out_eax), (*out_eax));
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (1720));
    xi_st32(self + (36), (uint32_t)(t14));
    *out_edx = t14;
    return t13;
}
