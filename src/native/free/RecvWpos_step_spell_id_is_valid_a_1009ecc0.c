/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ecc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWpos_step_spell_id_is_valid_a_1009ecc0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "spell_id_is_valid_10086fc0.h"

void RecvWpos_step_spell_id_is_valid_a(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u));
    *out_ecx = t1;
    { pnx_callee_eax = in_eax; t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    if ((uint8_t)t2 == 0u) goto L_1009edbf;
    ecx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) == 0u) goto L_1009edbf;
    d4 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_stf32(XI_PTR(unsigned char *, t6 + 4u), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t6 + 8u), (float)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, t6 + 0xcu), (float)((float)d7));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u)) * 4u));
    xi_stf32(XI_PTR(unsigned char *, t9 + 0x24u), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t9 + 0x28u), (float)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, t9 + 0x2cu), (float)((float)d7));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u)) * 4u));
    t11 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u));
    xi_stf32(XI_PTR(unsigned char *, t10 + 0x44u), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t10 + 0x48u), (float)((float)d8));
    xi_st32(XI_PTR(unsigned char *, t10 + 0x4cu), (uint32_t)(cow_f2bits(d4)));
    t12 = (t10 + 0x44u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x17u));
    packet_byte_to_radians((pnx_sp0_src - 0x1cu), t12, pnx_st, pnx_top, pnx_fcw);
    d13 = xi_fpop(pnx_st, pnx_top);
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t14 + 0x14u), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t14 + 0x18u), (float)((float)d13));
    xi_st32(XI_PTR(unsigned char *, t14 + 0x1cu), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u)) * 4u));
    t16 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u));
    xi_st32(XI_PTR(unsigned char *, t15 + 0x34u), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t15 + 0x38u), (float)((float)d13));
    xi_st32(XI_PTR(unsigned char *, t15 + 0x3cu), (uint32_t)(0u));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u));
    *out_edx = t16;
    t17 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u));
    { pnx_callee_eax = (*out_eax); t18 = XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t17 * 4u))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t19 = (*out_edx);
    *out_edx = t19;
    *out_eax = XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1 + 0x14u)) * 4u))), (pnx_sp0_src - 0x0u), out_edx);
    return;
L_1009edbf: ;
    return;
}
