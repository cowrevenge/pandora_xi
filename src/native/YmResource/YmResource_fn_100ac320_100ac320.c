/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100ac320_100ac320.h"
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

uint32_t YmResource_fn_100ac320(struct YmResource *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t adjusted_self = (uint32_t)(uintptr_t)(self) - 0xc4u;
    uint32_t eax_val;

    /* Call FUN_10085cf0 with ecx=adjusted_self and stack arg=arg */
    /* The callee is thiscall, returns void (but clobbers registers), ret 4 means callee pops arg */
    *out_eax = (CXiAtelActor_UnlinkTargetAttachments(0u, XI_CAST(unsigned char *, adjusted_self), arg, (*out_eax), in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    /* Check [esi + 0x68] where esi is adjusted_self */
    eax_val = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (104));
    if (eax_val != 0) {
        *out_edx = (*out_edx); /* edx holds whatever the previous call left */
        return eax_val;
    }

    /* Check [esi + 0x6c] */
    eax_val = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (108));
    if (eax_val != 0) {
        *out_edx = (*out_edx);
        return eax_val;
    }

    /* Check [esi + 0x84] */
    eax_val = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (132));
    if (eax_val != 0) {
        *out_edx = (*out_edx);
        return eax_val;
    }

    /* All three fields are zero: load vtable pointer into edx */
    uint32_t vtable_ptr = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (0));
    *out_edx = vtable_ptr;

    /* Get target function from vtable + 0x18 */
    uint32_t target_addr = xi_ld32(XI_PTR(unsigned char *, vtable_ptr) + (24));

    /* Call virtual method: thiscall with ecx=adjusted_self, stack arg=1 */
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target_addr), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(adjusted_self), 1u);

    /* Return eax from the virtual call. edx is whatever the virtual call left it as. */
    return (*out_eax);
    return 0u;
}
