/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0.h"

void CTkLoot_CTkLoot_OpenLoot_inner_step(struct CTkLoot *self, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t inner = 0u;
inner = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x164)));
    if (inner == 0u)
    {
        return;
    }

    if (xi_ld32(XI_PTR(unsigned char *, inner) + (8)) != 0u)
    {
        return;
    }

    uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, inner) + (0));
    uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (68));

    *out_ecx = inner;
    *out_eax = vtable;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
}
