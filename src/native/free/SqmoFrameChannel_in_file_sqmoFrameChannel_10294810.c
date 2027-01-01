/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb558u, 0x20eu, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint8_t)(0u));
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t1)); pnx_callee_eax = reg_eax; t5 = (SqMem_AllocZeroed(t4, 1u, 0x103bb558u, 0x218u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(t5));
    if ((int32_t)t7 <= 0)
    {
        ecx = t7;
        edx = t6;
        goto L_10294866;
    }
    eax = 0u;
L_10294856: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
    xi_st8(XI_PTR(unsigned char *, eax + t8), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)))
    {
        eax = eax + 1u;
        goto L_10294856;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    edx = t8;
L_10294866: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) <= 0) goto L_10294881;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    edi = 0u;
L_1029486f: ;
    *out_ecx = ecx;
    *out_edx = edx;
    (SqmoFrameChannel_Apply(arg1, edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        ecx = t9;
        edx = t10;
        edi = edi + 1u;
        goto L_1029486f;
    }
L_10294881: ;
    return reg_eax;
}
