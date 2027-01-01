/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c140 */
#define XI_TYPED
#include "YkWndSearchMenuZone_MakeListWorld_1020c140.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit_1020c0f0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t YkWndSearchMenuZone_MakeListWorld(struct o_101d11c0_v914 *self, struct o_1014a700_v31 *arg1, struct o_1020c140_2 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    t1 = arg2->f_44;
    if (((int32_t)((uint32_t)t1 & 0xfu)) < 4)
    {
        eax = (uint32_t)t1 & 0xfu;
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = 3u;
    }
    t2 = g_106644e4->a_e_2[(int32_t)eax];
    arg2->f_48 = t2;
    *out_edx = edx;
    t3 = YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit((struct o_1020c0f0_0 *)self, edx);
    t4 = (*out_edx);
    t5 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x20u, t3, t4, out_edx);
    t6 = (*out_edx);
    t7 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x60808080u, 4u, 1u, (uintptr_t)(&arg2->p_4), t6, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    arg1->a_28[8] = (uintptr_t)arg2;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(-24, (uintptr_t)((void *)(*out_ecx)), 0x27u, (*out_edx), 9u, 0x27u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ebx = (uintptr_t)(&arg2->p_4);
    *out_edx = t12;
    {
        l_18.f_0 = t10;
        l_14.f_0 = 9u;
        l_10.f_0 = 0x27u;
        pnx_callee_eax = reg_eax;
        t13 = ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)(&arg2->p_4), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->p_4), (uintptr_t)(&g_1034f7e0)));
    }
    t14 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
}

#undef StringPageDestroyAll
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_MakeListWorld(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndSearchMenuZone_MakeListWorld((struct o_101d11c0_v914 *)(uintptr_t)(a0), (struct o_1014a700_v31 *)(uintptr_t)(a1), (struct o_1020c140_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
