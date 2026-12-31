/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d73a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_101d73a0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "XiStrSnprintfStr_10153180.h"
#include "format_number_with_separators_101c9440.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_101d7488;
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) != (uint16_t)arg2) goto L_101d7488;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (11)) != (uint8_t)arg4) goto L_101d7488;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (11));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(arg3));
    if ((uint8_t)ecx == 0u) goto L_101d7433;
    t4 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CTkInspect_fn_100eb490(0u, t4, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_101d7403;
    }
    eax = t5;
    edx = t6;
    t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
    pnx_esp = pnx_sp0_src - 0x8u;
    (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_101d7403: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = format_number_with_separators(t8, 0u, 1u, 0u, 0u, in_edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = XiStrSnprintfStr(0x1du, 1u, 0x106631f0u, 0x200u, 0xau, 0u, 0u, in_edi, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101d745a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x106631f0u, 0u, 0u, 0u, 0u, 0u, in_edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax);
    t20 = (*out_edx);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d7490u, esi, 0x106631f0u, 0u, 0u, 0u, 0u, 0u, in_edi, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
L_101d7488: ;
    return;
L_101d7433: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = format_number_with_separators(arg3, 0u, 1u, 0u, 0u, in_edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = XiStrSnprintfStr(0x1cu, 1u, 0x106631f0u, 0x200u, 0xau, 0u, 0u, in_edi, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    goto L_101d745a;
}
