/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoPlaybackChannel_10293e60.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "sqIOReadItems_10292420.h"

void game_in_file_sqmoPlaybackChannel(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb254u, 0x588u, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t2));
    *out_ecx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, t2, 4u, t3, edi, t3, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st8(XI_PTR(unsigned char *, arg1) + (84), (uint8_t)(0u));
    *out_ecx = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x18u;
    t7 = (SqMem_AllocZeroed(t6, 1u, 0x103bb254u, 0x58fu, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(t7));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_10293ec9;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t8;
    edx = t9;
    edi = 0u;
L_10293eb7: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    (SqmoPlaybackChannel_Update(arg1, edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t10;
        edx = t11;
        edi = edi + 1u;
        goto L_10293eb7;
    }
L_10293ec9: ;
    return;
}
