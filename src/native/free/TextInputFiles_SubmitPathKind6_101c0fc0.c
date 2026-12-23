/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPathKind6_101c0fc0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_FormatUserPath_101c3d00.h"

uint32_t TextInputFiles_SubmitPathKind6(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x238u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c1039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-556)); in_esi = xi_ld32(pnx_sp0 + (-552)); *out_edi = xi_ld32(pnx_sp0 + (-556)); *out_esi = xi_ld32(pnx_sp0 + (-552)); goto E_101c1039;
    case 0x101c1047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-556)); in_esi = xi_ld32(pnx_sp0 + (-552)); *out_edi = xi_ld32(pnx_sp0 + (-556)); *out_esi = xi_ld32(pnx_sp0 + (-552)); goto E_101c1047;
    default: break;
    }
E_101c0fc0:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x22cu);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_FormatUserPath((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), arg2, in_ebp, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        edx = t2;
        goto L_101c1047;
    }
    eax = t1;
E_101c1039:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101c1047: ;
E_101c1047:
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(6u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x22cu);
    t3 = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t4 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
    return eax;
}
