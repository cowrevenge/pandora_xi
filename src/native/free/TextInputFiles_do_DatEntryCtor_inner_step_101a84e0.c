/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a84e0 */
#define XI_TYPED
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.h"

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
void TextInputFiles_do_DatEntryCtor_inner_step(uintptr_t arg1, uint32_t in_ebp, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uint32_t edx;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    q1 = (int64_t)cow_muls(0x66666667u, (uint8_t)arg_0x8);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 3u);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t2 + (t2 >> 0x1fu))))) << 0);
    if (((uint8_t)(t2 + (t2 >> 0x1fu))) >= 0xau)
    {
        edx = t2 + (t2 >> 0x1fu);
    }
    else
    {
        edx = t2 + (t2 >> 0x1fu);
        if (arg1 != 0)
        {
            t3 = (uint8_t)((uint32_t)arg_0x8);
            *out_edx = edx;
            {
                l_c.f_0 = (uintptr_t)(&g_1037ab30);
                l_8.f_0 = t3;
                l_4.f_0 = (uintptr_t)(&g_1037aa74);
                pnx_callee_eax = reg_eax;
                ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), arg1, (uintptr_t)(&g_1037ab28), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, (uintptr_t)(&g_1037ab28)));
            }
            t4 = (uint32_t)(*out_edx);
            edx = t4;
        }
    }
    *out_edx = edx;
    return;
}

#undef fn_10312031
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_DatEntryCtor_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) TextInputFiles_do_DatEntryCtor_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
