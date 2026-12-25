/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a26c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "FsUserDataArchive_unregisterUserData_101b9f90.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "TextInputFiles_InitWithCallback_101b9910.h"

void FsMacroContainer_FsMacroContainer_reload_user_data(struct FsMacroContainer *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2a8u;
uint32_t eax;
    uint32_t ebx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-644), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2acu);
    (FsMacroContainer_fn_101a2610((uint32_t)(pnx_sp0_src + (uint32_t)(-640)), arg1, arg2, 0u, (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_ecx), 0u);
    if (arg1 != 0u)
    {
        eax = 0x101a1e20u;
        ebx = 0x101a1fb0u;
    }
    else
    {
        eax = 0x101a1fe0u;
        ebx = 0x101a23b0u;
    }
    xi_st32(pnx_sp0 + (-656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-668), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-640));
    pnx_esp = pnx_sp0_src - 0x28cu;
    t1 = (TextInputFiles_InitWithCallback(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-640)), eax, (uint32_t)(uintptr_t)(self), 1u), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0u));
    *out_edx = t2;
    FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0u, in_af, in_cf, in_df, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0x1db0u));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-640));
    *out_edx = t3;
    t4 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-640)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x1db0u, ebx, (uint32_t)(uintptr_t)(self), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-656), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = t5;
    t6 = FsUserDataArchive_unregisterUserData(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    *out_edx = t7;
    t8 = FsUserDataArchive_registerUserData_P10FsUserData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)))), 0u);
    t11 = (*out_edx);
    (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288)))), 0u);
    return;
}
