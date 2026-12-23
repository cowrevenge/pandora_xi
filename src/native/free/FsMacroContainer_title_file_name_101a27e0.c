/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a27e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_title_file_name_101a27e0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsMacroContainer_title_file_name(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x260u;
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
    xi_st32(pnx_sp0 + (-580), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dc6u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x1037aa38u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dc6u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x264u);
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 1u, 0x1037aa38u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dc6u), 0x140u, 0u, 0u, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = FsUserData_save(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), in_af, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f06u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x1037aa2cu));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(1u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576))), 1u, 0x1037aa2cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f06u), 0x140u, 0u, 0u, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = FsUserData_save(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576))), in_af, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)))), 0u);
    t10 = (*out_edx);
    (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288)))), 0u);
    return;
}
