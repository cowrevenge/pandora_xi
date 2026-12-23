/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_hasWorkingString_101b9440.h"

uint32_t FsTextInput_hasWorkingString(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    ;
    switch (pnx_entry)
    {
    case 0x101b9462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9462;
    case 0x101b9474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b9474;
    default: break;
    }
E_101b9440:
    t1 = xi_ld32(self + (16));
    t2 = xi_ld32(self + (12));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    *out_ecx = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329100u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u)));   /* kernel32.dll!CreateThread */
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_101b9474;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101b9462:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290fcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!ResumeThread */
    t6 = (*out_edx);
    xi_st8(self + (20), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = t6;
    return 1u;
L_101b9474: ;
E_101b9474:
    xi_st8(self + (20), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
