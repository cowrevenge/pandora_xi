/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_check_signature_or_error_10253da0.h"
#include "png_error_null_read_function_10253850.h"
#include "png_sig_cmp_102c354e.h"

uint32_t png_check_signature_or_error(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10253dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_10253dbb;
    case 0x10253dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253dc9;
    case 0x10253dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253dd0;
    case 0x10253de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253de0;
    case 0x10253df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253df1;
    case 0x10253df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253df8;
    case 0x10253e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10253e00;
    default: break;
    }
E_10253da0:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);

    t2 = png_error_null_read_function(0u, t1, in_ebx, in_edi, in_edx, esi, (pnx_esp - 0x8u), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = t1;
E_10253dbb:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x90u;

    t4 = png_sig_cmp(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 8u, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_10253dc9:
    if (eax == 0u) goto L_10253e00;
E_10253dd0:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);

    (png_error_null_read_function(0u, esi, in_ebx, in_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_10253de0:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x90u;

    t8 = png_sig_cmp(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 8u, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10253df1:
    if (eax == 0u) goto L_10253e00;
E_10253df8:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
    *out_esi = esi;
    pnx_esp = pnx_sp0_src - 0x84u;

    pnx_gcall_at(pnx_esp, 0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(esi), 1u);
    XI_TRAP(0x10253dfbu, "no way on");
    return 0;
L_10253e00: ;
E_10253e00:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 8u;
    return eax;
}
