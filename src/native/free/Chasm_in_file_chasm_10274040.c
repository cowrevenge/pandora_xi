/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274040 */
#define XI_TYPED
#include "Chasm_in_file_chasm_10274040.h"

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
uint32_t Chasm_in_file_chasm(void *self, struct o_100013c0_t3 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)c_10274020, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = ((uint32_t)sqMemFree(-28, t1, (uintptr_t)(&g_103b24f4), 0x1edu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    arg1->f_0 = 0u;
    *out_edx = t6;
    return t5;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_in_file_chasm(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) Chasm_in_file_chasm((void *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
