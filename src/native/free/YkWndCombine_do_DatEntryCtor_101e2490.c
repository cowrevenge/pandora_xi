/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "YkWindows_LoadDatSync_shared_step_101e2880.h"

uint32_t YkWndCombine_do_DatEntryCtor(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    *out_eax = arg1;
    { pnx_callee_eax = (*out_eax); t1 = (YkWindows_LoadDatSync_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-352)), arg1, reg_ebp, reg_esi, (pnx_sp0_src - 0x174u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(1u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    t2 = TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0x20u, 0u, (uint32_t)(uintptr_t)(self), 1u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), (uint32_t)(uintptr_t)(self), out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x170u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    t6 = FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    return (t6 & 0xffffff00u) | (uint8_t)t4;
}
