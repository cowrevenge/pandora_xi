/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseFloat_wrapper_102afd10.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseFloat_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x102afd22u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd22;
    case 0x102afd32u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd32;
    case 0x102afd42u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd42;
    case 0x102afd46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd46;
    default: break;
    }
E_102afd10:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(sqmdParseFloat((uint32_t)(uintptr_t)(self), arg1, eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_102afd46;
    }
    ecx = t2;
    edx = t3;
E_102afd22:
    *out_eax = arg1 + 4u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = sqmdParseFloat(ecx, arg1 + 4u, eax, ecx, edx, ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        goto L_102afd46;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_102afd32:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = sqmdParseFloat(ecx, arg1 + 8u, eax, ecx, edx, ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_102afd46;
    }
    eax = t7;
E_102afd42:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102afd46: ;
E_102afd46:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
