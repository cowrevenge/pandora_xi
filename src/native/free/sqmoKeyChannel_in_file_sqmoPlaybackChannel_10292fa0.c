/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannel_in_file_sqmoPlaybackChannel_10292fa0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

uint32_t sqmoKeyChannel_in_file_sqmoPlaybackChannel(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) goto L_10292ff1;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_10292fc8;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, arg2), arg1, arg2, in_eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, arg1, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 4u + t1)));
    return t1;
L_10292fc8: ;
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t3 = sq_debug_printf(0x103b379cu, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = sq_debug_printf(0x103bb444u, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return t6;
L_10292ff1: ;
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = sq_debug_printf(0x103b379cu, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = sq_debug_printf(0x103bb430u, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return t11;
    return 0u;
}
