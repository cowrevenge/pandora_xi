/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e15c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uint32_t YkWndCombine_fn_101e15c0(struct YkWndCombine *self, uint32_t ecx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* push esi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    arg_0x4 = (uint32_t)(saved_esi);

    /* mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(uintptr_t)(self);

    /* call 0x100dc130 */
    *out_eax = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);

    /* mov edx, dword ptr [esi + 0x74] */
    const uint32_t edx = xi_ld32(XI_PTR(unsigned char *, *out_esi) + (116));

    /* pop esi */
    *out_esi = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x0u;

    /* sub eax, edx */
    const uint32_t eax = (*out_eax) - edx;

    /* cmp eax, 0x16 / setbe al */
    const uint32_t low = (eax <= 0x16u) ? 1u : 0u;
    return (eax & 0xFFFFFF00u) | low;
    return eax;
}
