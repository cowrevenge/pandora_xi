/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101408a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_CTkMoney_OnUpdatePrimitive_101408a0.h"

uint32_t CTkMoney_CTkMoney_OnUpdatePrimitive(struct CTkMoney *self, uint32_t eax, uint32_t ecx, uint32_t final_eax, uint32_t final_edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t flag = (self->field_0x10);

    if (flag == 0u)
    {
        /* mov al, byte ptr [ecx + 0x10] leaves the upper 24 bits of eax unchanged. */
        const uint32_t final_eax = (in_eax & 0xFFFFFF00u) | (flag & 0xFFu);
        *out_edx = in_edx;
        return final_eax;
    }

    const uint32_t arg = (uint32_t)(uintptr_t)(self) + 0x14u;
    const uint32_t new_ecx = (self->field_0x8);

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)(arg);

    *out_edx = final_edx;
    return final_eax;
    return 0u;
}
