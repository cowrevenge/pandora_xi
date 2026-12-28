/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_IsFinished_10036770.h"
#include "YmGenerater_IsNever_100539e0.h"

uint32_t CYySoundElem_IsFinished(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1003677du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003677d;
    case 0x10036783u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10036783;
    case 0x10036787u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10036787;
    case 0x1003678bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003678b;
    case 0x1003678du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003678d;
    case 0x10036798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10036798;
    case 0x1003679cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003679c;
    case 0x100367a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100367a6;
    case 0x100367acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100367ac;
    case 0x100367b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100367b6;
    case 0x100367bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100367ba;
    default: break;
    }
E_10036770:
    if (xi_ld32(self + (252)) == 0u)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    eax = xi_ld32(self + (252));
E_1003677d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10036783:
    if (eax == 0u)
    {
E_1003678b:
        eax = 0u;
    }
    else
    {
E_10036787:
        eax = ecx;
    }
E_1003678d:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = YmGenerater_IsNever(XI_CAST(unsigned char *, eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1003679c;
    }
    eax = t1;
    edx = t2;
E_10036798:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1003679c: ;
E_1003679c:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        goto L_100367ba;
    }
    eax = xi_ld32(self + (260));
E_100367a6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100367ba;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100367ac:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (60)) >> 0x1fu == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (60)) >> 0x1fu;
        goto L_100367ba;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (60)) >> 0x1fu;
E_100367b6:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100367ba: ;
E_100367ba:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
