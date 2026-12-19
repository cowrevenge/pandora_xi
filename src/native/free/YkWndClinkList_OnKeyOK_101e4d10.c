/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_OnKeyOK_101e4d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "linkshell_slot_list_contains_101e4ce0.h"
#include "menu_link7_open_101e69c0.h"
#include "menu_link8_open_101e6aa0.h"
#include "menu_link9_open_101e6b30.h"

uint32_t YkWndClinkList_OnKeyOK(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld8(self + (2196)) == 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2196));
        goto L_101e4d29;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2196));
    if ((uint8_t)eax != 2u)
    {
        edx = in_edx;
        goto L_101e4e38;
    }
L_101e4d29: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(gcGroupComlinkActiveGet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, eax, eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e4e38;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = (uint32_t)(uintptr_t)(YkWndSearchList_GetCurData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8)) == 1u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8)) - 1u;
        ecx = xi_ld32(pnx_sp0 + (-4));
        edx = t4;
        edi = t3;
        goto L_101e4da2;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8)) - 1u;
    edx = t4;
    edi = t3;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101e4d8e;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101e4d71;
    }
    eax = eax - 1u;
L_101e4d5e: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1037f3d0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f3d0u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x1037f3d0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_101e4d71: ;
    if (edi != 0u)
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 4u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t23 = (YkWndSearchList_ReadMessage(edi + 4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101e4d8e: ;
    t5 = (edx & 0xffffff00u) | xi_ld8(self + (2196));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (menu_link9_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066354cu))), t5, eax, 0u, (XI_GLOBAL(uint32_t, 0x1066354cu)), edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101e4d71;
L_101e4da2: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    if (edi == 0u) goto L_101e4e38;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t8 = (ecx & 0xffffff00u) | xi_ld8(self + (2196));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t9 = YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(XI_CAST(struct YkWndClinkList *, t8), t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_eax);
    t10 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101e4e38;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x40u));
    *out_eax = t11;
    *out_ecx = edi + 0x40u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t12 = linkshell_slot_list_contains(edi + 0x40u, t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t14;
        goto L_101e4e38;
    }
    ecx = t13;
    if (xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu)) == 1u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu)) - 1u;
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
        goto L_101e4d5e;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi + (uint8_t)xi_ld32(pnx_sp0 + (-8)) + 0x3cu)) - 1u;
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
    if (eax == 1u)
    {
        eax = eax - 1u;
        t18 = (ecx & 0xffffff00u) | xi_ld8(self + (2196));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t19 = (menu_link8_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10663548u))), t18, eax, 0u, (XI_GLOBAL(uint32_t, 0x10663548u)), edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = eax - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            t15 = (eax & 0xffffff00u) | xi_ld8(self + (2196));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t16 = (menu_link7_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10663544u))), t15, t15, 0u, (XI_GLOBAL(uint32_t, 0x10663544u)), edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    goto L_101e4d71;
L_101e4e38: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
