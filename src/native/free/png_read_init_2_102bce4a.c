/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bce4a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_init_2_102bce4a.h"
#include "fn_10312031_10312031.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

void png_read_init_2(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t ecx;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if (arg3 < 0x260u) goto L_102bce69;
    if (arg4 >= 0x120u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102bceb6;
    }
L_102bce69: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(0u));
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103c7cc4u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = 0u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-88)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), 0x103c7cc4u, arg2, in_eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
        *out_ecx = t1;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-108)));
        (png_warning(0u, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_eax, ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        ecx = t3;
        edx = t4;
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10342de8u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103c7c8cu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_ebx = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-88)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), 0x103c7c8cu, 0x10342de8u, in_eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-108)));
    (png_warning(0u, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_eax, ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    ecx = t7;
    edx = t8;
L_102bceb6: ;
    if (arg3 < 0x260u)
    {
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103c7d58u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-88)));
        (png_error(0u, arg1, 0x103c7d58u, in_ebp, in_ebx, in_ecx, in_edi, edx, in_esi, in_ebx, in_edi, edx, in_esi, arg1, 0x103c7d58u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t9 = machine_edx;
        ecx = 0x103c7d58u;
        edx = t9;
    }
    if (arg4 < 0x120u)
    {
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103c7d10u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        (png_error(0u, arg1, 0x103c7d10u, in_ebp, in_ebx, in_ecx, in_edi, edx, in_esi, in_ebx, in_edi, edx, in_esi, arg1, 0x103c7d10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t10 = machine_edx;
        ecx = 0x103c7d10u;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102bcf0du)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg2, arg3, in_edi);
    t12 = machine_edx;
    *out_ebx = in_ebx;
    *out_edx = t12;
    return;
}
