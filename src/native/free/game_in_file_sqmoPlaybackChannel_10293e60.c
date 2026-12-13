/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoPlaybackChannel_10293e60.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "sqIOReadItems_10292420.h"

void game_in_file_sqmoPlaybackChannel(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb254u, 0x588u, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t2));
    *out_ecx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    sqIOReadItems(XI_CAST(unsigned char *, in_ecx), t2, 4u, t3, arg2, in_ecx, edi, t3, 0u, t3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = in_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st8(XI_PTR(unsigned char *, arg1) + (84), (uint8_t)(0u));
    *out_ecx = t4;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t7 = (SqMem_AllocZeroed(t6, 1u, 0x103bb254u, 0x58fu, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(t7));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_10293ec9;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t8;
    edx = t9;
    edi = 0u;
L_10293eb7: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-8)));
    (SqmoPlaybackChannel_Update(arg1, edi, ecx, edx), 0u);
    t10 = in_ecx;
    t11 = in_edx;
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
