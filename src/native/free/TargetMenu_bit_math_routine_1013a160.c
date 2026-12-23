/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_bit_math_routine_1013a160.h"
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"

void TargetMenu_bit_math_routine(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1013a16du: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a16d;
    case 0x1013a16fu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a16f;
    case 0x1013a173u: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a173;
    case 0x1013a17eu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a17e;
    case 0x1013a186u: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a186;
    case 0x1013a18cu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a18c;
    case 0x1013a18eu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a18e;
    case 0x1013a192u: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a192;
    default: break;
    }
E_1013a160:
    if ((int8_t)(xi_ld8(self + (8)) + 1u) < 1)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)(xi_ld8(self + (8)) + 1u);
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (8));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)(xi_ld8(self + (8)) + 1u);
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (8));
E_1013a16d:
        eax = eax & 0xffffff00u;
    }
E_1013a16f:
    if ((uint8_t)eax == (uint8_t)ebx)
    {
        edx = in_edx;
        goto L_1013a192;
    }
L_1013a173: ;
E_1013a173:
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)eax * 4u + 0x1cu)) != 0u)
    {
        edx = (uint32_t)(int8_t)eax;
        goto L_1013a192;
    }
    edx = (uint32_t)(int8_t)eax;
E_1013a17e:
    if (xi_ld32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u) goto L_1013a192;
E_1013a186:
    if ((int8_t)((uint8_t)eax + 1u) < 1)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
E_1013a18c:
        eax = eax & 0xffffff00u;
    }
E_1013a18e:
    if ((uint8_t)eax != (uint8_t)ebx) goto L_1013a173;
L_1013a192: ;
E_1013a192:
    xi_st8(self + (8), (uint8_t)((uint8_t)eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkHelp_do_SetTextFwd((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_esp); return;
    return;
}
