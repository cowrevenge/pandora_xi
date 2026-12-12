/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_free_buffers_101c7fe0.h"

void CTkMenuResource_free_buffers(unsigned char *self, uint32_t entry_edi, uint32_t entry_esi, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
*out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = 0u;

    uint32_t v = xi_ld32(XI_PTR(unsigned char *, in_esi) + (12));
    if (v != in_edi)
    {
        *out_eax = v;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(v);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (12), (uint32_t)(in_edi));
    }

    v = xi_ld32(XI_PTR(unsigned char *, in_esi) + (16));
    if (v != in_edi)
    {
        *out_eax = v;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(v);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (16), (uint32_t)(in_edi));
    }

    xi_st32(XI_PTR(unsigned char *, in_esi) + (8), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (4), (uint32_t)(in_edi));

    *out_esi = entry_esi;
    *out_edi = entry_edi;
}
