/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "operator_delete_10311bf0.h"

void KaListBox_free_buffers(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (80));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    operator_delete(t1, (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (32));
    xi_st32(self + (80), (uint32_t)(0u));
    if (t4 == 0u)
    {
        eax = t4;
        edx = t3;
    }
    else
    {
        eax = t4;
        ecx = t2;
        edx = t3;
        *out_eax = eax - 4u;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = operator_delete(eax - 4u, (*out_eax));
        t6 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    xi_st32(self + (68), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaMenuMagicSel_fn_10221900((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
