/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b750 */
#define XI_TYPED
#include "FDtDataSet_do_AllocFromPool0_1010b750.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

/* not converted yet: FDtDataSet_parse */
#ifdef XI_JUDGE32
#include "FDtDataSet_parse_1010b200.h"
#ifdef XI_STACK
#define FDtDataSet_parse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(FDtDataSet_parse)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define FDtDataSet_parse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(FDtDataSet_parse)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t FDtDataSet_parse(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtDataSet_parse(sp, ...) (FDtDataSet_parse)(__VA_ARGS__)
#endif
uintptr_t FDtDataSet_do_AllocFromPool0(uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    void *t1;
    uint32_t t2;
    struct o_1010b750_t3 *t3;
    uint32_t t4;
    uint32_t *t5;
    uintptr_t t6;
    t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0(0x70u, in_ebp, in_ebx, in_edi, in_esi, out_eax, out_ecx, out_edx)), ((void *)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((void *)eax);
        *out_edx = arg1;
        t3 = ((struct o_1010b750_t3 *)FDtDataSet_parse(-12, 0x0u, (uintptr_t)((void *)eax), arg1, arg2, in_ebp, in_ebx, in_edi, (uint32_t)edx, in_esi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t4 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
    if (((struct o_1010b750_v31 *)eax)->f_4 == 0u)
    {
        *out_edx = (uintptr_t)((struct o_1010b750_v31 *)eax)->f_0;
        t5 = ((struct o_1010b750_v31 *)eax)->f_0;
        XI_CALL_AT(0, (uintptr_t)(*t5), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1010b750_v31 *)eax), (uintptr_t)1u);
        t6 = (*out_edx);
        eax = 0u;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef FDtDataSet_parse

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do_AllocFromPool0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtDataSet_do_AllocFromPool0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
