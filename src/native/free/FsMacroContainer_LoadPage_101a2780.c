/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_LoadPage_101a2780.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t FsMacroContainer_LoadPage(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    FsMacroContainer_fn_101a2610((uint32_t)(pnx_sp0_src + (uint32_t)(-352)), arg2, 0x103d3c84u, reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x170u), &reg_ecx);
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
    t2 = TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0x17cu, 0u, 0u, 1u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), arg1, out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x168u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}
