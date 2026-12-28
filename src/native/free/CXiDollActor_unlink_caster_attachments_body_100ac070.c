/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDollActor_unlink_caster_attachments_body_100ac070.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

void CXiDollActor_unlink_caster_attachments_body(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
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
    case 0x100ac07du: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac07d;
    case 0x100ac084u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac084;
    case 0x100ac08bu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac08b;
    case 0x100ac095u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac095;
    case 0x100ac09eu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac09e;
    default: break;
    }
E_100ac070:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CXiAtelActor_UnlinkCasterAttachments(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, eax, in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_100ac07d:
    if (xi_ld32(self + (104)) == 0u)
    {
E_100ac084:
        if (xi_ld32(self + (108)) == 0u)
        {
E_100ac08b:
            if (xi_ld32(self + (132)) == 0u)
            {
                eax = xi_ld32(self + (132));
E_100ac095:
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
            }
        }
    }
E_100ac09e:
    *out_esi = in_esi;
    return;
}
