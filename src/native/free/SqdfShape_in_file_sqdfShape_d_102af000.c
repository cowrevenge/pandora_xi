/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af000 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "SqdfShape_in_file_sqdfShape_b_102aef20.h"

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
uintptr_t SqdfShape_in_file_sqdfShape_d(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-12) SqdfShape_in_file_sqdfShape_b((struct o_102aef20_0 *)(*((struct o_n17975 **)arg1)), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if ((*((struct o_n17975 **)arg1)) != 0)
    {
        eax = (uintptr_t)(*((struct o_n17975 **)arg1));
        ecx = t1;
        edx = t2;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bf324), 0x86u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        *((struct o_n17975 **)arg1) = 0;
    }
    *((struct o_n17975 **)arg1) = 0;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape_d(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqdfShape_in_file_sqdfShape_d((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
