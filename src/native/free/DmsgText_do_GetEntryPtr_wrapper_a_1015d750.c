/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetEntryPtr_wrapper_a_1015d750.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "TargetMenuSubH_get_member_10156c20.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "forward_to_DmsgTextSubH_reset_member_indirect_stub_10156bb0.h"

uint32_t DmsgText_do_GetEntryPtr_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (arg2 > 3u)
    {
        edx = in_edx;
        goto L_1015d7c8;
    }
    switch (arg2)
    {
    case 0: goto L_1015d768;
    case 1: goto L_1015d79f;
    case 2: goto L_1015d7a8;
    case 3: goto L_1015d7b1;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1015d768: ;
    *out_edx = in_edx;
    TargetMenu_SetString_wrapper_shared_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t5;
    DmsgText_GetEntryPtr_wrapper_a((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg3, (*out_eax), (*out_edx), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = (TargetMenuSubH_get_member(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; t9 = (XiString_Assign_cstr(t7, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    forward_to_DmsgTextSubH_reset_member_indirect_stub(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_eax), &reg_ecx, out_edx);
    t11 = (*out_edx);
    edx = t11;
L_1015d7c8: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (XiString_get_length(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    if ((int32_t)t12 < 100)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        *out_eax = eax;
        *out_edx = edx;
        t14 = XiString_XiString_clear(XI_CAST(struct XiString *, arg1), (*out_eax), (*out_edx), &reg_ecx, out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
L_1015d79f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = arg3;
L_1015d7b8: ;
    *out_edx = edx;
    t2 = DmsgText_GetEntryPtr(0u, arg3, 0u, (*out_eax), out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; (XiString_Assign_cstr(t2, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    edx = t4;
    goto L_1015d7c8;
L_1015d7a8: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    goto L_1015d7b8;
L_1015d7b1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    ecx = arg3;
    edx = in_edx;
    goto L_1015d7b8;
    return 0u;
}
