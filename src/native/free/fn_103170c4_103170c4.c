/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103170c4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103170c4_103170c4.h"
#include "free_input_1031d2b7_1031d2b7.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_103170c4(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    (free_lock_file_103171ad(arg1, in_eax, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = t1;
    *out_edx = t2;
    t3 = free_input_1031d2b7((*out_ecx), XI_CAST(unsigned char *, arg1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1, (*out_ecx), 0u, (*out_edx), 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 0u, 0u, (*out_edx), 0u, arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    (free_unlock_file_103171ff(0u, arg1, in_eax, t5, t5, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t3;
    return 0u;
}
