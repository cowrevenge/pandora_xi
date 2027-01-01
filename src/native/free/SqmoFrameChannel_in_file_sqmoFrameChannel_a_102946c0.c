/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102946c0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoFrameChannelLoad_10294720.h"

/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#ifdef XI_STACK
#define SqmoFrameChannel_in_file_sqmoFrameChannel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(SqmoFrameChannel_in_file_sqmoFrameChannel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define SqmoFrameChannel_in_file_sqmoFrameChannel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(SqmoFrameChannel_in_file_sqmoFrameChannel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t SqmoFrameChannel_in_file_sqmoFrameChannel(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqmoFrameChannel_in_file_sqmoFrameChannel(sp, ...) (SqmoFrameChannel_in_file_sqmoFrameChannel)(__VA_ARGS__)
#endif
void SqmoFrameChannel_in_file_sqmoFrameChannel_a(uintptr_t param_1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102946c0_v27 *esi;
    struct o_102946c0_v27 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_102946c0_v27 *)(XI_AT(-16) sqmoFrameChannelLoad(0u, ((void *)(*out_ecx)), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t *)reg_ebx, reg_edi, (struct o_102946c0_v19 *)reg_esi, param_1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_102946c0_v27 *)eax) != 0)
    {
        esi = ((struct o_102946c0_v27 *)eax);
        goto L_102946d8;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)((struct o_102946c0_v27 *)eax);
        return;
    }
L_102946d8:;
    t4 = (uint32_t)esi->f_1c * (uint32_t)esi->f_24;
    *out_eax = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-28) SqMem_AllocZeroed(t4, 4u, (uintptr_t)(&g_103bb558), 0x234u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    t7 = (uint32_t)esi->f_1c * (uint32_t)esi->f_24;
    esi->f_2c = eax;
    *out_eax = eax;
    *out_ecx = t7;
    *out_edx = (uint32_t)edx;
    t8 = (XI_AT(-44) sqIOReadItems((void *)(*out_ecx), (struct o_100de9a0_0 *)param_1, eax, 4u, t7, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    ((uint32_t)SqmoFrameChannel_in_file_sqmoFrameChannel(-48, (uintptr_t)esi, reg_edi, (*out_edx), out_ecx, out_edx));
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

#undef SqmoFrameChannel_in_file_sqmoFrameChannel

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoFrameChannel_in_file_sqmoFrameChannel_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
