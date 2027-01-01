/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102945c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "sqMemFree_10276110.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x30u)) == 0u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x30u));
        *out_ecx = self;
        *out_edx = in_edx;
        sqMemFree(eax, 0x103bb558u, 0x1cdu, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x34u));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb558u, 0x1d0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x38u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x38u));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb558u, 0x1d3u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x2cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x2cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x2cu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = sqMemFree(eax, 0x103bb558u, 0x1d6u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(param_2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t10 = (SqMem_AllocZeroed(param_2, 4u, 0x103bb558u, 0x1d9u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t13 = (SqMem_AllocZeroed(param_2, 4u, 0x103bb558u, 0x1dau, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x34u), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) * param_2;
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t17 = (SqMem_AllocZeroed(t16, 4u, 0x103bb558u, 0x1dbu, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(param_1, (*out_eax), (pnx_sp0_src - 0x44u), out_ecx, out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (SqMem_AllocZeroed(param_2, 1u, 0x103bb558u, 0x1e0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x38u), (uint32_t)(eax));
    if ((int32_t)param_2 <= 0) goto L_102946b1;
    ebx = 0u;
L_102946a2: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (SqmoFrameChannel_Apply(param_1, ebx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    if ((int32_t)(ebx + 1u) < (int32_t)param_2)
    {
        ebx = ebx + 1u;
        goto L_102946a2;
    }
L_102946b1: ;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
