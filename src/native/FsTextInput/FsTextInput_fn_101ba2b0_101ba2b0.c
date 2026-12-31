/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba2b0 */
#define XI_TYPED
#include "FsTextInput_fn_101ba2b0_101ba2b0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsTextInputSubA_wraps_ClearBufferA */
#ifdef XI_JUDGE32
#include "FsTextInputSubA_wraps_ClearBufferA_101ba330.h"
#ifdef XI_STACK
#define FsTextInputSubA_wraps_ClearBufferA(sp, a0, a1, a3) (FsTextInputSubA_wraps_ClearBufferA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define FsTextInputSubA_wraps_ClearBufferA(sp, a0, a1, a3) (FsTextInputSubA_wraps_ClearBufferA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void FsTextInputSubA_wraps_ClearBufferA(uintptr_t, uintptr_t, uintptr_t *);
#define FsTextInputSubA_wraps_ClearBufferA(sp, ...) (FsTextInputSubA_wraps_ClearBufferA)(__VA_ARGS__)
#endif
uintptr_t FsTextInput_fn_101ba2b0(struct o_101a8b50_v2 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (FsTextInputSubA_wraps_ClearBufferA(-8, (uintptr_t)self, edx, out_edx), 0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef FsTextInputSubA_wraps_ClearBufferA

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101ba2b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FsTextInput_fn_101ba2b0((struct o_101a8b50_v2 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
