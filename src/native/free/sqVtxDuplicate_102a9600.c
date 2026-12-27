/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9600 */
#define XI_TYPED
#include "sqVtxDuplicate_102a9600.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: SqVtx_Create */
#ifdef XI_JUDGE32
#include "SqVtx_Create_102a9540.h"
#define SqVtx_Create(a1, a2, a3) (SqVtx_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqVtx_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqVtxDuplicate_step_sqVtxCheckFieldSize */
#ifdef XI_JUDGE32
#include "sqVtxDuplicate_step_sqVtxCheckFieldSize_102a9650.h"
#define sqVtxDuplicate_step_sqVtxCheckFieldSize(a0, a1, a2, a3, a5, a6, a7, a8) (sqVtxDuplicate_step_sqVtxCheckFieldSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void sqVtxDuplicate_step_sqVtxCheckFieldSize(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t sqVtxDuplicate(void *self, struct o_102a9600_1 *arg1, uint32_t in_eax, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102a9600_v15 *t4;
    uintptr_t t5;
    uint32_t t6;
    if (arg1 != 0)
    {
        goto L_102a962e;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)in_edx;
    t1 = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    sq_debug_printf((uintptr_t)(&g_103be7a8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be7a8));
    return 0u;
L_102a962e:;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)in_edx;
    t4 = (SqVtx_Create(out_eax, out_ecx, out_edx), ((struct o_102a9600_v15 *)(*out_eax)));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    (sqVtxDuplicate_step_sqVtxCheckFieldSize((uintptr_t)t4, (uintptr_t)arg1, 0u, 0u, (uintptr_t)t4, (uintptr_t)arg1, out_ecx, out_edx), 0u);
    return (uintptr_t)t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxDuplicate(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)sqVtxDuplicate((void *)(uintptr_t)(a0), (struct o_102a9600_1 *)(uintptr_t)(a1), (a2), (struct o_1024d5e0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
