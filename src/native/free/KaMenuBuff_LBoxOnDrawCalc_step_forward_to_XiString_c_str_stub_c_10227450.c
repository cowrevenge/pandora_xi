/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c_10227450.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

void KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t cf;
    uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_10227477;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (eax == 2u) goto L_10227470;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_1022747a;
    }
L_10227470: ;
    eax = 1u;
L_10227480: ;
    switch (eax)
    {
    case 0: goto L_10227487;
    case 1: goto L_102274c4;
    case 2: goto L_10227501;
    case 3: goto L_1022753d;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10227477: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_1022747a: ;
    if (!cf && !zf) goto L_10227573;
    goto L_10227480;
L_10227487: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (KaBuffData_ctor_wrapper_f((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = arg2;
    t20 = KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, t19, reg_esi, (pnx_sp0_src - 0x30u), out_edx);
    t21 = (*out_edx);
    *out_edx = t21;
    { reg_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); t22 = forward_to_XiString_c_str_stub_c((*out_eax), &reg_ecx, out_edx); }
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
    *out_edx = t23;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; t24 = (XiString_Assign_cstr(t22, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_edx);
    { pnx_callee_esi = reg_esi; DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (*out_eax), (pnx_sp0_src - 0x28u), &reg_ecx, out_edx, &pnx_callee_esi); }
    return;
L_102274c4: ;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (KaBuffData_ctor_wrapper_g((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t13 = KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, arg2, reg_esi, (pnx_sp0_src - 0x30u), out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    { reg_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); t15 = forward_to_XiString_c_str_stub_a((*out_eax), &reg_ecx, out_edx); }
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    *out_edx = t16;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; t17 = (XiString_Assign_cstr(t15, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_edx);
    { pnx_callee_esi = reg_esi; DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (*out_eax), (pnx_sp0_src - 0x28u), &reg_ecx, out_edx, &pnx_callee_esi); }
    return;
L_10227501: ;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t9 = (KaBuffData_ctor_wrapper_e((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), reg_esi, (pnx_sp0_src - 0x30u), out_edx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t10;
    DmsgText_FormatTextAtC(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), arg1, 0xffffffffu, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x34u), out_edx); t11 = 0u;
    t12 = (*out_edx);
    { pnx_callee_esi = reg_esi; DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (*out_eax), (pnx_sp0_src - 0x28u), &reg_ecx, out_edx, &pnx_callee_esi); }
    return;
L_1022753d: ;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t2 = (KaBuffData_ctor_wrapper_d((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t3 = KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), reg_esi, (pnx_sp0_src - 0x30u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    { reg_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); t5 = DmsgText_GetText14((*out_eax), &reg_ecx, out_edx); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; t7 = (XiString_Assign_cstr(t5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    { pnx_callee_esi = reg_esi; DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (*out_eax), (pnx_sp0_src - 0x28u), &reg_ecx, out_edx, &pnx_callee_esi); }
L_10227573: ;
    return;
}
