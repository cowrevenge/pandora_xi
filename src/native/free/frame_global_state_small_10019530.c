/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "frame_global_state_small_10019530.h"

uint32_t frame_global_state_small(unsigned char *self, uint32_t esi, uint32_t in_eax, uint32_t saved_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *esp0 = pnx_sp0 + (0);
    /* push esi */
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(esp0) - 4u));
    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esi));

    /* mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* call dword ptr [0x10329400] */
    {
        const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329400u));
        (void)pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
    }

    /* pop esi */
    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (4), (uint32_t)(uintptr_t)(esp0));

    /* mov edx, dword ptr [esi + 0x18] */
    const uint32_t edx = xi_ld32(self + (24));

    /* mov ecx, dword ptr [esi + 0x1c] */
    const uint32_t ecx = xi_ld32(self + (28));

    /* sub eax, edx */
    const uint32_t eax = in_eax - edx;

    /* add ecx, eax */
    const uint32_t new_ecx = ecx + eax;

    /* mov dword ptr [esi + 0x1c], ecx */
    xi_st32(self + (28), (uint32_t)(new_ecx));

    /* Leave edx exactly as the original does at ret. */
    *out_edx = edx;

    return eax;
    return eax;
}
