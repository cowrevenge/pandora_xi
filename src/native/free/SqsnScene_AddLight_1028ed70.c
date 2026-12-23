/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_AddLight_1028ed70.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_AddLight(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t1));
    *out_eax = t1 * 0xcu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sqMemRealloc(0u, XI_CAST(unsigned char *, t2), t2, t1 * 0xcu, 0x103ba694u, 0x197u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), t2, t1 * 0xcu, 0x103ba694u, 0x197u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t4));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = t7;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), t7, t6, 0x103ba694u, 0x198u, t2, t1 * 0xcu, 0x103ba694u, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x28u), t7, t6, 0x103ba694u, 0x198u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + t9), (uint32_t)(arg2));
    xi_st8(XI_PTR(unsigned char *, t3 + xi_ld32(XI_PTR(unsigned char *, arg1) + (40))), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + 4u), (uint32_t)(arg3));
    return t3;
    return 0u;
}
