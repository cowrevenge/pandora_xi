/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_format_article_text_10156300.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "TargetMenuSubF_do_clear_a_101556f0.h"

uint32_t TargetMenuSubF_format_article_text(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(self + (4)) != 0u) goto L_10156339;
    t1 = xi_ld32(self + (8));
    t2 = xi_ld32(self + (12));
    t3 = xi_ld32(self + (24));
    t4 = xi_ld32(self + (20));
    t5 = xi_ld32(self + (16));
    *out_eax = t4;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (TargetMenuSubF_do_clear_a(0u, arg1, arg2, arg3, t2, t1, t5, t4, t3, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_sp0_src - 0x28u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10156339: ;
    t8 = xi_ld32(self + (8));
    t9 = xi_ld32(self + (12));
    t10 = xi_ld32(self + (24));
    t11 = xi_ld32(self + (20));
    t12 = xi_ld32(self + (16));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x10155aa0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
    t13 = xi_ld32(self + (32));
    t14 = xi_ld32(self + (36));
    t15 = xi_ld32(self + (48));
    t16 = xi_ld32(self + (44));
    t17 = xi_ld32(self + (40));
    *out_eax = t17;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (TargetMenuSubF_do_AppendN(t17, t16, t15, arg1, 0xffffffffu, arg3, t14, t13, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x54u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
}
