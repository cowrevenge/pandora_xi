/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "YkCommon_FreeBuffer_101c80a0.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void MenuPanels_do_FreeBuffer(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
/* push esi / mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* Emulate the caller-saved stack slot so callees that inspect [esp+4] see the same value. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    /* call 0x101c80a0: ecx = self, no stack arguments, caller pops zero bytes */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkCommon_FreeBuffer((uint32_t)(uintptr_t)(self), 0u, 0u), 0u);

    /* lea ecx, [esi + 0x5c] / call 0x101c5910 */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x5cu), 0u, 0u, &pnx_callee_edx), 0u);

    /* mov ecx, esi / pop esi */
    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    /* jmp 0x10257b40: tail call with ecx = self, no stack arguments, target pops zero bytes */
    (file_buffer_release_data((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
