/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqObject_Release_10285760.h"
#include "sq_debug_printf_102858b0.h"

void SqObject_Release(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12));
        ecx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        goto L_10285775;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12));
    ecx = arg_0x4;
    arg_0x4 = (uint32_t)(ecx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10285775: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b379cu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b7c98u, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
