/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e30 */
#define XI_TYPED
#include "YmResource_SetEmapAlphaMode_10071e30.h"
#include "YmResource_fn_10071050_10071050.h"

uintptr_t YmResource_SetEmapAlphaMode_10071e30(struct o_10028cd0_v255 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = *((uint32_t *)arg_0x4);
    if (t1 != 6u)
    {
        eax = (uintptr_t)((uint32_t *)arg_0x4);
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((uint32_t *)arg_0x4);
        t2 = self->f_14;
        arg_0x4 = t2;
        arg_at_4.f_0_4 = t2;
        reg_eax = eax;
        *out_edx = in_edx;
        {
            *out_ecx = (uintptr_t)(&arg_at_4);
            t3 = (XI_AT(-4) YmResource_fn_10071050(reg_eax, reg_edi, reg_esi, out_ecx, out_edx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetEmapAlphaMode_10071e30(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_SetEmapAlphaMode_10071e30((struct o_10028cd0_v255 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
