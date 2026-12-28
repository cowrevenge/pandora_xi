/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDollActor_unlink_target_attachments_body_100ac0b0.h"
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

void CXiDollActor_unlink_target_attachments_body(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    ;
    switch (pnx_entry)
    {
    case 0x100ac0bdu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0bd;
    case 0x100ac0c4u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0c4;
    case 0x100ac0cbu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0cb;
    case 0x100ac0d5u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0d5;
    case 0x100ac0deu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0de;
    default: break;
    }
E_100ac0b0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CXiAtelActor_UnlinkTargetAttachments(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, eax, in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_100ac0bd:
    if (xi_ld32(self + (104)) == 0u)
    {
E_100ac0c4:
        if (xi_ld32(self + (108)) == 0u)
        {
E_100ac0cb:
            if (xi_ld32(self + (132)) == 0u)
            {
                eax = xi_ld32(self + (132));
E_100ac0d5:
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
            }
        }
    }
E_100ac0de:
    *out_esi = in_esi;
    return;
}
