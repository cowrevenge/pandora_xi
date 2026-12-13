/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel(uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb558u, 0x20eu, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (60), (uint8_t)(0u));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t5 = (SqMem_AllocZeroed(t4, 1u, 0x103bb558u, 0x218u, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t6 = machine_edx;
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
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    (SqmoFrameChannel_Apply(arg1, edi, ecx, edx), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t9;
        edx = t10;
        edi = edi + 1u;
        goto L_1029486f;
    }
L_10294881: ;
    return;
}
