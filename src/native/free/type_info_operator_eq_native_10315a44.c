/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315a44.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "type_info_operator_eq_native_10315a44.h"
#include "fn_10320960_10320960.h"

uint32_t type_info_operator_eq_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10315a55u: eax = in_eax; edx = machine_edx; edi = in_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4)) - 0x9u); goto E_10315a55;
    default: break;
    }
E_10315a44:
    *out_edx = in_edx;

    t1 = (uint32_t)(uintptr_t)(fn_10320960(0u, arg1 + 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 9u), in_cf, arg1 + 9u, in_ecx, machine_edx, arg1 + 9u, &pnx_callee_edx));
    t2 = machine_edx;
    t3 = in_edi;
    eax = t1;
    edx = t2;
    edi = t3;
E_10315a55:
    *out_edi = edi;
    *out_edx = edx;
    return -(eax != 0u) + 1u;
    return eax;
}
