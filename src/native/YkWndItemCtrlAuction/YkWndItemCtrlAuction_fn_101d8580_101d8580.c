/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d8580_101d8580.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#include "YkWndAuctionItem_wraps_GetCurPos_101d7da0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t YkWndItemCtrlAuction_fn_101d8580(struct YkWndItemCtrlAuction *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    if ((self->field_0x89a) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x89a);
        goto L_101d859e;
    }
    eax = (in_eax & 0xffffff00u) | (self->field_0x89a);
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-88)));
    t1 = (YmSePlayBeep(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_101d859e: ;
    if ((self->field_0x898) != 1u) goto L_101d85cb;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t3 = (YkWndAuctionItem_update_selection((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    if (t3 == 0u)
    {
        eax = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = t4;
        goto L_101d8602;
    }
    eax = t3;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    edx = t4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    t5 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t6 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), t5, 0u, 0u, 0u, t5, (*out_edx), &pnx_callee_eax), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101d8607: ;
    if ((XI_GLOBAL(uint8_t, 0x1066344eu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1066344eu));
        goto L_101d8626;
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x6eu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t15 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x6eu, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x6eu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edx = t16;
    return t15 & 0xffffff00u;
L_101d85cb: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t8 = YkWndSearchList_GetCurData(XI_PTRP(unsigned char *, self));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_101d85f8;
    }
    eax = t8;
    edx = t9;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 3u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101d85e0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (ecx != 4u) goto L_101d85f8;
L_101d85e0: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    t10 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t10));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t11 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t10, 0u, 0u, 0u, eax, (*out_edx), &pnx_callee_eax), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_101d8607;
L_101d85f8: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
L_101d8602: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t13 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101d8607;
L_101d8626: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if ((self->field_0x898) != 1u) goto L_101d8748;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t17 = (YkWndAuctionItem_wraps_GetCurPos((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((int32_t)t17 < 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_101d8739;
    }
    esi = t17;
    if (xi_ld8(XI_PTR(unsigned char *, esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu)) - 3u > 0x13u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu)) - 3u;
        edx = esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu;
        goto L_101d8764;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu)) - 3u;
    edx = esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu;
    t20 = xi_ld32(XI_PTR(unsigned char *, 0x101d8770u + xi_ld8(XI_PTR(unsigned char *, 0x101d8780u + eax)) * 4u));
    switch (t20 - XI_RD)
    {
    case 0x101d8674u: goto L_101d8674;
    case 0x101d86c8u: goto L_101d86c8;
    case 0x101d871cu: goto L_101d871c;
    case 0x101d8764u: goto L_101d8764;
    default: XI_TRAP(0x101d866du, "switch");
    }
    return 0;
L_101d8674: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t29 = xi_ld8(XI_PTR(unsigned char *, edx) + (22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t30 = xi_ld16(XI_PTR(unsigned char *, edx) + (20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t30));
    *out_ecx = t30;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    *out_edx = t32;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-88)));
    t33 = pnx_gcall(0x100dfcb0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))));
    t34 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = t34;
    return (t33 & 0xffffff00u) | 1u;
L_101d86c8: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t23 = xi_ld8(XI_PTR(unsigned char *, edx) + (22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t24 = xi_ld16(XI_PTR(unsigned char *, edx) + (20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t24));
    *out_ecx = t24;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-88)));
    t27 = pnx_gcall(0x100dfcb0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))));
    t28 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_101d871c: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1037ee78u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t21 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ee78u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, esi, in_zf, in_ebx, edi, esi, 0x1037ee78u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_101d8739: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t35 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = t36;
    return (t35 & 0xffffff00u) | 1u;
L_101d8748: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t37 = YkWndSearchList_GetCurData(XI_PTRP(unsigned char *, self));
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1037ee8cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        t39 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, 1u, 0u, in_ebx, 0x10621838u, edi, edx, esi, in_zf, in_ebx, edi, esi, 0x1037ee8cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
L_101d8764: ;
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
