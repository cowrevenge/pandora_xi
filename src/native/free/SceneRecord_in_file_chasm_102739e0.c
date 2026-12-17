/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102739e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_in_file_chasm_102739e0.h"
#include "SceneRecord_in_file_chasm_b_10273940.h"
#include "sqMemFree_10276110.h"

uint32_t SceneRecord_in_file_chasm(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (SceneRecord_in_file_chasm_b(t1, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = sqMemFree(t1, 0x103b24f4u, 0x99u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t6;
    return t5;
    return 0u;
}
