/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c890 */
#define XI_TYPED
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: Mem_AllocFromArea */
#ifdef XI_JUDGE32
#include "Mem_AllocFromArea_10028fd0.h"
#ifdef XI_STACK
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mem_AllocFromArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mem_AllocFromArea(sp, ...) (Mem_AllocFromArea)(__VA_ARGS__)
#endif
uintptr_t Mem_AllocDefault(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = ((uint32_t)Mem_AllocFromArea(-12, (*out_ecx), arg1, 4u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef Mem_AllocFromArea

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_AllocDefault(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Mem_AllocDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
