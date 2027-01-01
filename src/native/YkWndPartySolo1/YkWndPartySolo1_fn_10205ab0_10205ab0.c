/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10205ab0_10205ab0.h"
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndPartySolo1_fn_10205ab0(uint32_t pnx_entry, struct YkWndPartySolo1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x10205ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndPartySolo1 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ab8;
    case 0x10205abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndPartySolo1 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205abf;
    default: break;
    }
E_10205ab0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkWndPartySubA_OnInitialUpdatePrimitive(0u, XI_PTRP(unsigned char *, self), in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10205ab8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10205abf:
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1724));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    self->field_0x34 = (uint32_t)(t6);
;
    *out_esi = in_esi;
    *out_edx = edx;
    return t7;
}
