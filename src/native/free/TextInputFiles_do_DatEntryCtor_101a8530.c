/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_DatEntryCtor_101a8530.h"
#include "FsUserData_do_FileMngSubmitPathKind1_101b9b00.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.h"

uint32_t TextInputFiles_do_DatEntryCtor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x168u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_edi));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-320), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-319));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x16cu);
    (TextInputFiles_do_DatEntryCtor_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-320)), arg1, in_esi, (pnx_esp - 0xcu), arg1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), arg2, 0x50u, 0u, (uint32_t)(uintptr_t)(self), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
    t1 = xi_divs((uint8_t)arg1, 0x14u);
    t2 = xi_mods((uint8_t)arg1, 0x14u);
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t2 * 0x50u));
    *out_eax = t1;
    *out_edx = t2 * 0x50u;
    t3 = FsUserData_do_FileMngSubmitPathKind1(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288))), t2 * 0x50u, 0u, in_df, in_ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-288)))), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | (uint8_t)t3;
    return eax;
}
