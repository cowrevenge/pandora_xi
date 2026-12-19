/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "YkWindows_LoadDatSync_shared_step_101e2880.h"

uint32_t YkWndCombine_do_DatEntryCtor(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[460];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 420;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-392), xi_ld32(pnx_sp0 + (-360)));
    t1 = (YkWindows_LoadDatSync_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), arg1, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(1u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    t2 = (uint32_t)(uintptr_t)((TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)(self), 0x20u, 0u, (uint32_t)(uintptr_t)(self), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    *out_edx = t3;
    t4 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 0u, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    t6 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return (t6 & 0xffffff00u) | (uint8_t)t4;
    return 0u;
}
