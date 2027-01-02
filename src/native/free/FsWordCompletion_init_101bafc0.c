/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bafc0 */
#define XI_TYPED
#include "FsWordCompletion_init_101bafc0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_unload_101bb9e0.h"

void FsWordCompletion_init(struct o_101bafc0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) FsWordCompletion_unload((struct o_101bb9e0_0 *)self, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    self->f_204 = 0u;
    eax = t1;
    edx = t2;
    ebp = 0x40u;
    edi = (uintptr_t)(&self->p_22c);
L_101bafde:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsWordCategory_init((struct o_101ba5c0_0 *)((struct o_101bafc0_v12 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t3;
        edx = t5;
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_101bafc0_v12 *)edi) + (1)));
        goto L_101bafde;
    }
    ecx = t4;
    self->f_4 = arg1;
    self->f_214 = 0xffffffffu;
    self->f_218 = 0xffffffffu;
    self->f_21c = 0xffffffffu;
    self->f_220 = 0xffffffffu;
    self->f_c = 0u;
    self->f_0_1 = (uint8_t)0u;
    eax = (uintptr_t)(&g_103d3c84);
L_101bb01f:;
    t6 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 48) = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t6;
        goto L_101bb01f;
    }
    self->f_208 = 0;
    self->f_20c = 0;
    self->f_210 = 0;
    self->f_8 = 0u;
    self->f_200 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_init(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsWordCompletion_init((struct o_101bafc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
