/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a96b0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"

uintptr_t XiControlActor_XiControlActor_get_magic_caster(struct o_100a96b0_0 *self, struct x_CXiSchStatus *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100a96b0_v13 *ebx;
    uintptr_t edx;
    struct o_100a96b0_v13 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((struct o_100a96b0_v13 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)arg1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)arg1, (*out_edx), out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)arg1, reg_esi, out_edx);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        edx = t4;
        ebx = t1;
        goto L_100a96d5;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_100a96d5:;
    *out_eax = self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-12, (uintptr_t)((struct o_100a96b0_v15 *)t5)->a_0[6].f_34_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        goto L_100a96f8;
    }
    eax = t6;
    if (ebx == 0)
    {
        goto L_100a96f8;
    }
    if ((ebx->f_b2_1 & 0x20u) == 0u)
    {
        goto L_100a96f8;
    }
    return (uint32_t)eax & 0xffffff00u;
L_100a96f8:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_get_magic_caster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiControlActor_XiControlActor_get_magic_caster((struct o_100a96b0_0 *)(uintptr_t)(a0), (struct x_CXiSchStatus *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
