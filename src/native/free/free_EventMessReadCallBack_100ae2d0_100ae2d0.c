/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EventMessReadCallBack_100ae2d0_100ae2d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "operator_delete_10311bf0.h"

void free_EventMessReadCallBack_100ae2d0(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)arg2 >= 0) goto L_100ae2f9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (ErrorReport_NoOpVarargsA(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t2;
    t3 = operator_delete(arg1, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0xffu));
    *out_edx = t4;
    return;
L_100ae2f9: ;
    *out_eax = in_eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2 + 0x5dcu), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    esi = arg1;
    edi = t5;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg2 + t5 + 1u), (uint8_t)(0u));
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    operator_delete(arg1, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(1u));
    XI_GLOBAL(uint32_t, 0x10489908u) = (uint32_t)(t5);
;
    *out_edx = t6;
    return;
}
