/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_name_has_suit_or_pair_prefix_10156760.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"

void item_name_has_suit_or_pair_prefix(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    XiString_XiString_clear(XI_CAST(struct XiString *, arg1), eax, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if (xi_ld32(self + (4)) == 2u)
    {
        eax = xi_ld32(self + (4)) - 2u;
        edx = t1;
        goto L_10156781;
    }
    eax = xi_ld32(self + (4)) - 2u;
    edx = t1;
    if (eax != 1u) goto L_1015678d;
    eax = eax - 1u;
    loc_c = 0x10371eb0u;
L_10156786: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    edx = t2;
L_1015678d: ;
    t3 = xi_ld32(self + (8));
    *out_eax = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10156781: ;
    loc_c = 0x10371ea4u;
    goto L_10156786;
}
