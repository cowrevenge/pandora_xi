/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100de9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSearch2_clear_block_routine_100de9a0.h"
#include "fn_10313f9d_10313f9d.h"

uint32_t enQueSearch2_clear_block_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg3 >= 0x400u) goto L_100de9ae;
    return 0xffffffffu;
L_100de9ae: ;
    edi = arg2;
    eax = 0u;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (fn_10313f9d(arg1, (*out_ecx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x10u) != 0u)
    {
        edx = t3;
        goto L_100de9fa;
    }
    eax = t1;
    edx = t3;
L_100de9d5: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + (uint32_t)(int8_t)eax * 4u + 0x200u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2 + (uint32_t)(int8_t)eax * 4u + 0x200u), (uint32_t)(t4));
    *out_eax = arg2 + (uint32_t)(int8_t)eax * 4u + 0x200u;
    *out_ecx = t4;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (fn_10313f9d(arg1, (*out_ecx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x10u) == 0u)
    {
        eax = t5;
        edx = t7;
        goto L_100de9d5;
    }
    edx = t7;
L_100de9fa: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
