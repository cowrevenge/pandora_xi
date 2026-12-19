/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link_update_member_buttons_101e6780.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetId_10082fa0.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

void menu_link_update_member_buttons(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((int32_t)arg1 < 1) goto L_101e688e;
    if (xi_ld32(self + (8)) == 0u) goto L_101e688e;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10663524u));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    t2 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u) goto L_101e688e;
    ecx = t3;
    edx = t4;
    edi = t2;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t5 = (ecx & 0xffffff00u) | xi_ld8(self + (20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t7 = YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(XI_CAST(struct YkWndClinkList *, t5), t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_eax);
    if ((uint8_t)t7 == 0u) goto L_101e688e;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x40u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t8 = linkshell_slot_list_contains(edi + 0x40u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax);
    if ((uint8_t)t8 == 0u) goto L_101e688e;
    eax = t8;
    if (xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu));
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
        ebp = edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu;
        goto L_101e6825;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu));
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, arg1, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_101e6825: ;
    t9 = (eax & 0xffffff00u) | xi_ld8(self + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, t9, eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        edx = t12;
        goto L_101e6865;
    }
    eax = t10;
    ecx = t11;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8)) != xi_ld8(XI_PTR(unsigned char *, ebp) + (0)))
    {
        edx = xi_ld32(pnx_sp0 + (-4));
        goto L_101e6865;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8));
    edx = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, arg1, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_101e6865: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t13 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if (t13 != 0u)
    {
        eax = t13;
        edx = t14;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t15 = (XiActor_GetId(eax, &pnx_callee_eax), 0u);
        if (t15 == xi_ld32(XI_PTR(unsigned char *, edi) + (28)))
        {
            eax = t15;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, arg1, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
L_101e688e: ;
    return;
}
