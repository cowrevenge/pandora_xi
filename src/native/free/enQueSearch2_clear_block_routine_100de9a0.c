/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100de9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSearch2_clear_block_routine_100de9a0.h"
#include "fn_10313f9d_10313f9d.h"

uint32_t enQueSearch2_clear_block_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (fn_10313f9d(arg1, in_ecx, &pnx_callee_ecx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (fn_10313f9d(arg1, in_ecx, &pnx_callee_ecx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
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
