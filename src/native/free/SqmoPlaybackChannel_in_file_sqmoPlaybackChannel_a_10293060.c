/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293060 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a_10293060.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d */
#ifdef XI_JUDGE32
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#ifdef XI_STACK
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, ...) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)(__VA_ARGS__)
#endif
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
    (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10001e70_v187 *)edi), (uintptr_t)((struct o_10001e70_v187 *)edi), in_ebp, in_ebx, (uintptr_t)((struct o_10001e70_v187 *)edi), edx, in_esi, in_fswx, in_ebp, in_ebx, (uintptr_t)((struct o_10001e70_v187 *)edi), in_esi, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((uint32_t)sqMemFree(-32, (uintptr_t)((struct o_10001e70_v187 *)edi), (uintptr_t)(&g_103bb254), 0x470u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

#undef sqMemFree
#undef SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a((struct o_1027d4a0_v43 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
