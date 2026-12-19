/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Send_101e0770.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkWndCombine_YkWndCombine_mark_send_time_101e15e0.h"
#include "gcCheckCombine_100e4120.h"
#include "gcCombine_100e4140.h"

uint32_t YkWndCombine_Send(uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (12));
    t2 = arg_0x4;
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (0))));
    xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)t1));
    xi_st8(pnx_sp0 + (-27), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(t2 + 0x22u);
    eax = (in_eax & 0xffff0000u) | t1;
    ecx = t2 + 0x22u;
    edx = in_edx;
    ebx = t2 + 0x22u;
    ebp = in_ebp;
    esi = t2 + 0xeu;
    edi = 0u;
L_101e079d: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (-33)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-33));
        goto L_101e07e9;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-33));
    if (xi_ld8(XI_PTR(unsigned char *, ebx + edi)) == 0u)
    {
        eax = 0u;
        goto L_101e07e9;
    }
    eax = 0u;
L_101e07ab: ;
    if (xi_ld8(pnx_sp0 + (-27)) >= 8u) goto L_101e0812;
    t3 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)xi_ld32(pnx_sp0 + (-27)) * 2u - 0x1au), (uint16_t)((uint16_t)t3));
    t4 = xi_ld32(pnx_sp0 + (-27));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t4 - 0xau), (uint8_t)((uint8_t)edx));
    xi_st8(pnx_sp0 + (-27), (uint8_t)((uint8_t)(xi_ld8(pnx_sp0 + (-27)) + 1u)));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))
    {
        eax = eax + 1u;
        ebx = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        ebp = (ebp & 0xffff0000u) | t3;
        goto L_101e07ab;
    }
    eax = eax + 1u;
    ebp = (ebp & 0xffff0000u) | t3;
    ebx = arg_0x4;
L_101e07e9: ;
    if ((int32_t)(edi + 1u) < 10)
    {
        ecx = ecx + 1u;
        esi = esi + 2u;
        edi = edi + 1u;
        goto L_101e079d;
    }
    if (xi_ld8(pnx_sp0 + (-27)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-27));
        goto L_101e0829;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-27));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x63u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-52)));
    t6 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x63u, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x63u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t6 & 0xffffff00u;
L_101e0812: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xfu));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t5 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xfu, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0xfu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t5 & 0xffffff00u;
L_101e0829: ;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10666e2cu));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t8 = (KmItem_SearchFree(XI_CAST(uint32_t *, t7), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int8_t)t8 >= 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101e0852;
    }
    eax = t8;
    edx = t10;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x8cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t11 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x8cu, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x8cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return t11 & 0xffffff00u;
L_101e0852: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t12 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_101e0872;
    }
    eax = t12;
    edx = t14;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x51u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t15 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x51u, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x51u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return t15 & 0xffffff00u;
L_101e0872: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t16 = gcCheckCombine();
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        ecx = t17;
        goto L_101e0892;
    }
    eax = t16;
    edx = t18;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x64u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t19 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x64u, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x64u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return t19 & 0xffffff00u;
L_101e0892: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t20 = (gcCombine((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), arg2, eax, ecx, edx, &pnx_callee_eax), 0u);
    t21 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101e08bf;
    }
    eax = t20;
    edx = t21;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x64u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t22 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x64u, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x64u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return t22 & 0xffffff00u;
L_101e08bf: ;
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634acu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t23 = (YkWndCombine_YkWndCombine_mark_send_time(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t23;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
