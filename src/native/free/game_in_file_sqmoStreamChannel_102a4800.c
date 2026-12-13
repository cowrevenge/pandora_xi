/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoStreamChannel_102a4800.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

void game_in_file_sqmoStreamChannel(uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bd8d4u, 0x25fu, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (60), (uint8_t)(0u));
    *out_ecx = t4;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t5 = (SqMem_AllocZeroed(t4, 1u, 0x103bd8d4u, 0x261u, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t5));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_102a4858;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t6;
    edx = t7;
    edi = 0u;
L_102a4846: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    (SqmoFrameChannel_Apply(arg1, edi, ecx, edx), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t8;
        edx = t9;
        edi = edi + 1u;
        goto L_102a4846;
    }
L_102a4858: ;
    return;
}
