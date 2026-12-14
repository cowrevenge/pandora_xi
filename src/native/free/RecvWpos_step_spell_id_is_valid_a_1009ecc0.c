/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ecc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWpos_step_spell_id_is_valid_a_1009ecc0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "spell_id_is_valid_10086fc0.h"

void RecvWpos_step_spell_id_is_valid_a(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d4;
    double d5;
    double d7;
    double d8;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t9;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t2 = (spell_id_is_valid(t1, in_eax, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    if ((uint8_t)t2 == 0u) goto L_1009edbf;
    ecx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0u) goto L_1009edbf;
    d4 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t6) + (8), (uint32_t)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, t6) + (12), (uint32_t)((float)d7));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
    xi_stf32(XI_PTR(unsigned char *, t9) + (36), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t9) + (40), (uint32_t)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, t9) + (44), (uint32_t)((float)d7));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
    t11 = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    xi_stf32(XI_PTR(unsigned char *, t10) + (68), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t10) + (72), (uint32_t)((float)d8));
    xi_st32(XI_PTR(unsigned char *, t10) + (76), (uint32_t)(cow_f2bits(d4)));
    t12 = (t10 + 0x44u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (23));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    packet_byte_to_radians(t12, &pnx_callee_st, &pnx_callee_top, 0u);
    d13 = xi_fpop(pnx_st, pnx_top);
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t14) + (20), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t14) + (24), (uint32_t)((float)d13));
    xi_st32(XI_PTR(unsigned char *, t14) + (28), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
    t16 = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, t15) + (52), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t15) + (56), (uint32_t)((float)d13));
    xi_st32(XI_PTR(unsigned char *, t15) + (60), (uint32_t)(0u));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    *out_edx = t16;
    t17 = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    t18 = (XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t17 * 4u))), in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t17 * 4u))), in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t19 = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t19;
    XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u))), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1009edbf: ;
    return;
}
