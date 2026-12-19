/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_format_plural_text_10156390.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "XiString_XiString_clear_1018d3d0.h"

void TargetMenuSubF_format_plural_text(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (4)) != 0u) goto L_101563d2;
    eax = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    XiString_XiString_clear(XI_CAST(struct XiString *, arg1), eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = xi_ld32(self + (32));
    t2 = xi_ld32(self + (36));
    t3 = xi_ld32(self + (48));
    t4 = xi_ld32(self + (44));
    t5 = xi_ld32(self + (40));
    *out_eax = t5;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t6 = (TargetMenuSubF_do_AppendN(t3, t5, t4, t3, arg1, arg2, arg3, t2, 0u, 0u, eax, 0u, in_ebx, in_edi, in_esi, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_101563d2: ;
    t8 = xi_ld32(self + (8));
    t9 = xi_ld32(self + (12));
    t10 = xi_ld32(self + (24));
    t11 = xi_ld32(self + (20));
    t12 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10155aa0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi));
    t13 = xi_ld32(self + (32));
    t14 = xi_ld32(self + (36));
    t15 = xi_ld32(self + (48));
    t16 = xi_ld32(self + (44));
    t17 = xi_ld32(self + (40));
    *out_eax = t15;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-40)));
    t18 = (TargetMenuSubF_do_AppendN(t16, t17, t16, t15, arg1, 0xffffffffu, arg3, t14, 0u, 0u, eax, 0u, in_ebx, in_edi, in_esi, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    return;
}
