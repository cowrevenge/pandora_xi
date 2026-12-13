/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqhiNode_in_file_sqhiNode_10291eb0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqhiNode_in_file_sqhiNode_inner_step_10291ef0.h"

uint32_t sqhiNode_in_file_sqhiNode(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if (arg1 != 0u) goto L_10291ebd;
    return 0u;
L_10291ebd: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = sqMemPoolAlloc(0u, 1u, 0xf8u, 0x103baf34u, 0xe2u, in_df, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10291bc0u)(t1, 1u, 0xf8u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10291ef0u)(t1, arg1);
    t7 = machine_edx;
    *out_edx = t7;
    return t1;
    return 0u;
}
