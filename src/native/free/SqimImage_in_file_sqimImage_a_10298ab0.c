/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_in_file_sqimImage_a_10298ab0.h"
#include "SqimImage_in_file_sqimImage_a_shared_step_102924e0.h"
#include "fn_103122d6_103122d6.h"
#include "game_set_global_indirect_d_102924a0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqimImage_in_file_sqimImage_a(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint8_t, 0x109a282du)) != 0u) goto L_10298ac2;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109a282du));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (fn_103122d6(arg_0x4, arg_0x8, arg_0xc, arg_0x10, in_ebx, edi, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), *out_eax);
L_10298ac2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqMemPoolAlloc(0u, 0x182u, 1u, arg2 * (uint32_t)(uintptr_t)(arg3), 0x103bbc70u, in_df, ebp, in_ebx, edi, esi, edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t1 != 0u)
    {
        eax = t1;
        ebp = t1;
        goto L_10298ae9;
    }
    eax = t1;
    return eax;
L_10298ae9: ;
    esi = arg1;
    edi = ebp;
    ecx = arg2 * (uint32_t)(uintptr_t)(arg3) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 * (uint32_t)(uintptr_t)(arg3) & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t2 = (XI_GLOBAL(uint8_t, 0x109a282cu));
    XI_GLOBAL(uint8_t, 0x109a2828u) = (uint8_t)(0xffu);
;
    t3 = (eax & 0xffffff00u) | t2;
    *out_ecx = ecx;
    *out_edx = arg2 * (uint32_t)(uintptr_t)(arg3);
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (game_set_global_indirect_d(t3), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (SqimImage_in_file_sqimImage_a_shared_step(ebp, arg2 * (uint32_t)(uintptr_t)(arg3), t4, t6), 0u);
    *out_ecx = arg4;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (fn_103122d6(ebp, arg2, (uint32_t)(uintptr_t)(arg3), arg4, in_ebx, edi, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = sqMemFree(ebp, 0x103bbc70u, 0x18cu, in_df, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return t7;
    return eax;
}
