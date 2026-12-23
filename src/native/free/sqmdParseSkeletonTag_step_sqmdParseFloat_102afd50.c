/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSkeletonTag_step_sqmdParseFloat_102afd50.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseSkeletonTag_step_sqmdParseFloat(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x102afd62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd62;
    case 0x102afd72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd72;
    case 0x102afd82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd82;
    case 0x102afd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd92;
    case 0x102afd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102afd96;
    default: break;
    }
E_102afd50:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(sqmdParseFloat((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)(self), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = sqmdParseFloat(ecx, arg1 + 4u, ecx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = sqmdParseFloat(arg1 + 8u, arg1 + 8u, arg1 + 8u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = sqmdParseFloat(ecx, arg1 + 0xcu, ecx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
