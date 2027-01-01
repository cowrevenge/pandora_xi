/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ba0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205ba0_10205ba0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndPartySolo1_fn_10205ba0(struct o_10205ba0_0 *self, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((1u << (((struct o_n18551 *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu)) & (uint32_t)self->f_2c) == 0u)
    {
        eax = 1u << (((struct o_n18551 *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu);
        ecx = self->f_2c;
        self->f_2c = (uint32_t)((uint32_t)ecx | ((uint32_t)eax));
        ecx = (uint32_t)ecx | ((uint32_t)eax);
    }
    else
    {
        eax = 1u << (((struct o_n18551 *)&g_10385387.a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)])->a_0[(int32_t)((uint32_t)((int16_t)arg1))] & 0x1fu);
        ecx = self->f_2c;
        t1 = (~((uint32_t)eax)) & (uint32_t)ecx;
        self->f_2c = t1;
    }
    if (self->f_2c != 0)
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
            (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
        }
        t2 = (uint32_t)self->f_2c | (1u << (((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)].a_0[0] & 0x1fu));
        t3 = ((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)].a_0[0];
        self->f_2c = t2;
        eax = t2;
        edx = 1u << (t3 & 0x1fu);
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205ba0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartySolo1_fn_10205ba0((struct o_10205ba0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
