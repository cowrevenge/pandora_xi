/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e15c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uint32_t YkWndCombine_fn_101e15c0(struct YkWndCombine *self, uint32_t ecx, uint32_t esi, uint32_t in_eax, uint32_t in_esi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    arg_0x4 = (uint32_t)(saved_esi);

    /* mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(uintptr_t)(self);

    /* call 0x100dc130 */
    pnx_gcall(0x100dc130u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);

    /* mov edx, dword ptr [esi + 0x74] */
    const uint32_t edx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (116));

    /* pop esi */
    *out_esi = arg_0x4;
    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));

    /* sub eax, edx */
    const uint32_t eax = in_eax - edx;

    /* cmp eax, 0x16 / setbe al */
    const uint32_t low = (eax <= 0x16u) ? 1u : 0u;
    return (eax & 0xFFFFFF00u) | low;
    return eax;
}
