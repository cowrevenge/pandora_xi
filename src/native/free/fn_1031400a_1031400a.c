/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031400a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031400a_1031400a.h"
#include "fn_10317480_10317480.h"
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_fwrite_lk_10312305_10312305.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_1031400a(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = fn_10317480(t1, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    (free_lock_file_103171ad(arg2, machine_eax, 0u, 0u, t4, 0u, t4, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t7 = pnx_gcall(0x1031f039u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t1));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = arg_0x4;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t11 = free_fwrite_lk_10312305(0u, t8, t10, 1u, t2, in_edx, in_esi, in_ebx, in_edi, in_esi, t10, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    arg_0x4 = (uint32_t)(t11);
    *out_ecx = t12;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-44)));
    t14 = (free_ftbuf_1031f0c6(t7, arg2, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    (free_unlock_file_103171ff(0u, arg2, machine_eax, t16, t16, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (arg_0x4 == t2) - 1u;
    return 0u;
}
