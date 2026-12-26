/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoStreamChannel_102a4800.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

void game_in_file_sqmoStreamChannel(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bd8d4u, 0x25fu, 0u, 0u, edi, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (60), (uint8_t)(0u));
    *out_ecx = t4;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (SqMem_AllocZeroed(t4, 1u, 0x103bd8d4u, 0x261u, 0u, 0u, edi, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t5));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_102a4858;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t6;
    edx = t7;
    edi = 0u;
L_102a4846: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (SqmoFrameChannel_Apply(arg1, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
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
