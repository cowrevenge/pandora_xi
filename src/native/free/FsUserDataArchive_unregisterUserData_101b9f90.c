/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_unregisterUserData_101b9f90.h"

uint32_t FsUserDataArchive_unregisterUserData(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101b9f9au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9f9a;
    case 0x101b9f9eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9f9e;
    case 0x101b9fa6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9fa6;
    case 0x101b9fb2u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9fb2;
    case 0x101b9fb8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9fb8;
    case 0x101b9fbcu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9fbc;
    case 0x101b9fd6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9fd6;
    default: break;
    }
E_101b9f90:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_101b9fb2;
    }
    eax = xi_ld32(self + (4));
E_101b9f9a:
    edx = 0u;
L_101b9f9e: ;
E_101b9f9e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (264)) == arg1) goto L_101b9fb8;
E_101b9fa6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
        goto L_101b9f9e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
L_101b9fb2: ;
E_101b9fb2:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101b9fb8: ;
E_101b9fb8:
    if (edx == 0u) goto L_101b9fd6;
E_101b9fbc:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
    xi_st32(XI_PTR(unsigned char *, edx) + (288), (uint32_t)(t1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
    *out_esi = in_esi;
    return (t2 & 0xffffff00u) | 1u;
L_101b9fd6: ;
E_101b9fd6:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
    xi_st32(self + (4), (uint32_t)(t3));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
    *out_esi = in_esi;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
