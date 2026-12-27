/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3e10 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_close_furniture_by_actor_101d3e10.h"

/* not converted yet: YkMyroom_CloseFurniture */
#ifdef XI_JUDGE32
#include "YkMyroom_CloseFurniture_101d3c40.h"
#ifdef XI_STACK
#define YkMyroom_CloseFurniture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (YkMyroom_CloseFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YkMyroom_CloseFurniture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (YkMyroom_CloseFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YkMyroom_CloseFurniture(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_CloseFurniture(sp, ...) (YkMyroom_CloseFurniture)(__VA_ARGS__)
#endif
void YkMyroom_YkMyroom_close_furniture_by_actor(struct o_101d3e10_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101d3e10_t3 *t3;
    struct o_101d3e10_t3 *t4;
    if (((int32_t)arg2) >= 0)
    {
        goto L_101d3e3c;
    }
    *out_eax = arg1;
    *out_edx = arg3;
    t1 = (YkMyroom_CloseFurniture(-20, (uintptr_t)self, arg1, arg3, 1u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_101d3e3c:;
    if (((int32_t)arg2) >= 81)
    {
        eax = arg3 == 9u;
        edx = arg3;
    }
    else
    {
        t3 = ((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2].f_0;
        t4 = ((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1].f_0;
        ((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1].f_0 = t3;
        ((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2].f_0 = t4;
        t4->f_5 = (uint8_t)((uint8_t)arg2);
        eax = (uintptr_t)(&((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(int32_t)arg2]);
        edx = (uintptr_t)(&((struct o_n8870 *)&self->a_4c[(int32_t)(arg3 == 9u)])->a_0[(uint8_t)arg1]);
    }
    *out_edx = edx;
    return;
}

#undef YkMyroom_CloseFurniture

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_close_furniture_by_actor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkMyroom_YkMyroom_close_furniture_by_actor((struct o_101d3e10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
