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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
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
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10227477;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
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
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1022757cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10227487u: goto L_10227487;
    case 0x102274c4u: goto L_102274c4;
    case 0x10227501u: goto L_10227501;
    case 0x1022753du: goto L_1022753d;
    default: XI_TRAP(0x10227480u, "switch");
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    (KaBuffData_ctor_wrapper_f((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_sp0_src - 0x28u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = arg2;
    t20 = (uint32_t)(uintptr_t)(KaMenuBuff_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, t19, in_esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_edx)));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (forward_to_XiString_c_str_stub_c(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
    *out_edx = t23;
    t24 = (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, zf, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    (DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), eax, (pnx_sp0_src - 0x28u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102274c4: ;
    pnx_esp = pnx_sp0_src - 0x24u;
    (KaBuffData_ctor_wrapper_g((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t13 = (uint32_t)(uintptr_t)(KaMenuBuff_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, arg2, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (forward_to_XiString_c_str_stub_a(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    *out_edx = t16;
    t17 = (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    (DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_10227501: ;
    pnx_esp = pnx_sp0_src - 0x24u;
    t9 = (KaBuffData_ctor_wrapper_e((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    (KaMenuBuff_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t10;
    t11 = (DmsgText_FormatTextAtC(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), arg1, 0xffffffffu, 0u, 0u, cf, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    (DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_1022753d: ;
    pnx_esp = pnx_sp0_src - 0x24u;
    t2 = (KaBuffData_ctor_wrapper_d((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t3 = (uint32_t)(uintptr_t)(KaMenuBuff_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (DmsgText_GetText14(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_edx = t6;
    t7 = (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    (DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_10227573: ;
    return;
}
