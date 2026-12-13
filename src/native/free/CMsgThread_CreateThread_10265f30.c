/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMsgThread_CreateThread_10265f30.h"

uint32_t CMsgThread_CreateThread(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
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
    ;
    switch (pnx_entry)
    {
    case 0x10265f4bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265f4b;
    case 0x10265f4du: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265f4d;
    default: break;
    }
E_10265f30:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d0u)))(0u, 0u, 0x7fffffffu, 0u);   /* kernel32.dll!CreateSemaphoreA */
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (60), (uint32_t)(t1));
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10265f4d;
    }
    eax = t1;
    edx = t3;
E_10265f4b:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10265f4d: ;
E_10265f4d:
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))))(0u, 0u, 0x10265f80u, (uint32_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));   /* kernel32.dll!CreateThread */
    t5 = machine_edx;
    xi_st32(self + (8), (uint32_t)(t4));
    *out_esi = in_esi;
    *out_edx = t5;
    return t4 != 0u;
    return eax;
}
