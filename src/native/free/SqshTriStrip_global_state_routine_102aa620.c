/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_global_state_routine_102aa620.h"
#include "sqshUtilMakeNormal_102b4250.h"

void SqshTriStrip_global_state_routine(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg_0x10 == 0u)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    t1 = eax + arg_0xc * 0xcu;
    t2 = arg_0x8;
    arg_0x10 = (uint32_t)(t1);
    t3 = eax + t2 * 0xcu;
    t4 = arg_0x4;
    arg_0xc = (uint32_t)(t3);
    t5 = eax + t4 * 0xcu;
    t6 = (XI_GLOBAL(uint32_t, 0x109aaac0u));
    t7 = (XI_GLOBAL(uint32_t, 0x109aaabcu));
    arg_0x8 = (uint32_t)(t5);
    t8 = t6 * 0xcu + t7;
    arg_0x4 = (uint32_t)(t8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t8;
    sqshUtilMakeNormal(XI_CAST(unsigned char *, t7), arg_0x10, arg_0x4, arg_0x8, arg_0xc, t6 * 3u, 0u, 0u, t8, 0u, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
