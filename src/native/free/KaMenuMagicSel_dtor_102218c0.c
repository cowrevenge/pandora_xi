/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102218c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "CTkObject_dtor_10126330.h"
#include "KaListBox_free_buffers_10221a30.h"

void KaMenuMagicSel_dtor(unsigned char *self, uint32_t saved_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(self + (0), (uint32_t)(0x1033BF78u));

    (KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_esi = saved_esi;

    xi_st32(self + (0), (uint32_t)(0x10333360u));

    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0))); /* entry esp is restored by the adapter before rt_return */

    (CTkObject_dtor(), 0u);

    *out_esi = saved_esi;
}
