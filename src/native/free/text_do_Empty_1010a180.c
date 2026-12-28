/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do_Empty_1010a180.h"
#include "GNString_Empty_101094d0.h"
#include "GNString__expand_101091d0.h"
#include "fn_10314982_10314982.h"

uint32_t text_do_Empty(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    (GNString_Empty(0u, XI_CAST(unsigned char *, arg1), 0u, in_eax, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x7ffu));
    *out_edx = t1;
    t2 = GNString__expand(0u, XI_CAST(unsigned char *, arg1), 0x7ffu, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
        *out_edx = arg2;
        pnx_esp = pnx_sp0_src - 0x4u;
        fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), t4, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return arg1;
    return 0u;
}
