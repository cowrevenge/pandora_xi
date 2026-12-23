/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_virtual_call_routine_101ad1d0.h"

uint32_t FsTextInput_virtual_call_routine(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101ad1e2u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ad1e2;
    case 0x101ad1e7u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ad1e7;
    case 0x101ad1e8u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ad1e8;
    case 0x101ad1f0u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ad1f0;
    default: break;
    }
E_101ad1d0:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        esi = 0u;
        goto L_101ad1f0;
    }
    eax = t2;
    ecx = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t2) + (0));
    esi = 0u;
L_101ad1e2: ;
E_101ad1e2:
    if ((uint8_t)ecx == 0xfdu)
    {
E_101ad1e7:
        esi = esi + 1u;
    }
E_101ad1e8:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_101ad1e2;
    }
L_101ad1f0: ;
E_101ad1f0:
    *out_esi = in_esi;
    *out_edx = arg3;
    return (arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u) * 6u + 6u & 0xffffff00u) | (int32_t)(arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u) * 6u + 6u) < (int32_t)arg3;
    return eax;
}
