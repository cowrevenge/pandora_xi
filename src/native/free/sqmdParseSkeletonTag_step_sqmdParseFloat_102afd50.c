/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSkeletonTag_step_sqmdParseFloat_102afd50.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseSkeletonTag_step_sqmdParseFloat(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102afd62u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd62;
    case 0x102afd72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd72;
    case 0x102afd82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd82;
    case 0x102afd92u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd92;
    case 0x102afd96u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd96;
    default: break;
    }
E_102afd50:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(sqmdParseFloat((uint32_t)(uintptr_t)(self), arg1, eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_102afd96;
    }
    ecx = t2;
    edx = t3;
E_102afd62:
    *out_eax = arg1 + 4u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = sqmdParseFloat(ecx, arg1 + 4u, eax, ecx, edx, ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        goto L_102afd96;
    }
    eax = t4;
    edx = t5;
E_102afd72:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = sqmdParseFloat(arg1 + 8u, arg1 + 8u, eax, arg1 + 8u, edx, arg1 + 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_102afd96;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_102afd82:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = sqmdParseFloat(ecx, arg1 + 0xcu, eax, ecx, edx, ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        goto L_102afd96;
    }
    eax = t9;
E_102afd92:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102afd96: ;
E_102afd96:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
