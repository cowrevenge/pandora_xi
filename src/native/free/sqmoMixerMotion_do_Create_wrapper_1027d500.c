/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotion_do_Create_wrapper_1027d500.h"
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"

uint32_t sqmoMixerMotion_do_Create_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (SqmoPlaybackChannel_Create_wrapper(t4, t3, t2, t1, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t6;
        edi = t5;
    }
    else
    {
        edi = t5;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            goto L_1027d544;
        }
        eax = 0u;
L_1027d530: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (76))), (uint32_t)(t7));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
        {
            eax = eax + 1u;
            goto L_1027d530;
        }
        eax = eax + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    }
L_1027d544: ;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, arg2, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), edi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return edi;
    return eax;
}
