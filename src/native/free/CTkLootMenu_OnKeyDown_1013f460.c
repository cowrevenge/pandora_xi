/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_OnKeyDown_1013f460.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLootMenu_count_items_101cba80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "gcItemTrophyAbsenceSet_100ebd10.h"
#include "gcItemTrophyEntrySet_100ebc90.h"

void CTkLootMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f521;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1013f495;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1013f51a;
    }
    t1 = ((uint32_t)(int16_t)arg2 - 2u & 0xffffff00u) | xi_ld8(self + (34));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t2 = gcItemTrophyAbsenceSet(XI_CAST(unsigned char *, t1), t1, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_1013f495: ;
    t6 = xi_ld16(self + (28));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    *out_edx = in_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t7), t6, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t10;
        goto L_1013f4e0;
    }
    eax = t8;
    ecx = t9;
    if ((int8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5308))) + (0)) >> 8u) >= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
        goto L_1013f4e0;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5308))) + (0));
    t11 = (eax & 0xffff0000u) | xi_ld16(self + (28));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = CTkLootMenu_count_items(XI_CAST(unsigned char *, t11), t11, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        edx = t13;
        goto L_1013f4e0;
    }
    edx = t13;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x7eu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7eu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7eu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t17;
    return;
L_1013f4e0: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = gcItemOneSpeaceGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        goto L_1013f509;
    }
    edx = t20;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x7du));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t21 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7du, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7du, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t24;
    return;
L_1013f509: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    t25 = (eax & 0xffffff00u) | xi_ld8(self + (34));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t25));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t26 = gcItemTrophyEntrySet(XI_CAST(unsigned char *, ecx), t25, arg1, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
L_1013f51a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t28 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_1013f521: ;
    *out_edx = edx;
    return;
}
