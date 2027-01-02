/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272ad0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_global_state_routine_10272ad0.h"
#include "sqxfXformTD_Update_1026e210.h"

uint32_t StAvatar_global_state_routine(uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_102710d0_v26 *ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg_0x4 != 0xffffffffu)
    {
        esi = arg_0x4;
    }
    else
    {
        esi = g_1099b0f4;
    }
    if (((int32_t)esi) >= ((int32_t)g_1099b1b0))
    {
        ecx = (struct o_102710d0_v26 *)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)esi)) * XI_BY(124, 220)));
        edx = (uint32_t)esi * 0x34u;
        goto L_10272b7b;
    }
    eax = (uint32_t)esi * 0x7cu;
    ecx = (struct o_102710d0_v26 *)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)esi)) * XI_BY(124, 220)));
    edx = (uint32_t)esi * 0x34u;
    t1 = *(uint32_t *)&((uint8_t *)&g_1099b1d0.a_4d0[6])[(int32_t)edx];
    arg_0x4 = (uintptr_t)ecx;
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + XI_BY(0x18, 0x1c) + ((int32_t)edx) * XI_BY(1, 5))) = t1;
    t2 = *(uint32_t *)&((uint8_t *)&g_1099b1d0.a_4d0[5])[(int32_t)edx];
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + 20 + ((int32_t)edx) * XI_BY(1, 5))) = t2;
    t3 = *(uint32_t *)&((uint8_t *)&g_1099b1d0.a_4d0[7])[(int32_t)edx];
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + XI_BY(0x1c, 0x24) + ((int32_t)edx) * XI_BY(1, 5))) = t3;
    t4 = *(uint32_t *)&g_1099b868[(int32_t)eax];
    *(uint32_t *)&ecx->f_5c_4 = (uint32_t)t4;
    t5 = *(uint32_t *)&g_1099b86c[(int32_t)eax];
    *(uint32_t *)&ecx->a_5c_12[0].f_4_4 = (uint32_t)t5;
    t6 = *(uint32_t *)&g_1099b870[(int32_t)eax];
    *(uint32_t *)&ecx->f_64_4 = (uint32_t)t6;
    t7 = *(uint32_t *)&g_1099b874[(int32_t)eax];
    ecx->f_68 = t7;
    t8 = *(uint32_t *)&g_1099b878[(int32_t)eax];
    ecx->f_6c = t8;
    t9 = *(uint32_t *)&g_1099b87c[(int32_t)eax];
    ecx->f_70 = t9;
    t10 = *(uint32_t *)&g_1099b880[(int32_t)eax];
    ecx->f_74 = t10;
    t11 = *(uint32_t *)&g_1099b884[(int32_t)eax];
    *(uint32_t *)&ecx->f_78 = (uint32_t)t11;
    *out_edx = t10;
    return (XI_AT(0) sqxfXformTD_Update(arg_0x4, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
L_10272b7b:;
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + XI_BY(0x18, 0x1c) + ((int32_t)edx) * XI_BY(1, 5))) = 0x3f800000u;
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + 20 + ((int32_t)edx) * XI_BY(1, 5))) = 0x42200000u;
    *(uint32_t *)&(*(uint8_t *)(r_1099b1d0 + XI_BY(0x1c, 0x24) + ((int32_t)edx) * XI_BY(1, 5))) = 0x49212200u;
    *(uint32_t *)&ecx->f_5c_4 = 0u;
    *(uint32_t *)&ecx->a_5c_12[0].f_4_4 = 0u;
    *(uint32_t *)&ecx->f_64_4 = 0u;
    *(uint32_t *)&ecx->f_78 = 0x44480000u;
    arg_0x4 = (uintptr_t)ecx;
    *out_edx = edx;
    return (XI_AT(0) sqxfXformTD_Update(arg_0x4, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_global_state_routine(a0, a1, a2) (XI_SP(a0) StAvatar_global_state_routine((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
