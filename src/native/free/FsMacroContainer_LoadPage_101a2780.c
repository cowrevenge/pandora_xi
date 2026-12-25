/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_LoadPage_101a2780.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t FsMacroContainer_LoadPage(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x17cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x180u);
    (FsMacroContainer_fn_101a2610((uint32_t)(pnx_sp0_src + (uint32_t)(-352)), arg2, 0x103d3c84u, 0u, (*out_edx), 0u, (pnx_esp - 0x10u), &pnx_callee_ecx), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-356), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x17cu));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    *out_eax = arg1;
    *out_edx = t1;
    t2 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), arg1, 0x17cu, 0u, 0u, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
    *out_edx = t3;
    t4 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288)))), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
