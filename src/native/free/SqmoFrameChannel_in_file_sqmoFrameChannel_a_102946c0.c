/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102946c0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqIOReadItems_10292420.h"

/* not converted yet: sqmoFrameChannelLoad */
#ifdef XI_JUDGE32
#include "sqmoFrameChannelLoad_10294720.h"
#ifdef XI_STACK
#define sqmoFrameChannelLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(sqmoFrameChannelLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define sqmoFrameChannelLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(sqmoFrameChannelLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t sqmoFrameChannelLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmoFrameChannelLoad(sp, ...) (sqmoFrameChannelLoad)(__VA_ARGS__)
#endif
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
void SqmoFrameChannel_in_file_sqmoFrameChannel_a(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102946c0_v16 *iVar1;
    uintptr_t uVar2;
    iVar1 = ((struct o_102946c0_v16 *)sqmoFrameChannelLoad(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1024d870_v256 *)(*out_eax)), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, in_edi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_edi));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar2 = ((XI_AT(-28) SqMem_AllocZeroed(((int32_t)iVar1->f_1c) * ((int32_t)iVar1->f_24), 4, (uintptr_t)(&g_103bb558), 0x234, 0u, 0u, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar1->f_2c = uVar2;
    *out_eax = (XI_AT(-44) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)param_1, uVar2, 4, ((int32_t)iVar1->f_1c) * ((int32_t)iVar1->f_24), in_edi, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = ((uint32_t)SqmoFrameChannel_in_file_sqmoFrameChannel(-48, (uintptr_t)iVar1, in_edi, (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (uintptr_t)iVar1;
    return;
}

#undef sqmoFrameChannelLoad
#undef SqmoFrameChannel_in_file_sqmoFrameChannel

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoFrameChannel_in_file_sqmoFrameChannel_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
