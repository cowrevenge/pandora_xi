/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCastMagicScheduler2_100b4550.h"
#include "CodeMAGICSCHEDULOR_7XiEventFv_native_100b4590.h"

void XiEvent_CodeCastMagicScheduler2(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
    case 0x100b456bu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_100b456b;
    case 0x100b456eu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_100b456e;
    case 0x100b4571u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_100b4571;
    case 0x100b457bu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_100b457b;
    case 0x100b4585u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_100b4585;
    case 0x100b458eu: eax = in_eax; edx = (*out_edx); in_ebx = machine_ebx; goto E_100b458e;
    default: break;
    }

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_100b4585;
    }
    eax = t1;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_100b456b: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100b457b;
    }
    eax = eax - 1u;
    E_100b456e: ;
    if (eax != 1u) goto L_100b458e;
    eax = eax - 1u;
    E_100b4571: ;
    (CodeMAGICSCHEDULOR_7XiEventFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0x12u, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_100b457b: ;
    E_100b457b: ;
    (CodeMAGICSCHEDULOR_7XiEventFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0x11u, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_100b4585: ;
    E_100b4585: ;
    (CodeMAGICSCHEDULOR_7XiEventFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0x10u, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100b458e: ;
    E_100b458e: ;
    *out_ebx = in_ebx;
    return;
}
