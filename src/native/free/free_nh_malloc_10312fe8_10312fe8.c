/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312fe8 */
#define XI_TYPED
#include "free_nh_malloc_10312fe8_10312fe8.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"

/* not converted yet: free_heap_alloc_10313014 */
#ifdef XI_JUDGE32
#include "free_heap_alloc_10313014_10313014.h"
#ifdef XI_STACK
#define free_heap_alloc_10313014(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (free_heap_alloc_10313014)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define free_heap_alloc_10313014(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (free_heap_alloc_10313014)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void free_heap_alloc_10313014(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_heap_alloc_10313014(sp, ...) (free_heap_alloc_10313014)(__VA_ARGS__)
#endif
uint32_t free_nh_malloc_10312fe8(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint32_t)arg1 > 0xffffffe0u)
    {
        edx = in_edx;
        goto L_10313011;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10312fef:;
    *out_eax = eax;
    t1 = (free_heap_alloc_10313014(-8, ecx, arg1, 0u, 0u, edx, 0u, 0u, arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10313013;
    }
    eax = t1;
    edx = t2;
    if (arg2 == (uint32_t)eax)
    {
        goto L_10313013;
    }
    t3 = (free_callnewh_1031d1ae(arg1, out_eax, out_edx), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = arg1;
        edx = t4;
        goto L_10312fef;
    }
    edx = t4;
L_10313011:;
    eax = 0u;
L_10313013:;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef free_heap_alloc_10313014

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_nh_malloc_10312fe8(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) free_nh_malloc_10312fe8((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
