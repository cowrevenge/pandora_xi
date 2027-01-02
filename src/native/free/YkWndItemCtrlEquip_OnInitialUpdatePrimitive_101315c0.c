/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101315c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0.h"

uintptr_t YkWndItemCtrlEquip_OnInitialUpdatePrimitive(struct o_101315c0_0 *self, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct o_101315c0_v9 *t1;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x22, 0x42)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x26, 0x4a)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x2a, 0x52)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x2e, 0x5a)) = 0u;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x34, 0x68)));
    eax = 0u;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_101315c0_v1 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = (uint16_t)((uint16_t)eax);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x14, 0x28)) = eax;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = (uint16_t)((uint16_t)eax);
    t1 = *(struct o_101315c0_v9 **)((unsigned char *)self);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x38)) = 2u;
    *out_edx = (uintptr_t)self;
    reg_eax = XI_CALL((uintptr_t)t1->f_44, 0x17u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)self, 0u);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_OnInitialUpdatePrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItemCtrlEquip_OnInitialUpdatePrimitive((struct o_101315c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
