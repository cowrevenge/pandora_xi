/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa9c0 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawPrimitive_101fa9c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"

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
void YkWndMapMain_OnDrawPrimitive(struct o_101fa9c0_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101c9fa0_v5 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_101359c0_v40 l_1c;
    struct o_10008020_v122 l_18;
    struct o_100013c0_t3 l_14;
    struct o_101c9fa0_v5 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_20.f_0 = in_esi;
    if (self->a_0[1].f_70_2 != 6u)
    {
        if (((int32_t)self->a_0[1].f_68_4) >= 0)
        {
            eax = self->a_0[1].f_68_4;
            if (g_1057847c != 0)
            {
                esi = g_1057847c;
                l_24.f_0 = in_edi;
                if (((struct o_1011a490_v80 *)esi)->f_8 != 0)
                {
                    if (self->a_0[1].f_4_4 != 0)
                    {
                        l_1c.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_1c.f_0_4 + 2)) = (uint16_t)0u;
                        t1 = self->f_67c;
                        l_18.f_0_2 = (uint16_t)0u;
                        ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
                        t2 = ((uint32_t)(((int32_t)(((((uint32_t)((int16_t)t1)) + (((uint32_t)(((int32_t)((((uint32_t)((int16_t)t1)) - ((uint32_t)((int16_t)((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)eax)].f_0))) - 0x10u)) >> 0x1fu)) & 0x1fu)) - ((uint32_t)((int16_t)((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)eax)].f_0))) - 0x10u)) >> 5u)) + 1u;
                        l_24.f_0 = t2;
                        t3 = ((uint32_t)(((int32_t)(((((uint32_t)((int16_t)self->f_67a)) + (((uint32_t)(((int32_t)((((uint32_t)((int16_t)self->f_67a)) - ((uint32_t)((int16_t)((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)eax)].f_0))) - 0x10u)) >> 0x1fu)) & 0x1fu)) - ((uint32_t)((int16_t)((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)eax)].f_0))) - 0x10u)) >> 5u)) + 0x41u;
                        l_28.f_0 = t3;
                        l_2c.f_0 = (uintptr_t)(&g_10384fec);
                        l_30.f_0 = (uintptr_t)(&l_10);
                        *out_eax = (uintptr_t)(&l_10);
                        {
                            l_28.f_0 = t3;
                            l_24.f_0 = t2;
                            l_20.f_0 = in_esi;
                            pnx_callee_eax = (*out_eax);
                            t4 = ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10384fec), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10384fec)));
                        }
                        l_24.f_0 = (uintptr_t)(&l_1c);
                        (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1011a490_v80 *)g_1057847c)->f_8, reg_edi, reg_esi, (uintptr_t)(&l_1c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                        l_24.f_0 = 0x80808080u;
                        l_28.f_0 = (uintptr_t)(&l_10);
                        t5 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 3u;
                        l_2c.f_0 = t5;
                        t6 = l_1c.f_0_4;
                        l_30.f_0 = t6;
                        {
                            l_20.f_0 = in_esi;
                            l_1c.f_0_4 = l_1c.f_0_4;
                            l_18.f_0_4 = l_18.f_0_4;
                            l_14.f_0 = l_14.f_0;
                            l_10.f_0 = l_10.f_0;
                            pnx_callee_eax = (*out_eax);
                            ((XI_AT(-52) draw_string(t6, t5, (uintptr_t)(&l_10), 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                    }
                }
            }
        }
    }
    return;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndMapMain_OnDrawPrimitive((struct o_101fa9c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
