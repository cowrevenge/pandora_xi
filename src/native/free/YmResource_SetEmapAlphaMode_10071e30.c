/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e30 */
#define XI_TYPED
#include "YmResource_SetEmapAlphaMode_10071e30.h"
#include "YmResource_fn_10071050_10071050.h"

uintptr_t YmResource_SetEmapAlphaMode(struct o_10037ac0_1 *self, uint32_t param, uint32_t eax, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t v_eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = *((uint32_t *)arg_0x4);
    if (t1 != 6u)
    {
        v_eax = (uintptr_t)((uint32_t *)arg_0x4);
        edx = in_edx;
    }
    else
    {
        v_eax = (uintptr_t)((uint32_t *)arg_0x4);
        t2 = self->f_14;
        arg_0x4 = t2;
        *out_eax = v_eax;
        reg_edx = in_edx;
        {
            *out_ecx = (uintptr_t)(&a_4);
            t3 = (XI_AT(-4) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, &reg_edx));
        }
        t4 = reg_edx;
        v_eax = t3;
        edx = t4;
    }
    reg_edx = edx;
    return v_eax;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetEmapAlphaMode(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_SetEmapAlphaMode((struct o_10037ac0_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
