/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a520 */
#define XI_TYPED
#include "XiArea_GetCurrentWeatherID_wrapper_1017a520.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"

/* not converted yet: KO_do_rand */
#ifdef XI_JUDGE32
#include "KO_do_rand_101674c0.h"
#ifdef XI_STACK
#define KO_do_rand(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(KO_do_rand)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define KO_do_rand(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(KO_do_rand)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t KO_do_rand(uintptr_t, uintptr_t, uintptr_t);
#define KO_do_rand(sp, ...) (KO_do_rand)(__VA_ARGS__)
#endif
uintptr_t XiArea_GetCurrentWeatherID_wrapper(struct o_1017a520_0 *self, struct o_1013b280_v2517 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t t1;
    uint32_t t2;
    struct o_100013c0_t3 *t3;
    uint32_t t4;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    arg1->f_160 = 0u;
    *out_edx = in_edx;
    t1 = (XiArea_GetCurrentWeatherID((struct o_100d4bc0_v1318 *)g_1065cb04, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    l_c.f_0 = t1;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = t2;
    t3 = ((struct o_100013c0_t3 *)KO_do_rand(-20, (uintptr_t)(&self->p_34428), (uintptr_t)(&arg_at_4), t1));
    t4 = (uint32_t)(*out_edx);
    arg1->f_160 = t3->f_0;
    *out_edx = t4;
    return (uintptr_t)t3;
    return 0u;
}

#undef KO_do_rand
#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCurrentWeatherID_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) XiArea_GetCurrentWeatherID_wrapper((struct o_1017a520_0 *)(uintptr_t)(a0), (struct o_1013b280_v2517 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
