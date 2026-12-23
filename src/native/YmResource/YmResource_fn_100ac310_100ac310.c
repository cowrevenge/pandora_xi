/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100ac310_100ac310.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

uint32_t YmResource_fn_100ac310(struct YmResource *self, uint32_t arg, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t esi = (uint32_t)(uintptr_t)(self) - 0xC4u;

    /* call 0x10085c90: thiscall with ecx=esi, one stack argument */
    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    (CXiAtelActor_UnlinkCasterAttachments(0u, XI_CAST(unsigned char *, esi), arg, eax, esi, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    if (eax != 0) {
        *out_edx = (*out_edx); /* edx unchanged on this path */
        return eax;
    }

    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    if (eax != 0) {
        *out_edx = (*out_edx);
        return eax;
    }

    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (132));
    if (eax != 0) {
        *out_edx = (*out_edx);
        return eax;
    }

    uint32_t edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    uint32_t vtable_entry = xi_ld32(XI_PTR(unsigned char *, edx) + (24));

    /* call dword ptr [edx + 0x18]: thiscall with ecx=esi, one stack argument (pushed as 1) */
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(vtable_entry), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);

    *out_edx = edx;
    return eax;
    return eax;
}
