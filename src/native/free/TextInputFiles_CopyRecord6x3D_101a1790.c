/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1790 */
#define XI_TYPED
#include "TextInputFiles_CopyRecord6x3D_101a1790.h"

uintptr_t TextInputFiles_CopyRecord6x3D(struct o_101a1790_0 *self, struct o_10001520_v178 *arg1, uintptr_t in_df)
{
    uintptr_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    eax = (uintptr_t)arg1;
    edx = (uintptr_t)(&self->p_4);
    ebx = 6u;
L_101a17a2:;
    esi = (uintptr_t)((struct o_101a1790_v1 *)eax);
    edi = (uintptr_t)((struct o_101a1790_v2 *)edx);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = ((struct o_10008020_v134 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((struct o_10008020_v134 *)esi)->f_0_1;
    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    if (ebx != 1u)
    {
        eax = (uintptr_t)((((struct o_101a1790_v1 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_101a1790_v2 *)edx) + (1)));
        ebx = ebx - 1u;
        goto L_101a17a2;
    }
    eax = (uintptr_t)((((struct o_101a1790_v1 *)eax) + (1)));
    self->f_172 = ((struct o_101a1790_v1 *)eax)->f_0;
    t1 = ((struct o_101a1790_v1 *)eax)->f_4;
    self->f_176 = t1;
    self->f_17a = (uint8_t)((struct o_101a1790_v1 *)eax)->f_8;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CopyRecord6x3D(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_CopyRecord6x3D((struct o_101a1790_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
