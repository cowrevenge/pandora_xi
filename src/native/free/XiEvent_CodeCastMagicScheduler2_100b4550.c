/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCastMagicScheduler2_100b4550.h"

void XiEvent_CodeCastMagicScheduler2(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_ebx, uint32_t *out_ebx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100b456bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; goto E_100b456b;
    case 0x100b456eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; goto E_100b456e;
    case 0x100b4571u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; goto E_100b4571;
    case 0x100b457bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; goto E_100b457b;
    case 0x100b4585u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; goto E_100b4585;
    case 0x100b458eu: eax = in_eax; edx = in_edx; in_ebx = machine_ebx; goto E_100b458e;
    default: break;
    }
E_100b4550:
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = xi_ld32(self + (32));
        goto L_100b4585;
    }
    eax = t1;
    edx = xi_ld32(self + (32));
E_100b456b:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100b457b;
    }
    eax = eax - 1u;
E_100b456e:
    if (eax != 1u) goto L_100b458e;
    eax = eax - 1u;
E_100b4571:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100b4590u)(1u, 0x12u);
    *out_ebx = in_ebx;
    return;
L_100b457b: ;
E_100b457b:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100b4590u)(1u, 0x11u);
    *out_ebx = in_ebx;
    return;
L_100b4585: ;
E_100b4585:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100b4590u)(1u, 0x10u);
L_100b458e: ;
E_100b458e:
    *out_ebx = in_ebx;
    return;
}
