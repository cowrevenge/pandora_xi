/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayAddBefore_102a3cb0.h"
#include "sqArrayAddAfter_shared_step_102a3b00.h"
#include "sqArrayInsert_102a3b80.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqArrayAddBefore(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (sqArrayAddAfter_shared_step(XI_CAST(uint32_t *, arg1), arg2, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0xffffffffu)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a3cf4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    sq_debug_printf(0x103bd858u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return esi;
L_102a3cf4: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    (sqArrayInsert(arg1, esi, arg3, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return esi;
    return eax;
}
