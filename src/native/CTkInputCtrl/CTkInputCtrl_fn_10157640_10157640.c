/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10157640_10157640.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CTkInputCtrl_fn_10157640(struct CTkInputCtrl *self, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
if (((self->field_0x5c) & 3u) == 0u)
    {
        return 0u;
    }

    const uint32_t al = (uint32_t)(uintptr_t)(self->field_0x20);
    if (al == 0u)
    {
        return 0u;
    }

    /* Original: mov al, byte ptr [ecx + 0x20] preserves the upper 24 bits of eax. */
    *out_eax = (in_eax & 0xFFFFFF00u) | al;

    /* Tail jmp to FUN_101598a0. It is reached with ecx as the object pointer and no stack arguments. */
    return CKaTarget_GetTargetActor(XI_PTRP(unsigned char *, self), 0u, &pnx_callee_edx);
    return 0u;
}
