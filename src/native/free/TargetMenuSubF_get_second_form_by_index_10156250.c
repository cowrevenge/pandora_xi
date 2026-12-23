/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_get_second_form_by_index_10156250.h"
#include "TargetMenuSubF_do_PickFormString_10155970.h"

void TargetMenuSubF_get_second_form_by_index(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 < xi_ld32(self + (52)))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101562f0;
    }
    if (xi_ld32(self + (4)) != 0u) goto L_10156299;
    t1 = xi_ld32(self + (32));
    t2 = xi_ld32(self + (36));
    t3 = xi_ld32(self + (48));
    t4 = xi_ld32(self + (44));
    t5 = xi_ld32(self + (40));
    *out_eax = t4;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, 0x101557c0u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_10156299: ;
    t8 = xi_ld32(self + (8));
    t9 = xi_ld32(self + (12));
    t10 = xi_ld32(self + (24));
    t11 = xi_ld32(self + (20));
    t12 = xi_ld32(self + (16));
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = TargetMenuSubF_do_PickFormString((*out_ecx), XI_CAST(unsigned char *, t12), t11, t10, 1u, arg1, arg2, arg3, arg4, t9, t8, 0u, 0u, 0u, t11, 0u, 0u, in_edi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_edi, 0u, (pnx_esp - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = xi_ld32(self + (32));
    t15 = xi_ld32(self + (36));
    t16 = xi_ld32(self + (48));
    t17 = xi_ld32(self + (44));
    t18 = xi_ld32(self + (40));
    *out_eax = t16;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x10u;
    t19 = pnx_gcall_at(pnx_esp, 0x101557c0u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(arg1 + t13), (uint32_t)(uintptr_t)(arg2 - t13), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t12));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101562f0: ;
    *out_edx = edx;
    return;
}
