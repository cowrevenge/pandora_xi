/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101437e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnInitialUpdatePrimitive_101437e0.h"
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_mp_OnInitialUpdatePrimitive_store_members_helper_10144330.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"

void menu_mp_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = xi_ld32(self + (24));
        t4 = xi_ld16(pnx_sp0 + (-12));
        t5 = xi_ld16(pnx_sp0 + (-10));
        xi_st16(self + (32), (uint16_t)((uint16_t)t4));
        xi_st16(self + (34), (uint16_t)((uint16_t)t5));
        if (t3 == 0u)
        {
            ecx = (t1 & 0xffff0000u) | t4;
            edx = (t2 & 0xffff0000u) | t5;
            xi_st16(self + (28), (uint16_t)((uint16_t)ecx));
            xi_st16(self + (30), (uint16_t)((uint16_t)edx));
        }
        else
        {
            eax = t3;
            ecx = (t1 & 0xffff0000u) | t4;
            edx = (t2 & 0xffff0000u) | t5;
            xi_st16(XI_PTRP(unsigned char *, self) + (28), (uint16_t)((uint16_t)((uint16_t)ecx + xi_ld16(XI_PTR(unsigned char *, eax) + (4)))));
            xi_st16(XI_PTRP(unsigned char *, self) + (30), (uint16_t)((uint16_t)((uint16_t)edx + xi_ld16(XI_PTR(unsigned char *, eax) + (6)))));
        }
        t6 = xi_ld32(pnx_sp0 + (-6));
        t7 = xi_ld32(pnx_sp0 + (-10));
        t8 = xi_ld32(pnx_sp0 + (-8));
        t9 = xi_ld32(pnx_sp0 + (-12));
        xi_st16(self + (36), (uint16_t)((uint16_t)(t8 - t9)));
        xi_st16(self + (38), (uint16_t)((uint16_t)(t6 - t7)));
        eax = t6 - t7;
        edx = t8 - t9;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x36u);
        edi = 0x1037149eu;
L_10143878: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (-14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
        *out_esi = esi;
        *out_edi = edi;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t10 = (CTkEquip_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, esi - 0xeu), 0u, 0u), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        t13 = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-4));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
        t14 = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
        *out_esi = esi;
        *out_edi = edi;
        t15 = (CTkEquip_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, esi - 0xeu), t14, t13), 0u);
        t16 = (*out_ecx);
        t17 = xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
        t18 = xi_ld32(pnx_sp0 + (-16));
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
        xi_st16(XI_PTR(unsigned char *, esi) + (-2), (uint16_t)((uint16_t)t17));
        xi_st16(XI_PTR(unsigned char *, esi) + (10), (uint16_t)(0xff9du));
        xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)(0x270fu));
        xi_st32(XI_PTR(unsigned char *, esi) + (6), (uint32_t)(t18 + 0x14u));
        xi_st8(XI_PTR(unsigned char *, esi) + (14), (uint8_t)(4u));
        xi_st16(XI_PTR(unsigned char *, esi) + (16), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (2), (uint32_t)(0u));
        if ((int32_t)(edi + 8u) < (int32_t)0x103714eeu)
        {
            eax = 0u;
            edx = t18;
            esi = esi + 0x20u;
            edi = edi + 8u;
            goto L_10143878;
        }
        edx = t18;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
        t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
        xi_st32(XI_PTR(unsigned char *, edx) + (312), (uint32_t)(2u));
        xi_st32(XI_PTR(unsigned char *, edx) + (344), (uint32_t)(2u));
        *out_eax = 2u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t20 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t19), 0x10u, 0xdu, eax, t19, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_edx = t21;
        t22 = (menu_mp_fn_10143cb0(edx, 0u), 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
        ebx = xi_ld32(pnx_sp0 + (-28));
        ebp = xi_ld32(pnx_sp0 + (-32));
    }
    if ((XI_GLOBAL(uint32_t, 0x105782a4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782a4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
        t24 = (menu_mp_OnInitialUpdatePrimitive_store_members_helper(XI_CAST(uint32_t *, ecx)), 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
