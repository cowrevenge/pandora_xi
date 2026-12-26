/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102061e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_102061e0_102061e0.h"
#include "CheckPartyType_102053a0.h"
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkWndParty_MasterCallBack_10205420.h"
#include "YkWndParty_OnDrawCalc_102056c0.h"

void YkWndPartyLeader1_fn_102061e0(struct YkWndPartyLeader1 *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 7u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 6u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 7u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 6u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = (CheckPartyType(out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t17 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 4u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uint32_t)(uintptr_t)(self), 5u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 4u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = (YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus(XI_PTRP(struct YkWndPartyLeader1 *, self), 5u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = (YkWndParty_MasterCallBack(out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        edx = t22;
        loc_8 = 0xffffffffu;
        loc_c = 0xffffffffu;
    }
    else
    {
        eax = t21;
        edx = t22;
        loc_8 = 0x2a3u;
        loc_c = 0x265u;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YkWndPartyLeader1_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 8u, loc_c, loc_8, eax, 0u, edx, (pnx_esp - 0x10u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t23;
    t24 = (YkWndParty_OnDrawCalc(XI_PTRP(unsigned char *, self), arg1, eax, edx, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    return;
}
