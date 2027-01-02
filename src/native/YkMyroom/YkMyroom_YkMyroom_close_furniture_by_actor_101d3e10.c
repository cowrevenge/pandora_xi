/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3e10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_close_furniture_by_actor_101d3e10.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"

uintptr_t YkMyroom_YkMyroom_close_furniture_by_actor(struct o_101d3e10_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg2) >= 0)
    {
        goto L_101d3e3c;
    }
    *out_eax = arg1;
    *out_edx = arg3;
    {
        l_c.f_0 = 1u;
        t1 = ((XI_AT(-24) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)self, 1u, arg1, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101d3e3c:;
    if (((int32_t)arg2) >= 81)
    {
        eax = arg3 == 9u;
        edx = arg3;
    }
    else
    {
        t3 = ((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2];
        t4 = ((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1];
        ((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1] = t3;
        ((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2] = t4;
        *(uint8_t *)((unsigned char *)t4 + XI_BY(0x5, 0x9)) = (uint8_t)((uint8_t)arg2);
        eax = (uintptr_t)(&((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2]);
        edx = (uintptr_t)(&((struct o_n22415 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1]);
    }
    *out_edx = edx;
    return eax;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_close_furniture_by_actor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkMyroom_YkMyroom_close_furniture_by_actor((struct o_101d3e10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
