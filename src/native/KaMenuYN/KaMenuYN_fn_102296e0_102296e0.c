/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102296e0 */
#define XI_TYPED
#include "KaMenuYN_fn_102296e0_102296e0.h"
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

uintptr_t KaMenuYN_fn_102296e0(struct o_102296e0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    if (self->f_89 == 0u)
    {
        eax = self->f_8;
        edx = (in_edx & 0xffffff00u) | ((struct o_102296e0_v2 *)self->f_8)->f_30;
        goto L_10229706;
    }
    eax = self->f_8;
    edx = (in_edx & 0xffffff00u) | ((struct o_102296e0_v2 *)self->f_8)->f_30;
    ((struct o_102296e0_v2 *)eax)->f_30 = (uint8_t)((uint8_t)(((uint32_t)edx) | 4u));
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)edx) | 4u));
        goto L_10229717;
    }
    eax = self->f_8;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)edx) | 4u));
    ((struct o_102296e0_v2 *)eax)->f_34 = (uint32_t)((uint32_t)((struct o_102296e0_v2 *)eax)->f_34 | 1u);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) KaMenuEvitem_fn_1022a2a0((struct o_1022a2a0_0 *)self, eax, &reg_ecx, out_edx));
    }
L_10229706:;
    ((struct o_102296e0_v2 *)eax)->f_30 = (uint8_t)(((uint32_t)edx) & 0xfbu);
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = (((uint32_t)edx) & 0xffffff00u) | (((uint32_t)edx) & 0xfbu);
    }
    else
    {
        eax = self->f_8;
        edx = (((uint32_t)edx) & 0xffffff00u) | (((uint32_t)edx) & 0xfbu);
        ((struct o_102296e0_v2 *)eax)->f_34 = (uint32_t)((uint32_t)((struct o_102296e0_v2 *)eax)->f_34 & 0xfffffffeu);
    }
L_10229717:;
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) KaMenuEvitem_fn_1022a2a0((struct o_1022a2a0_0 *)self, eax, &reg_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_102296e0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuYN_fn_102296e0((struct o_102296e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
