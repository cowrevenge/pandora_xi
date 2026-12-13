/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArraySet_102a3b30.h"
#include "sq_debug_printf_102858b0.h"

void sqArraySet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)arg2 < 0)
    {
        eax = in_eax;
        goto L_102a3b4e;
    }
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = arg1;
        goto L_102a3b4e;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2 * 4u + t1), (uint32_t)(arg3));
    return;
L_102a3b4e: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t5 = (sq_debug_printf(0x103bd7e4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
