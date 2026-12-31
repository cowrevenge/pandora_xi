/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb558u, 0x20eu, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (60), (uint8_t)(0u));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (SqMem_AllocZeroed(t4, 1u, 0x103bb558u, 0x218u, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t5));
    if ((int32_t)t7 <= 0)
    {
        ecx = t7;
        edx = t6;
        goto L_10294866;
    }
    eax = 0u;
L_10294856: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st8(XI_PTR(unsigned char *, eax + t8), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = eax + 1u;
        goto L_10294856;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    edx = t8;
L_10294866: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_10294881;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    edi = 0u;
L_1029486f: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (SqmoFrameChannel_Apply(arg1, edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t9;
        edx = t10;
        edi = edi + 1u;
        goto L_1029486f;
    }
L_10294881: ;
    return (uint32_t)(eax);
}
