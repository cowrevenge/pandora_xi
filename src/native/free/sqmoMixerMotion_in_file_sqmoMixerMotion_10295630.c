/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotion_in_file_sqmoMixerMotion_10295630.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoMixerMotion_in_file_sqmoMixerMotion(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44))) + (28)) >= 1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
        goto L_10295661;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_printf(0x103bb838u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return 0u;
L_10295661: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (32))) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    arg_0x4 = (uint32_t)(t5);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    return (SqConnector_forward_indirect(XI_CAST(unsigned char *, in_edx), t6, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))), *out_eax);
    return eax;
}
