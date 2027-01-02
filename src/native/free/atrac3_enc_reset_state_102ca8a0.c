/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca8a0 */
#define XI_TYPED
#include "atrac3_enc_reset_state_102ca8a0.h"

uint32_t atrac3_enc_reset_state(struct o_102ca8a0_0 *arg4, uint32_t arg1, uint32_t arg2, struct o_102ca8a0_3 *arg3)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_divs(arg2 << 0xbu, arg1);
    t2 = xi_mods(arg2 << 0xbu, arg1);
    eax = t1;
    ecx = 0u;
L_102ca8b2:;
    if (((int32_t)g_10344dcc[(int32_t)ecx]) >= ((int32_t)eax))
    {
        goto L_102ca8c1;
    }
    if (((int32_t)(ecx + 1u)) < 31)
    {
        ecx = ecx + 1u;
        goto L_102ca8b2;
    }
    ecx = ecx + 1u;
L_102ca8c1:;
    arg3->f_2d5c = (uint32_t)(ecx + 1u);
    arg4->f_b64 = 0xffffffffu;
    if (arg3->f_2d64 != 0u)
    {
        t3 = (uint32_t)(((int32_t)((eax + ((uint8_t)((uint32_t)(((int32_t)(eax + 0xffu)) >> 0x1fu)))) + 0xffu)) >> 8u);
        arg4->f_b64 = t3;
        if (((int32_t)((uint32_t)(((int32_t)((eax + ((uint8_t)((uint32_t)(((int32_t)(eax + 0xffu)) >> 0x1fu)))) + 0xffu)) >> 8u))) < 1)
        {
            arg4->f_b64 = 1u;
        }
    }
    t4 = ((uint32_t)(((int32_t)(((*(uint32_t *)(r_10344dc8 + ((int32_t)(arg3->f_2d5c)) * 4)) * arg1) + (((uint32_t)(((int32_t)((*(uint32_t *)(r_10344dc8 + ((int32_t)(arg3->f_2d5c)) * 4)) * arg1)) >> 0x1fu)) & 0x3ffu))) >> 0xau)) - ((uint32_t)(((int32_t)((uint32_t)(((int32_t)(((*(uint32_t *)(r_10344dc8 + ((int32_t)(arg3->f_2d5c)) * 4)) * arg1) + (((uint32_t)(((int32_t)((*(uint32_t *)(r_10344dc8 + ((int32_t)(arg3->f_2d5c)) * 4)) * arg1)) >> 0x1fu)) & 0x3ffu))) >> 0xau))) >> 0x1fu));
    return (uint32_t)(((int32_t)t4) >> 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_reset_state(a0, a1, a2, a3) atrac3_enc_reset_state((struct o_102ca8a0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102ca8a0_3 *)(uintptr_t)(a3))
