/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ba0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205ba0_10205ba0.h"

/* not converted yet: YmSePlayBeep */
#ifdef XI_JUDGE32
#include "YmSePlayBeep_10037c50.h"
#ifdef XI_STACK
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayBeep(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayBeep(sp, ...) (YmSePlayBeep)(__VA_ARGS__)
#endif
uint32_t YkWndPartySolo1_fn_10205ba0(struct o_10205ba0_0 *self, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((1u << (((struct o_10004dd0_buf *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu)) & self->f_2c) == 0u)
    {
        eax = 1u << (((struct o_10004dd0_buf *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu);
        ecx = self->f_2c;
        self->f_2c = (uint32_t)(((uint32_t)ecx) | eax);
        ecx = ((uint32_t)ecx) | eax;
    }
    else
    {
        eax = 1u << (((struct o_10004dd0_buf *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu);
        ecx = self->f_2c;
        t1 = (~eax) & (uint32_t)ecx;
        self->f_2c = t1;
    }
    if (self->f_2c != 0u)
    {
        eax = self->f_2c;
        edx = ((uint32_t)((int16_t)arg1)) - 1u;
    }
    else
    {
        eax = self->f_2c;
        if (((uint32_t)((int16_t)arg1)) != 1u)
        {
            cf = 0u;
            pf = PARITY((uint8_t)(((uint32_t)((int16_t)arg1)) - 1u));
            zf = ((uint32_t)((int16_t)arg1)) == 1u;
            sf = ((int32_t)(((uint32_t)((int16_t)arg1)) - 1u)) < 0;
            of = 0u;
        }
        else
        {
            (YmSePlayBeep(-12, ecx, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
        }
        t2 = self->f_2c | (1u << (((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8)].a_0[0] & 0x1fu));
        t3 = ((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8)].a_0[0];
        self->f_2c = t2;
        eax = t2;
        edx = 1u << (t3 & 0x1fu);
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef YmSePlayBeep

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205ba0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) YkWndPartySolo1_fn_10205ba0((struct o_10205ba0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
