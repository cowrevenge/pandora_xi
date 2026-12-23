/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2ExtHeaderDump_102a6200.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqimTM2ExtHeaderDump(uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    sq_debug_printf(0x103be18cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
    t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t3;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = sq_debug_printf(0x103be174u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_ecx = t7;
    pnx_esp = pnx_sp0_src - 0x14u;
    t8 = sq_debug_printf(0x103be15cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103be144u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = t13;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x24u;
    t14 = sq_debug_printf(0x103be12cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
    return 0u;
}
