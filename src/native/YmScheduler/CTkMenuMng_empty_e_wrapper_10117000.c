/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_empty_e_wrapper_10117000.h"
#include "CTkMenuMng_CTkMenuMng_empty_e_1015e020.h"

uint32_t CTkMenuMng_empty_e_wrapper(struct YmScheduler *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* push ecx creates a local slot at [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))].
       mov dword ptr [esp], ecx stores self + 0x30 there.
       lea eax, [esp] makes eax point to that slot.
       push eax passes that pointer as the one stack argument. */
    const unsigned char *slot = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    /* The call instruction leaves eax pointing at the local slot.
       Preserve that value before invoking the callee so that, if the callee
       does not modify eax, the caller returns the original lea result. */
    *out_eax = (uint32_t)(uintptr_t)(slot);

    /* Before the call, esp points at the pushed argument (slot).
       The callee is thiscall/stdcall-like: ecx is the global object and it
       pops one stack argument with ret 4. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);
    *out_eax = (CTkMenuMng_CTkMenuMng_empty_e(), 0u);

    /* pop ecx reloads the local slot, which the callee may have modified. */
    *out_ecx = xi_ld32(pnx_sp0 + (-4));

    /* ret uses eax and edx as left by the callee / original instructions. */
    return (*out_eax);
    return 0u;
}
