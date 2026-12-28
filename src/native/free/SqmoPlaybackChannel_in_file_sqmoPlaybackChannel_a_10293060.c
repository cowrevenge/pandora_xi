/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a_10293060.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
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
double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) + 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb254u, 0x46bu, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) < 0)
    {
        eax = 0u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        edx = t3;
        edi = t2;
        goto L_10293099;
    }
    eax = 0u;
    edx = t3;
    edi = t2;
L_1029308a: ;
    d4 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, eax * 4u + edi), (float)((float)d4));
    if ((int32_t)(eax + 1u) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = eax + 1u;
        goto L_1029308a;
    }
    eax = eax + 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10293099: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, edi, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    sqMemFree(edi, 0x103bb254u, 0x470u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
