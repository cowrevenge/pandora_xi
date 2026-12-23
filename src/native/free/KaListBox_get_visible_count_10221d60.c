/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_get_visible_count_10221d60.h"

uint32_t KaListBox_get_visible_count(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (56)) != 0u) goto L_10221d6f;
    return xi_ld32(self + (48));
L_10221d6f: ;
    if ((int32_t)xi_ld32(self + (60)) <= 0)
    {
        edx = in_edx;
        edi = 0u;
        goto L_10221d92;
    }
    edx = in_edx;
    edi = 0u;
L_10221d79: ;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edi)));
    t3 = (*out_edx);
    if ((int32_t)(edi + t2) >= (int32_t)xi_ld32(self + (56)))
    {
        edx = t3;
        goto L_10221d92;
    }
    edx = t3;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (60)))
    {
        edi = edi + 1u;
        goto L_10221d79;
    }
    edi = edi + 1u;
L_10221d92: ;
    *out_edx = edx;
    return xi_ld32(self + (56)) - edi;
    return 0u;
}
