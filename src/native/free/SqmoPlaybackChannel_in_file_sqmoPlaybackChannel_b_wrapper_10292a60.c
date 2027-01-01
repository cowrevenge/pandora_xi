/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292a60 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper_10292a60.h"

/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(a0, a1, a2, a3, a4, a5) (SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b */
#ifdef XI_JUDGE32
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_10292aa0.h"
#ifdef XI_STACK
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(sp, ...) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b)(__VA_ARGS__)
#endif
uintptr_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper(void *self, struct o_10292a60_1 *arg1, uintptr_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(-16, (uintptr_t)self, arg2, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, (uintptr_t)arg1, xi_as_f32((uint32_t)arg2), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_54 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        t4 = (uintptr_t)arg1->f_4c;
        t5 = arg1->f_1c;
        t6 = arg1->f_50;
        t7 = (uintptr_t)arg1->f_40;
        *out_edx = t7;
        {
            pnx_callee_eax = reg_eax;
            (SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(t7, eax, t6, t5, t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        eax = (uintptr_t)arg1->f_40;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step
#undef SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper((void *)(uintptr_t)(a0), (struct o_10292a60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
