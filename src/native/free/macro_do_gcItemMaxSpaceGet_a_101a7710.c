/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcItemMaxSpaceGet_a_101a7710.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t macro_do_gcItemMaxSpaceGet_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101a773fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a773f;
    case 0x101a7748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a7748;
    case 0x101a774du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a774d;
    case 0x101a7752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a7752;
    case 0x101a775bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a775b;
    case 0x101a7760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a7760;
    default: break;
    }
E_101a7710:
    *out_eax = arg1 * 0x37bu;
    *out_ecx = arg1;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = gcItemMaxSpaceGet(arg1, arg1, (uint32_t *)(uintptr_t)(out_ecx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 <= 1u)
    {
        eax = t2;
        edx = t4;
        goto L_101a775b;
    }
    eax = t2;
    ecx = (t3 & 0xffffff00u) | 1u;
    edx = t4;
    esi = arg1 * 0xdecu + t1 + 0x9894u;
E_101a773f:
    edx = (edx & 0xffffff00u) | (uint8_t)arg2;
L_101a7748: ;
E_101a7748:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) != (uint8_t)edx) goto L_101a7752;
E_101a774d:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == (uint16_t)arg3) goto L_101a7760;
L_101a7752: ;
E_101a7752:
    if ((uint8_t)((uint8_t)ecx + 1u) < (uint8_t)eax)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
        esi = esi + 0x2cu;
        goto L_101a7748;
    }
L_101a775b: ;
E_101a775b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7760: ;
E_101a7760:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
