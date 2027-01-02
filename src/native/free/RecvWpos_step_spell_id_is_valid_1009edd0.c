/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009edd0 */
#define XI_TYPED
#include "RecvWpos_step_spell_id_is_valid_1009edd0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "spell_id_is_valid_10086fc0.h"

void RecvWpos_step_spell_id_is_valid(uintptr_t self, struct o_1009edd0_1 *arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    t1 = arg1->f_14;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = t1;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        edx = t4;
        if (arg1->f_10 != 0u)
        {
            t5 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_17;
            packet_byte_to_radians(t5, pnx_st, pnx_top, pnx_fcw);
            d6 = xi_fpop(pnx_st, pnx_top);
            t7 = g_10480af0.a_0[arg1->f_14];
            *(uint32_t *)&((struct o_10077950_v12 *)t7)->f_14 = 0u;
            ((struct o_10077950_v12 *)t7)->f_18 = (float)((float)d6);
            *(uint32_t *)&((struct o_10077950_v12 *)t7)->f_1c = 0u;
            t8 = g_10480af0.a_0[arg1->f_14];
            *(uint32_t *)&((struct o_10077950_v12 *)t8)->f_34 = 0u;
            ((struct o_10077950_v12 *)t8)->f_38 = (float)((float)d6);
            *(uint32_t *)&((struct o_10077950_v12 *)t8)->f_3c = 0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWpos_step_spell_id_is_valid(a0, a1, a2, a3, a4, a5, a6, a7, a8) RecvWpos_step_spell_id_is_valid((uintptr_t)(uintptr_t)(a0), (struct o_1009edd0_1 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
