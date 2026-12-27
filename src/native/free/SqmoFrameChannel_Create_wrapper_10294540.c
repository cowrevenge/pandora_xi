/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294540 */
#define XI_TYPED
#include "SqmoFrameChannel_Create_wrapper_10294540.h"

/* not converted yet: SqmoFrameChannel_Create */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_Create_10293fa0.h"
#ifdef XI_STACK
#define SqmoFrameChannel_Create(sp, a0, a1, a3, a4, a5) (SqmoFrameChannel_Create)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define SqmoFrameChannel_Create(sp, a0, a1, a3, a4, a5) (SqmoFrameChannel_Create)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void SqmoFrameChannel_Create(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoFrameChannel_Create(sp, ...) (SqmoFrameChannel_Create)(__VA_ARGS__)
#endif
/* not converted yet: SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper */
#ifdef XI_JUDGE32
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper_10294570.h"
#ifdef XI_STACK
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(sp, ...) (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper)(__VA_ARGS__)
#endif
void SqmoFrameChannel_Create_wrapper(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10294540_v5 *uVar1;
    uVar1 = (SqmoFrameChannel_Create(-4, (uint32_t)(*out_ecx), (*out_edx), out_eax, &pnx_callee_ecx, out_edx), ((struct o_10294540_v5 *)(*out_eax)));
    (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(-24, (uintptr_t)uVar1, param_1, param_2, param_3, param_4, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef SqmoFrameChannel_Create
#undef SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoFrameChannel_Create_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
