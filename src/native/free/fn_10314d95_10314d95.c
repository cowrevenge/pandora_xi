/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314d95.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10314d95_10314d95.h"
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_output_10318c9e_10318c9e.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10314d95(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x103171adu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x1031f039u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = t4;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t6 = pnx_gcall(0x10318c9eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)(arg1));
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t9 = (free_ftbuf_1031f0c6(t3, arg1, 0u, 0u, &pnx_callee_edx), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (free_unlock_file_103171ff(0u, arg1, in_eax, t11, t11, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    *out_edx = t12;
    return t6;
    return 0u;
}
