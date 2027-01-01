/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a42d0 */
#define XI_TYPED
#include "fn_102a42d0_102a42d0.h"

/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(a0, a1, a2, a3, a4, a5) (SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_102a4330 */
#ifdef XI_JUDGE32
#include "fn_102a4330_102a4330.h"
#ifdef XI_STACK
#define fn_102a4330(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(fn_102a4330)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define fn_102a4330(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(fn_102a4330)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t fn_102a4330(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_102a4330(sp, ...) (fn_102a4330)(__VA_ARGS__)
#endif
uintptr_t fn_102a42d0(struct o_102a42d0_0 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    struct o_102a42d0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = (uintptr_t)arg1->f_2c;
    t2 = arg1->f_24;
    t3 = arg1->f_2c->f_3c;
    t4 = fn_102a4330(0, 0x0u, in_ebp, in_ebx, in_edi, 0u, in_esi, in_ebx, in_edi, in_esi, (uintptr_t)arg1, arg2, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (arg1->f_28 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ebp = t2;
        esi = (uintptr_t)t3;
        t7 = ((uint32_t)ebp * 4u) + ((struct o_102a42d0_t3 *)esi)->f_34;
        t8 = arg1->f_1c;
        t9 = (uint32_t)ebp + ((struct o_102a42d0_t3 *)esi)->f_38;
        t10 = ((uint32_t)ebp * 4u) + ((struct o_102a42d0_t3 *)esi)->f_30;
        *out_edx = t9;
        SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(t10, eax, t9, t8, t7, &pnx_callee_eax);
        t11 = (uint32_t)(*out_edx);
        eax = ((uint32_t)ebp * 4u) + ((struct o_102a42d0_t3 *)esi)->f_30;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step
#undef fn_102a4330

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a42d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_102a42d0((struct o_102a42d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
