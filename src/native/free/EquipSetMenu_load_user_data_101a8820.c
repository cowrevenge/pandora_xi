/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_load_user_data_101a8820.h"
#include "EquipSetMenu_make_file_name_101a87f0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t EquipSetMenu_load_user_data(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-319));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    if ((uint8_t)arg1 < 0xau) goto L_101a885e;
    return eax & 0xffffff00u;
L_101a885e: ;
    t1 = (uint8_t)arg1 * 0x14u;
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t1));
    *out_eax = (uint8_t)arg1;
    TextInputFiles_BuildSlotLinks(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)), t1, out_edx); t2 = 0u;
    xi_st32(pnx_sp0 + (-336), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    *out_ebx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
    EquipSetMenu_make_file_name((uint32_t)(pnx_sp0_src + (uint32_t)(-320)), arg1, reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x158u), &reg_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x640u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    *out_edx = t3;
    TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0x640u, 0u, (uint32_t)(uintptr_t)(self), 1u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), t4, out_edx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); t6 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 0u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x154u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    t8 = FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    *out_ebx = in_ebx;
    return (t8 & 0xffffff00u) | (uint8_t)t6;
}
