/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103187e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103187e8_103187e8.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_103187e8(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 != 0u) goto L_103187fa;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x103188aau)(arg1);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_103187fa: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x103171adu)(arg1);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10318817u)(arg1, arg1, in_edi);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    (free_unlock_file_103171ff(0u, arg1, in_eax, t7, t7, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return t5;
    return 0u;
}
