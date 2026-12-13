/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "V4fPrint_10275040.h"
#include "sq_debug_printf_102858b0.h"

void V4fPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1027504au: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1027504a;
    case 0x10275075u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10275075;
    default: break;
    }
E_10275040:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3);
    t1 = in_ecx;
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
E_1027504a:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t6 = (sq_debug_printf(0x103b27c8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_10275075:
    *out_edx = edx;
    return;
}
