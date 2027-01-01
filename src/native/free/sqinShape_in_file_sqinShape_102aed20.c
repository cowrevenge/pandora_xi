/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aed20 */
#define XI_TYPED
#include "sqinShape_in_file_sqinShape_102aed20.h"
#include "sqinShape_Clear_102aeca0.h"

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
uintptr_t sqinShape_in_file_sqinShape(void *self, struct o_n18820 **arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        ((XI_AT(-12) sqinShape_Clear((uintptr_t)(*arg1), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        if ((*arg1) == 0)
        {
            eax = (uintptr_t)(*arg1);
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)(*arg1);
            ecx = t1;
            edx = t2;
            *out_edx = edx;
            t3 = ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bf234), 0x73u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t4 = (uint32_t)(*out_edx);
            eax = t3;
            edx = t4;
        }
        *arg1 = 0;
    }
    *out_edx = edx;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShape_in_file_sqinShape(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) sqinShape_in_file_sqinShape((void *)(uintptr_t)(a0), (struct o_n18820 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
