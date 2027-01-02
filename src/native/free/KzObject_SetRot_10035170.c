/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035170 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzObject_SetRot_10035170.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t KzObject_SetRot(struct o_10035170_0 *param_1, struct o_10035170_1 *param_2, uint32_t param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uintptr_t t1;
    struct o_10034330_v6 *t2;
    if (param_1->f_4 == 0)
    {
        eax = param_1->f_4;
    }
    else
    {
        if (param_1->f_c == 0)
        {
            eax = param_1->f_c;
        }
        else
        {
            eax = param_1->f_c;
            g_1045ec20 = eax;
            t1 = param_1->f_4;
            reg_eax = t1;
            {
                pnx_callee_eax = reg_eax;
                t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_10034330_v6 *)pnx_callee_eax));
            }
            eax = (uintptr_t)t2;
            g_1045ec24 = (struct o_n21869 *)((struct o_10034330_v6 *)eax);
            if (param_3 != 0u)
            {
                edx = param_3;
                sf = ((int32_t)param_3) < 0;
            }
            else
            {
                edx = ((param_3 & 0xffff0000u) | ((struct o_10034330_v6 *)eax)->f_32) - 1u;
                sf = ((int32_t)(((param_3 & 0xffff0000u) | ((struct o_10034330_v6 *)eax)->f_32) - 1u)) < 0;
            }
            if (!sf)
            {
                eax = 0u;
                esi = edx + 1u;
            L_100351b2:;
                d3 = xi_fr(0x27fu, ((double)param_2->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x30, 0x54) + ((int32_t)((uint32_t)eax)))))));
                *(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x30, 0x54) + ((int32_t)((uint32_t)eax)))) = (float)((float)d3);
                d4 = xi_fr(0x27fu, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x34, 0x58) + ((int32_t)((uint32_t)eax)))))) + ((double)param_2->f_4));
                *(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x34, 0x58) + ((int32_t)((uint32_t)eax)))) = (float)((float)d4);
                d5 = xi_fr(0x27fu, ((double)param_2->f_8) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x38, 0x5c) + ((int32_t)((uint32_t)eax)))))));
                *(float *)&(*(uint8_t *)((unsigned char *)g_1045ec20 + XI_BY(0x38, 0x5c) + ((int32_t)((uint32_t)eax)))) = (float)((float)d5);
                if (esi != 1u)
                {
                    eax = ((uint32_t)eax) + 0x40u;
                    esi = esi - 1u;
                    goto L_100351b2;
                }
                eax = ((uint32_t)eax) + 0x40u;
            }
        }
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_SetRot(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzObject_SetRot((struct o_10035170_0 *)(uintptr_t)(a0), (struct o_10035170_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
