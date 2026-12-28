/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109e50 */
#define XI_TYPED
#include "GNString_decode_copy_10109e50.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
/* not converted yet: GNString_Decorder */
#ifdef XI_JUDGE32
#include "GNString_Decorder_10109ca0.h"
#ifdef XI_STACK
#define GNString_Decorder(sp, a0, a1, a2, a3, a4, a6, a7) (GNString_Decorder)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define GNString_Decorder(sp, a0, a1, a2, a3, a4, a6, a7) (GNString_Decorder)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void GNString_Decorder(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define GNString_Decorder(sp, ...) (GNString_Decorder)(__VA_ARGS__)
#endif
uintptr_t GNString_decode_copy(struct o_10109e50_0 *self, void *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        edx = in_edx;
        goto L_10109e76;
    }
    eax = (uintptr_t)self->f_4;
    if (((struct o_10109e50_v1 *)eax)->f_4 == 0)
    {
        goto L_10109ece;
    }
    ecx = ((struct o_10109e50_v1 *)eax)->f_4;
    if (((struct o_10109e50_v1 *)eax) == 0)
    {
        edx = in_edx;
    }
    else
    {
        if (((struct o_10109e50_v1 *)eax)->f_2 <= 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            GNString__copyData(-8, (uintptr_t)self, ecx, 0u, ecx, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
            t1 = (*out_edx);
            edx = t1;
        }
    }
L_10109e76:;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_10109e84;
    }
    eax = (uintptr_t)self->f_4;
    if (((struct o_10109e50_v1 *)eax)->f_4 == 0)
    {
        goto L_10109ece;
    }
L_10109e84:;
    if (arg1 == 0)
    {
        goto L_10109ead;
    }
    if (((struct o_1002c800_v10 *)eax) == 0)
    {
        goto L_10109e9f;
    }
    t2 = ((struct o_1002c800_v10 *)eax)->f_4;
    XI_CALL_AT(-4, (uintptr_t)arg1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    return (uintptr_t)self;
L_10109e9f:;
    XI_CALL_AT(-4, (uintptr_t)arg1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    return (uintptr_t)self;
L_10109ead:;
    if (((struct o_1002c800_v10 *)eax) == 0)
    {
        goto L_10109ec3;
    }
    t3 = ((struct o_1002c800_v10 *)eax)->f_4;
    (GNString_Decorder(-12, (uintptr_t)arg1, t3, t3, 0u, edx, &pnx_callee_ecx, out_edx), 0u);
    return (uintptr_t)self;
L_10109ec3:;
    (GNString_Decorder(-12, (uintptr_t)arg1, 0u, 0u, 0u, edx, &pnx_callee_ecx, out_edx), 0u);
L_10109ece:;
    return (uintptr_t)self;
    return eax;
}

#undef GNString__copyData
#undef GNString_Decorder

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_decode_copy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) GNString_decode_copy((struct o_10109e50_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
