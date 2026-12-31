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
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (arg2 > 3u)
    {
        edx = in_edx;
        goto L_1015d7c8;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1015d7e0u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1015d768u: goto L_1015d768;
    case 0x1015d79fu: goto L_1015d79f;
    case 0x1015d7a8u: goto L_1015d7a8;
    case 0x1015d7b1u: goto L_1015d7b1;
    default: XI_TRAP(0x1015d761u, "switch");
    }
    return 0;
L_1015d768: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (TargetMenu_SetString_wrapper_shared_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)))), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t5;
    DmsgText_GetEntryPtr_wrapper_a((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg3, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (TargetMenuSubH_get_member(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), out_eax), (*out_eax));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    *out_edx = t8;
    t9 = (XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    (forward_to_DmsgTextSubH_reset_member_indirect_stub(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    edx = t11;
L_1015d7c8: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (XiString_get_length(XI_CAST(uint32_t *, arg1), out_eax), (*out_eax));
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t14 = XiString_XiString_clear(XI_CAST(struct XiString *, arg1), eax, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg3;
L_1015d7b8: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = DmsgText_GetEntryPtr(0u, arg3, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_edx = t3;
    (XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    edx = t4;
    goto L_1015d7c8;
L_1015d7a8: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    goto L_1015d7b8;
L_1015d7b1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    ecx = arg3;
    edx = in_edx;
    goto L_1015d7b8;
}
