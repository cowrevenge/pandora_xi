/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ed20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_AddCamera_1028ed20.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_AddCamera(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t1));
    *out_eax = t1 * 0xcu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sqMemRealloc(0u, XI_CAST(unsigned char *, t2), t2, t1 * 0xcu, 0x103ba694u, 0x186u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), t2, t1 * 0xcu, 0x103ba694u, 0x186u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + t4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + 4u), (uint32_t)(arg3));
    return t3;
    return 0u;
}
