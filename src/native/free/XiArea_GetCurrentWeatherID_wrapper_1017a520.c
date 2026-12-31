/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a520 */
#define XI_TYPED
#include "XiArea_GetCurrentWeatherID_wrapper_1017a520.h"
#include "KO_do_rand_101674c0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"

uintptr_t XiArea_GetCurrentWeatherID_wrapper(struct o_1017a3f0_1 *self, struct o_1017a520_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg1;
#endif
    uintptr_t t1;
    uint32_t t2;
    uint32_t *t3;
    uint32_t t4;
    l_4 = in_esi;
    l_8 = in_edi;
    arg1->f_160 = 0u;
    *out_edx = in_edx;
    t1 = (XiArea_GetCurrentWeatherID((struct o_101880b0_0 *)g_1065cb04, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    l_c = t1;
    l_10 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = t2;
    t3 = ((uint32_t *)(XI_AT(-20) KO_do_rand((struct o_101674c0_0 *)(&self->p_34428), &a_4, t1)));
    t4 = (uint32_t)(*out_edx);
    arg1->f_160 = *t3;
    *out_edx = t4;
    return (uintptr_t)t3;
    return 0u;
}

#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCurrentWeatherID_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) XiArea_GetCurrentWeatherID_wrapper((struct o_1017a3f0_1 *)(uintptr_t)(a0), (struct o_1017a520_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
