/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_recreate_buffered_log_10128740.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsBufferedLog_dtor_1018ed80.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMsgWinData_CTkMsgWinData_recreate_buffered_log(struct CTkMsgWinData *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x164u;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)(self));
    esi = arg1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-348));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = arg2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x168u);
    t1 = pnx_gcall_at(pnx_esp, 0x10127fa0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 40u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))));
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint16_t)arg5));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint16_t)t1));
    t3 = (uint16_t)arg5 + (uint16_t)t1 + 3u;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t3));
    *out_eax = (uint16_t)arg5;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t4 = Allocator_Generic(t3, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    edi = t4;
    ecx = (uint16_t)t1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t4));
    xi_st16(XI_PTR(unsigned char *, t4 + (uint16_t)t1), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (0))));
    esi = arg4;
    edi = t4 + (uint16_t)(t1 + 2u);
    ecx = (uint16_t)arg5 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg5 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, t4 + (uint16_t)(arg5 + t1 + 2u)), (uint8_t)(0u));
    *out_eax = arg5;
    *out_edx = (uint16_t)arg5;
    t6 = (self->field_0x64044);
    pnx_esp = pnx_sp0_src - 0x158u;
    t7 = (FsBufferedLog_dtor(0u, XI_CAST(unsigned char *, t6), t4, in_af, in_cf, in_df, in_ebp, in_ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_sp0_src - 0x124u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t4));
    *out_edx = t9;
    t10 = operator_delete(t4, (pnx_sp0_src - 0x124u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
    return 0u;
}
