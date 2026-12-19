/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a88d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "EquipSetMenu_make_file_name_101a87f0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t EquipSetMenu_save_user_data(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[432];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 392;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-319));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    if ((uint8_t)arg1 < 0xau) goto L_101a890b;
    return arg1 & 0xffffff00u;
L_101a890b: ;
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-364), xi_ld32(pnx_sp0 + (-332)));
    (EquipSetMenu_make_file_name((uint32_t)(uintptr_t)(pnx_sp0 + (-320)), arg1, eax, 0u, ecx, 0u, 0u), 0u);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x640u));
    t1 = xi_ld32(self + (4)) + 4u;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    *out_edx = t1;
    (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), t1, 0x640u, 0u, 0u, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = FsUserData_save(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), in_af, in_cf, in_df, eax, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    t5 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return (t5 & 0xffffff00u) | (uint8_t)t3;
    return eax;
}
