/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc_10205ff0.h"
#include "CheckPartyType_102053a0.h"
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "YkWndParty_MasterCallBack_10205420.h"
#include "YkWndParty_OnDrawCalc_102056c0.h"

void YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc(struct YkWndPartyLeader1 *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10206012;
    }
    eax = t1;
    edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(eax, edx, (pnx_esp - 0x4u));
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10206012;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 7u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1020601b: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 6u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 6u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (CheckPartyType(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t16;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t21 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 4u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 5u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t15;
        edx = t16;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t17 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 4u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 5u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t25 = (YkWndParty_MasterCallBack(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
        loc_8 = 0xffffffffu;
        loc_c = 0xffffffffu;
    }
    else
    {
        eax = t25;
        edx = t26;
        loc_8 = 0x2a3u;
        loc_c = 0x265u;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YkWndPartyLeader1_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 8u, loc_c, loc_8, eax, 0u, edx, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t27;
    t28 = (YkWndParty_OnDrawCalc(XI_PTRP(unsigned char *, self), arg1, eax, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    *out_edx = t29;
    return;
L_10206012: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 7u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1020601b;
}
