/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_do_format_number_with_separators_101d7490.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "XiStrSnprintfStr_10153180.h"
#include "format_number_with_separators_101c9440.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

uint32_t PriceYnCallBack_do_format_number_with_separators(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    t1 = (xi_ld8(XI_PTR(unsigned char *, arg1 + 0xbu)) != 0u) + 1u;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    *out_ecx = t1;
    *out_edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-12), (uint32_t)(t1)); t4 = format_number_with_separators(t3, 0u, 1u, 0u, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), out_ecx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(t4)); XiStrSnprintfStr(0x1fu, 1u, 0x106631f0u, 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), out_edx); }
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d7510u, arg1, 0x106631f0u, (*out_eax), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101d74fd: ;
    t10 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0xau));
    *out_eax = t10;
    *out_edx = in_edx;
    { *out_ecx = (XI_GLOBAL(uint32_t, 0x10663444u)); t11 = ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(t10, (*out_eax), out_ecx, out_edx); }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101d750c: ;
    *out_edx = edx;
    return eax;
}
