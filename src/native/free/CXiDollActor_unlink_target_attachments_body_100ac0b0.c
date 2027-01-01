/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDollActor_unlink_target_attachments_body_100ac0b0.h"
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

void CXiDollActor_unlink_target_attachments_body(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t eax;
    switch (pnx_entry)
    {
    case 0x100ac0bdu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0bd;
    case 0x100ac0c4u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0c4;
    case 0x100ac0cbu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0cb;
    case 0x100ac0d5u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0d5;
    case 0x100ac0deu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ac0de;
    default: break;
    }

    CXiAtelActor_UnlinkTargetAttachments(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_eax, (*out_esi), (pnx_sp0_src - 0xcu), &reg_ecx, &reg_edx, &pnx_callee_esi);
    E_100ac0bd: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 0u)
    {
    E_100ac0c4: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u)
        {
    E_100ac0cb: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
    E_100ac0d5: ;
                pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
            }
        }
    }
    E_100ac0de: ;
    *out_esi = in_esi;
    return;
}
