/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205a60 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205a60_10205a60.h"
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "config_get_value_10193850.h"

uint32_t YkWndPartySolo1_fn_10205a60(struct o_10205a60_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t zf;
    if (self->f_30 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_30;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_30;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t1 = (config_get_value(0x98u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        self->f_2c_4 = t1;
        if (t1 != 0)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            pf = PARITY((uint8_t)t1);
            zf = t1 == 0;
            sf = ((int32_t)t1) < 0;
            t4 = 1u << (((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)].a_0[0] & 0x1fu);
            t5 = ((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)].a_0[0];
            self->f_2c_4 = t4;
            ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
            edx = t4;
        }
        t6 = self->f_2c_2;
        *out_eax = t6;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t7 = ((XI_AT(-12) YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(t6, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        self->f_30 = (uint8_t)1u;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205a60(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndPartySolo1_fn_10205a60((struct o_10205a60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
