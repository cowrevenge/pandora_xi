/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_do_format_number_with_separators_101d7490.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "XiStrSnprintfStr_10153180.h"
#include "format_number_with_separators_101c9440.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void PriceYnCallBack_do_format_number_with_separators(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d750c;
    }
    if ((uint8_t)arg2 == 0u) goto L_101d74fd;
    t1 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (11)) != 0u) + 1u;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    *out_ecx = t1;
    *out_edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = format_number_with_separators(t3, 0u, 1u, 0u, 0u, in_ecx, 0u, 0u, &pnx_callee_ecx);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    XiStrSnprintfStr(0x106631f0u, 0x200u, 0xau, 0x1fu, 1u, eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_edx);
    t7 = machine_edx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t8 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101d7510u, arg1, 0x106631f0u, 0u, 0u, 1u, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    *out_edx = t9;
    return;
L_101d74fd: ;
    t10 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
    *out_eax = t10;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(t10, eax, (XI_GLOBAL(uint32_t, 0x10663444u)), edx), 0u);
    t12 = machine_edx;
    eax = t11;
    edx = t12;
L_101d750c: ;
    *out_edx = edx;
    return;
}
