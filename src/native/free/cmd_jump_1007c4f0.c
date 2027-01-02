/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c4f0 */
#define XI_TYPED
#include "cmd_jump_1007c4f0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "player_is_camping_flag_100882c0.h"

void cmd_jump(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_10485f7a.f_0_2 != 0u)
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_1007c502;
    }
    {
        *out_eax = -param_3;
        return;
    }
L_1007c502:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        goto L_1007c517;
    }
    {
        *out_eax = -param_3;
        return;
    }
L_1007c517:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = player_is_camping_flag((uint32_t)eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1007c55e;
    }
    t4 = (uint32_t)(XI_AT(-12) YkMyroom_fn_101cc0d0((*out_ecx), 0x77u, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1007c55e;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170 == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_1007c554;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    ecx = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
    if (ecx == 1u)
    {
        goto L_1007c554;
    }
    *out_edx = edx;
    {
        *out_eax = -param_3;
        return;
    }
L_1007c554:;
    t6 = ((struct o_1007c4f0_v32 *)eax)->a_0[9].f_1c_4;
    ((struct o_1007c4f0_v32 *)eax)->a_0[9].f_1c_4 = (uint32_t)((uint32_t)t6 | 0x400000u);
L_1007c55e:;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_jump(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_jump((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
