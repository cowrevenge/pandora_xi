/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ecc0 */
#define XI_TYPED
#include "RecvWpos_step_spell_id_is_valid_a_1009ecc0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "spell_id_is_valid_10086fc0.h"

void RecvWpos_step_spell_id_is_valid_a(struct o_1009ecc0_0 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d13;
    double d4;
    double d5;
    double d7;
    double d8;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t6;
    uintptr_t t9;
    t1 = arg1->f_14;
    *out_ecx = t1;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1009edbf;
    }
    ecx = t3;
    if (arg1->f_10 == 0u)
    {
        goto L_1009edbf;
    }
    d4 = (double)((float)((double)arg1->f_c));
    d5 = (double)arg1->f_4;
    t6 = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    d7 = (double)arg1->f_c;
    d8 = (double)arg1->f_8;
    *(float *)&((struct o_10077950_v12 *)t6)->f_4 = (float)((float)d5);
    ((struct o_10077950_v12 *)t6)->f_8 = (float)((float)d8);
    ((struct o_10077950_v12 *)t6)->f_c = (float)((float)d7);
    t9 = g_10480af0.a_0[arg1->f_14];
    ((struct o_10077950_v12 *)t9)->f_24 = (float)((float)d5);
    ((struct o_10077950_v12 *)t9)->f_28 = (float)((float)d8);
    ((struct o_10077950_v12 *)t9)->f_2c = (float)((float)d7);
    t10 = g_10480af0.a_0[arg1->f_14];
    t11 = arg1->f_14;
    ((struct o_10077950_v12 *)t10)->f_44 = (float)((float)d5);
    ((struct o_10077950_v12 *)t10)->f_48 = (float)((float)d8);
    ((struct o_10077950_v12 *)t10)->f_4c = (uint32_t)cow_f2bits(d4);
    t12 = ((uint32_t)(t10 + 0x44u) & 0xffffff00u) | arg1->f_17;
    packet_byte_to_radians(t12, pnx_st, pnx_top, pnx_fcw);
    d13 = xi_fpop(pnx_st, pnx_top);
    t14 = g_10480af0.a_0[arg1->f_14];
    *(uint32_t *)&((struct o_10077950_v12 *)t14)->f_14 = 0u;
    ((struct o_10077950_v12 *)t14)->f_18 = (float)((float)d13);
    *(uint32_t *)&((struct o_10077950_v12 *)t14)->f_1c = 0u;
    t15 = g_10480af0.a_0[arg1->f_14];
    t16 = arg1->f_14;
    *(uint32_t *)&((struct o_10077950_v12 *)t15)->f_34 = 0u;
    ((struct o_10077950_v12 *)t15)->f_38 = (float)((float)d13);
    *(uint32_t *)&((struct o_10077950_v12 *)t15)->f_3c = 0u;
    *out_eax = arg1->f_14;
    *out_edx = t16;
    t17 = arg1->f_14;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-24) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)g_10480af0.a_0[(int32_t)t17], reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (struct o_10092c20_1 *)reg_edi, reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    *out_edx = t19;
    *out_eax = (XI_AT(0) XiAtelBuff_ReqExecHitCheck((struct o_1008f2a0_0 *)g_10480af0.a_0[arg1->f_14], out_edx));
    return;
L_1009edbf:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWpos_step_spell_id_is_valid_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
