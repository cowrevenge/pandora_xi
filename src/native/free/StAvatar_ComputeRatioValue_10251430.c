/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"

uint32_t StAvatar_ComputeRatioValue(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    if (arg1 == 0u) goto L_102514ab;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1)) & 0x10u) == 0u) goto L_102514ab;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    Mdl_GetEntryTable((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t1 = arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) * 0xc0u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) * 0xc0u + 0xacu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) * 0xc0u + 0xb8u)) + 0x20u))) / (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) * 0xc0u + 0xb8u)) + 0x24u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    { pnx_callee_eax = t1; t3 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); t7 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), t6, reg_ebx, reg_edi, reg_esi, 0u, t6, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), t6, t3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(t7));
    return 0u;
L_102514ab: ;
    return 0xffffffffu;
}
