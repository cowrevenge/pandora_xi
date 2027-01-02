/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0b50 */
#define XI_TYPED
#include "FsFepPalette_fn_101a0b50_101a0b50.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsFepPalette_fn_101a0b50(struct o_101a0b50_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((arg1 & 2u) == 0u)
    {
        goto L_101a0b94;
    }
    if (((int32_t)(((struct o_n22338 *)((unsigned char *)self - 4))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n22338 *)((unsigned char *)self - 4))->f_0 - 1u;
        ecx = (uintptr_t)(&self->a_0[(int32_t)(((struct o_n22338 *)((unsigned char *)self - 4))->f_0)]);
    }
    else
    {
        eax = ((struct o_n22338 *)((unsigned char *)self - 4))->f_0 - 1u;
        ecx = (uintptr_t)(&self->a_0[(int32_t)(((struct o_n22338 *)((unsigned char *)self - 4))->f_0)]);
        eax = eax + 1u;
    L_101a0b70:;
        ((struct o_101a0b50_v2 *)ecx)[-1].f_0 = (uintptr_t)c_10337200;
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = (uintptr_t)((((struct o_101a0b50_v2 *)ecx) + (-1)));
            goto L_101a0b70;
        }
        eax = eax - 1u;
        ecx = (uintptr_t)((((struct o_101a0b50_v2 *)ecx) + (-1)));
    }
    if (!(arg1 & 1u))
    {
        edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
        (XI_AT(-16) operator_delete((uintptr_t)(((struct o_n22338 *)((unsigned char *)self - 4))), &pnx_callee_eax, &reg_ecx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n22338 *)((unsigned char *)self - 4)));
L_101a0b94:;
    self->a_0[0].f_0 = (uintptr_t)c_10337200;
    if (!(arg1 & 1u))
    {
        edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &reg_ecx));
        t2 = (uint32_t)(*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_fn_101a0b50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FsFepPalette_fn_101a0b50((struct o_101a0b50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
