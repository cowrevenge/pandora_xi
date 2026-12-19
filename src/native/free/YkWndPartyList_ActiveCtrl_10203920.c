/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_ActiveCtrl_10203920.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndPartyList_fn_102034e0_102034e0.h"

void YkWndPartyList_ActiveCtrl(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (64)) != 0u) goto L_10203a29;
    if ((XI_GLOBAL(uint32_t, 0x106643e4u)) != 0u) goto L_10203a29;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (t1 == 0u) goto L_10203a23;
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    *out_ebx = 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = YkPartyListBase_IsParty(t3, 0u, 1u, t3, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u) goto L_10203a23;
    eax = t4;
    ecx = t5;
    edx = t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_10203a23;
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = CTkInputCtrl_fn_10123a70(0x3bu, 0x27u, 0u, ecx, (*out_edx), (*out_edx), 0x27u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        t10 = (XI_GLOBAL(uint32_t, 0x106643dcu)) - 1u;
        t11 = (XI_GLOBAL(uint32_t, 0x106643dcu));
        XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(t10);
;
        if ((int32_t)(t11 - 1u) >= 0)
        {
            eax = t10;
        }
        else
        {
            eax = t10;
            XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0x11u);
;
        }
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (YkWndPartyList_fn_102034e0(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (t12 != 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_102039c9;
        }
        edx = t14;
L_102039a6: ;
        t15 = (XI_GLOBAL(uint32_t, 0x106643dcu)) - 1u;
        t16 = (XI_GLOBAL(uint32_t, 0x106643dcu));
        XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(t15);
;
        if ((int32_t)(t16 - 1u) >= 0)
        {
            eax = t15;
        }
        else
        {
            eax = t15;
            XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0x11u);
;
        }
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t17 = (YkWndPartyList_fn_102034e0(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (t17 == 0u)
        {
            edx = t19;
            goto L_102039a6;
        }
        eax = t17;
        ecx = t18;
        edx = t19;
    }
L_102039c9: ;
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t20 = CTkInputCtrl_fn_10123a70(0x3bu, 0x28u, 0u, ecx, (*out_edx), (*out_edx), 0x28u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    if ((uint8_t)t20 == 0u) goto L_10203a29;
    edx = t21;
    t22 = (XI_GLOBAL(uint32_t, 0x106643dcu)) + 1u;
    t23 = (XI_GLOBAL(uint32_t, 0x106643dcu));
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(t22);
;
    if ((int32_t)(t23 + 1u) < 18)
    {
        eax = t22;
    }
    else
    {
        eax = t22;
        XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t24 = (YkWndPartyList_fn_102034e0(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    if (t24 != 0u) goto L_10203a29;
    edx = t25;
L_102039fe: ;
    t26 = (XI_GLOBAL(uint32_t, 0x106643dcu)) + 1u;
    t27 = (XI_GLOBAL(uint32_t, 0x106643dcu));
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(t26);
;
    if ((int32_t)(t27 + 1u) < 18)
    {
        eax = t26;
    }
    else
    {
        eax = t26;
        XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t28 = (YkWndPartyList_fn_102034e0(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        edx = t29;
        goto L_102039fe;
    }
    *out_ebx = in_ebx;
    return;
L_10203a23: ;
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0u);
;
L_10203a29: ;
    *out_ebx = in_ebx;
    return;
}
