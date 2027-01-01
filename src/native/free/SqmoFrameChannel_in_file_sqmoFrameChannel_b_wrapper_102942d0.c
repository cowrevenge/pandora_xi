/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102942d0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_102942d0.h"

/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(a0, a1, a2, a3, a4, a5) (SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel_b */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"
#ifdef XI_STACK
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(SqmoFrameChannel_in_file_sqmoFrameChannel_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(SqmoFrameChannel_in_file_sqmoFrameChannel_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t SqmoFrameChannel_in_file_sqmoFrameChannel_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b(sp, ...) (SqmoFrameChannel_in_file_sqmoFrameChannel_b)(__VA_ARGS__)
#endif
uintptr_t SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(void *self, struct o_102942d0_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = SqmoFrameChannel_in_file_sqmoFrameChannel_b(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg2, in_esi, in_esi, 0u, in_esi, (uintptr_t)arg1, arg2, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_3c == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        t4 = (uintptr_t)arg1->f_34;
        t5 = arg1->f_1c;
        t6 = arg1->f_38;
        t7 = (uintptr_t)arg1->f_30;
        *out_edx = t7;
        SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(t7, eax, t6, t5, t4, &pnx_callee_eax);
        t8 = (*out_edx);
        eax = (uintptr_t)arg1->f_30;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step
#undef SqmoFrameChannel_in_file_sqmoFrameChannel_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper((void *)(uintptr_t)(a0), (struct o_102942d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
