/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "fclose_do_mdlview_printf_to_output_inner_step_102a8930.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

uint32_t fclose_do_mdlview_printf_to_output(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x214u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(1u));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x218u);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x1034f2d0u, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102a88c6;
    }
    eax = t1;
    return eax;
L_102a88c6: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    pnx_esp = pnx_sp0_src - 0x204u;
    t3 = pnx_gcall_at(pnx_esp, 0x10298a60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))), 1u, 0x200u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_esi));
    t4 = (*out_ecx);
    if ((int32_t)t3 >= 512) goto L_102a88f8;
    ecx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t5));
    pnx_esp = pnx_sp0_src - 0x200u;
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t5, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-516));
    return 0u;
L_102a88f8: ;
    t6 = xi_ld32(pnx_sp0 + (-512));
    t7 = xi_ld32(pnx_sp0 + (-508));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-504));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        ecx = t8;
        edx = t7;
        xi_st32(pnx_sp0 + (-520), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(arg2));
        pnx_esp = pnx_sp0_src - 0x1fcu;
        (fclose_do_mdlview_printf_to_output_inner_step(XI_CAST(unsigned char *, ecx), arg2, 6u, 0u), 0u);
    }
    *out_esi = xi_ld32(pnx_sp0 + (-516));
    return arg2;
    return eax;
}
