/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_delete_children_101c7d10.h"

void YkWndList_delete_children(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    edx = in_edx;
    esi = 0u;
L_101c7d16: ;
    if (xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self))) != 0u)
    {
        ecx = xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t1 = (*out_edx);
        xi_st32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
        edx = t1;
    }
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_101c7d16;
    }
    return;
}
