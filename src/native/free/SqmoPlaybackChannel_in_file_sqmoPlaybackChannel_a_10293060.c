/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293060 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a_10293060.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(struct o_1027d4a0_v43 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, float arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d4;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    float *t2;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg1->f_1c + 1u;
    *out_edx = in_edx;
    t2 = ((XI_AT(-28) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bb254), 0x46bu, in_ebp, in_ebx, edi, in_esi, &pnx_callee_eax, out_ecx, out_edx)), ((float *)pnx_callee_eax));
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_1c) < 0)
    {
        eax = 0u;
        ecx = arg1->f_1c;
        edx = t3;
        edi = (uintptr_t)t2;
        goto L_10293099;
    }
    eax = 0u;
    edx = t3;
    edi = (uintptr_t)t2;
L_1029308a:;
    d4 = (double)arg_0x8;
    ((float *)edi)[(int32_t)eax] = (float)((float)d4);
    if (((int32_t)(eax + 1u)) <= ((int32_t)arg1->f_1c))
    {
        eax = eax + 1u;
        goto L_1029308a;
    }
    eax = eax + 1u;
    ecx = arg1->f_1c;
L_10293099:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-20) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10001520_v178 *)edi), (uintptr_t)((struct o_10001520_v178 *)edi), in_ebp, in_ebx, (uintptr_t)((struct o_10001520_v178 *)edi), edx, in_esi, in_fswx, in_ebp, in_ebx, (uintptr_t)((struct o_10001520_v178 *)edi), (struct o_1027d4a0_v43 *)in_esi, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    (XI_AT(-32) sqMemFree((uintptr_t)((struct o_10001520_v178 *)edi), (uintptr_t)(&g_103bb254), 0x470u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a((struct o_1027d4a0_v43 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
