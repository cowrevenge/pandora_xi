/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ab20 */
#define XI_TYPED
#include "Batch_copy_block_routine_1006ab20.h"

/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
uint32_t Batch_copy_block_routine(uintptr_t self, struct o_10001e70_v183 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (g_1047bff0 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_1047bff0));
        g_1047bfb0 = 0x3f800000u;
        g_1047bff0 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047bfb4 = 0u;
        g_1047bfb8 = 0u;
        g_1047bfbc = 0u;
        g_1047bfc0 = 0u;
        g_1047bfc4 = 0x3f800000u;
        g_1047bfc8 = 0u;
        g_1047bfcc = 0u;
        g_1047bfd0 = 0u;
        g_1047bfd4 = 0u;
        g_1047bfd8 = 0x3f800000u;
        g_1047bfdc = 0u;
        g_1047bfe0 = 0u;
        g_1047bfe4 = 0u;
        g_1047bfe8 = 0u;
        g_1047bfec = 0x3f800000u;
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = ((uint32_t)fn_103134c6(-8, (uintptr_t)c_1006ac00, eax, edx, eax, ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = (uintptr_t)(&g_1047bfb0);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define Batch_copy_block_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) Batch_copy_block_routine((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
