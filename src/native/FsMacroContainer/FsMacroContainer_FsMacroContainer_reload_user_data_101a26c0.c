/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a26c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "TextInputFiles_InitWithCallback_101b9910.h"

void FsMacroContainer_FsMacroContainer_reload_user_data(struct FsMacroContainer *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[752];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 712;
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
    xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
    xi_st32(pnx_sp0 + (-684), xi_ld32(pnx_sp0 + (-652)));
    pnx_gcall(0x101a2610u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-640))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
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
    xi_st32(pnx_sp0 + (-668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
    xi_st32(pnx_sp0 + (652), xi_ld32(pnx_sp0 + (-652)));
    t1 = (TextInputFiles_InitWithCallback(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640)), eax, (uint32_t)(uintptr_t)(self), 1u), 0u);
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0u));
    *out_edx = t2;
    pnx_gcall(0x101b9bc0u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0x1db0u));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
    *out_edx = t3;
    t4 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x1db0u, ebx, (uint32_t)(uintptr_t)(self), 1u, &pnx_callee_edx), 0u);
    t5 = in_edx;
    xi_st32(pnx_sp0 + (-656), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = t5;
    t6 = pnx_gcall(0x101b9f90u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    t7 = in_edx;
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    *out_edx = t7;
    t8 = FsUserDataArchive_registerUserData_P10FsUserData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)), 0u, 0u, &pnx_callee_edx);
    t9 = in_edx;
    *out_edx = t9;
    t10 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)))), 0u);
    t11 = in_edx;
    (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return;
}
