/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_AddShadow_1028f150.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_AddShadow(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t1));
    *out_eax = t1 * 0x30u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sqMemRealloc(0u, XI_CAST(unsigned char *, t2), t2, t1 * 0x30u, 0x103ba694u, 0x242u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), t2, t1 * 0x30u, 0x103ba694u, 0x242u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + t4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0xcu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x14u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x24u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x18u), (uint32_t)(0x40000000u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x1cu), (uint32_t)(0x3f4ccccdu));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x20u), (uint32_t)(0x100u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x2cu), (uint32_t)(4u));
    return t3;
    return 0u;
}
