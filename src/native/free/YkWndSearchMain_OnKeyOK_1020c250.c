/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_OnKeyOK_1020c250.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "SearchCommentItemMenu_open_1020d9e0.h"
#include "SearchCommentLinkshellMenu_open_1020dab0.h"
#include "SearchCommentPartyMenu_open_1020d910.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkWndSearchMain_OnKeyOK(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YkWndSearchList_GetCurData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1020c355;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_1020c355;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (eax != 2u) goto L_1020c2f9;
    if (xi_ld32(self + (88)) == 1u) goto L_1020c28a;
    esi = xi_ld32(self + (88));
    if (esi == eax) goto L_1020c28a;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1020c28a: ;
    if (((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)) >> 4u) & 0xfu) - 1u != 6u)
    {
        eax = ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)) >> 4u) & 0xfu) - 1u;
        goto L_1020c2a0;
    }
    eax = ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)) >> 4u) & 0xfu) - 1u;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1020c2a0: ;
    if (eax != 5u) goto L_1020c2ac;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1020c2ac: ;
    t4 = eax * 0x10u + 0x10u;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10385a08u + eax)) == 3u)
    {
        eax = t4;
        loc_c = t4;
        goto L_1020c2e7;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10385a08u + eax));
    eax = t4;
    loc_c = t4;
    if ((uint8_t)ecx == 7u) goto L_1020c2d5;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (SearchCommentPartyMenu_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106644c8u))), 2u, loc_c, 0u, (XI_GLOBAL(uint32_t, 0x106644c8u)), edi, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_1020c2d5: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (SearchCommentLinkshellMenu_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106644d0u))), 2u, loc_c, 0u, (XI_GLOBAL(uint32_t, 0x106644d0u)), edi, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_1020c2e7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (SearchCommentItemMenu_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106644ccu))), 2u, loc_c, 0u, (XI_GLOBAL(uint32_t, 0x106644ccu)), edi, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_1020c2f9: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (YkWndSearchList_ReadMessage(edi + 4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        edx = t13;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        edx = t14;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = (uint32_t)(uintptr_t)((YkWndSearchMain_YkWndSearchMain_is_anonymous_search((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        edx = t16;
        goto L_1020c33b;
    }
    edx = t16;
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (52)) & 0x20000000u) == 0u) goto L_1020c33b;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t17 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a3cu, 1u, 0u, in_ebx, 0x10621838u, edi, edx, esi, in_zf, in_ebx, edi, esi, 0x10385a3cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    *out_edx = t18;
    return (t17 & 0xffffff00u) | 1u;
L_1020c33b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t19 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a50u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, esi, in_zf, in_ebx, edi, esi, 0x10385a50u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_1020c355: ;
    if (xi_ld32(self + (88)) == 1u) goto L_1020c369;
    esi = xi_ld32(self + (88));
    if (esi == 2u) goto L_1020c369;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1020c369: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, esi, in_zf, in_ebx, edi, esi, 0x10385a64u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
    return eax;
}
