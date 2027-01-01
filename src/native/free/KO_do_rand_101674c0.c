/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101674c0 */
#define XI_TYPED
#include "KO_do_rand_101674c0.h"
#include "fn_103149e0_103149e0.h"

uintptr_t KO_do_rand(struct o_101674c0_0 *self, struct o_10004ed0_0 *arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((int32_t)self->f_4) <= 0)
    {
        goto L_101674e0;
    }
    ecx = self->f_4;
    eax = 0u;
    esi = (uintptr_t)(&self->p_8);
L_101674d1:;
    if (((struct o_101674c0_v0 *)esi)->f_0 == arg2)
    {
        goto L_101674ee;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
    {
        eax = eax + 1u;
        esi = (uintptr_t)((((struct o_101674c0_v0 *)esi) + (1)));
        goto L_101674d1;
    }
L_101674e0:;
    arg1->f_0 = 0u;
    return reg_eax;
L_101674ee:;
    if (((struct o_101674c0_v0 *)esi)->a_8[32] == 0u)
    {
        goto L_101674e0;
    }
    t1 = (uint32_t)(XI_AT(-8) fn_103149e0((void *)ecx, arg2, &reg_edx));
    t2 = xi_divs(t1, ((struct o_101674c0_v0 *)esi)->a_8[32]);
    t3 = xi_mods(t1, ((struct o_101674c0_v0 *)esi)->a_8[32]);
    t4 = ((struct o_101674c0_v0 *)esi)->a_8[(int32_t)t3];
    arg1->f_0 = t4;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_do_rand(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) KO_do_rand((struct o_101674c0_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
