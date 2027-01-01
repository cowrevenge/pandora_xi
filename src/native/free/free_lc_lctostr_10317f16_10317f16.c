/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317f16 */
#define XI_TYPED
#include "free_lc_lctostr_10317f16_10317f16.h"

/* not converted yet: fn_10317500 */
#ifdef XI_JUDGE32
#include "fn_10317500_10317500.h"
#ifdef XI_STACK
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_10317500(sp, ...) (fn_10317500)(__VA_ARGS__)
#endif
/* not converted yet: free_strcats_10317e25 */
#ifdef XI_JUDGE32
#include "free_strcats_10317e25_10317e25.h"
#ifdef XI_STACK
#define free_strcats_10317e25(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_strcats_10317e25)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_strcats_10317e25(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_strcats_10317e25)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_strcats_10317e25(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_strcats_10317e25(sp, ...) (free_strcats_10317e25)(__VA_ARGS__)
#endif
void free_lc_lctostr_10317f16(uintptr_t arg1, struct o_10317f16_1 *arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)arg2;
        l_4.f_0 = in_esi;
        ((uint32_t)fn_10317500(-16, (*out_ecx), arg1, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
    }
    t1 = (*out_edx);
    if (arg2->f_40 == 0u)
    {
        ecx = (uintptr_t)arg2;
        edx = t1;
    }
    else
    {
        edx = t1;
        *out_ecx = (uintptr_t)arg2;
        {
            l_c.f_0 = (uintptr_t)(&g_1034a2c0);
            l_8.f_0 = (uintptr_t)(&arg2->f_40);
            free_strcats_10317e25(-24, (*out_ecx), arg1, 2u, (uintptr_t)(&arg2->f_40), reg_edi, edx, reg_esi, out_ecx, out_edx, &pnx_callee_esi, arg1, 2u);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (arg2->f_80 != 0u)
    {
        {
            l_8.f_0 = (uintptr_t)(&g_10354054);
            l_4.f_0 = (uintptr_t)(&arg2->f_80);
            free_strcats_10317e25(-20, (*out_ecx), arg1, 2u, (uintptr_t)(&arg2->f_80), reg_edi, edx, reg_esi, out_ecx, out_edx, &pnx_callee_esi, arg1, 2u);
        }
    }
    return;
}

#undef fn_10317500
#undef free_strcats_10317e25
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lc_lctostr_10317f16(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) free_lc_lctostr_10317f16((uintptr_t)(uintptr_t)(a0), (struct o_10317f16_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
