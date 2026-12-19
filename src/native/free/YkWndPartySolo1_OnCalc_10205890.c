/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_OnCalc_10205890.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "gcConfFlagGet_100e47c0.h"
#include "get_font_by_index_101c8c30.h"

void YkWndPartySolo1_OnCalc(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = gcConfFlagGet(2u);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        edi = t1;
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (312));
        xi_st8(self + (44), (uint8_t)(0u));
        eax = t7;
    }
    else
    {
        edx = t5;
        edi = t1;
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (1028));
        xi_st8(self + (44), (uint8_t)(1u));
        eax = t6;
    }
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t8 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t9 = (CTkMenuCtrlData_set_button_state(t8, 1u, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (xi_ld8(self + (46)) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t14 = gcConfFlagGet(6u);
        t15 = (*out_edx);
        if ((uint8_t)t14 == 0u)
        {
            edx = t15;
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (1896));
            xi_st8(self + (45), (uint8_t)(0u));
            eax = t17;
        }
        else
        {
            edx = t15;
            t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (1936));
            xi_st8(self + (45), (uint8_t)(1u));
            eax = t16;
        }
    }
    else
    {
        t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (1940));
        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(self + (45), (uint8_t)(1u));
        eax = t12;
        edx = t13;
    }
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t18 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (CTkMenuCtrlData_set_button_state(t18, 3u, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = gcConfFlagGet(0xbu);
    t23 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        edx = t23;
        t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (3112));
        xi_st8(self + (47), (uint8_t)(0u));
        eax = t26;
    }
    else
    {
        t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (3120));
        t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(self + (47), (uint8_t)(1u));
        eax = t24;
        edx = t25;
    }
    *out_edi = edi;
    *out_edx = edx;
    t27 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuCtrlData_set_button_state(t27, 5u, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t29;
        goto L_1020598b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = t28;
    edx = t29;
    t30 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (246608));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = FFWCaSetQueryDefaultZone(t30);
    t32 = (*out_edx);
    if ((t31 & 8u) != 0u)
    {
        eax = t31;
        edx = t32;
        goto L_1020598b;
    }
    eax = t31;
    edx = t32;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t33 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 3u, edi, edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    if (t33 == 5u)
    {
        eax = t33;
        edx = t34;
    }
    else
    {
        eax = t33;
        edx = t34;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t35 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    }
    xi_st8(self + (46), (uint8_t)(1u));
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1020598b: ;
    xi_st8(self + (46), (uint8_t)(0u));
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
