/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a_10293060.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, float arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) + 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103bb254u, 0x46bu, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t3 = machine_edx;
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
    xi_stf32(XI_PTR(unsigned char *, eax * 4u + edi), (uint32_t)((float)d4));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102930c0u)(arg1, edi);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    sqMemFree(edi, 0x103bb254u, 0x470u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
