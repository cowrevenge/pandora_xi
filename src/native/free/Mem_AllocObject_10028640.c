/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028640 */
#define XI_TYPED
#include "Mem_AllocObject_10028640.h"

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
uintptr_t Mem_AllocObject(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    struct o_10028640_v19 *t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_10456fa8 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_10456fa8));
        g_10456fac = (uintptr_t)c_103299f0;
        g_10456fa8 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        ((uint32_t)fn_103134c6(-8, (uintptr_t)c_100286a0, eax, edx, eax, ecx, &pnx_callee_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    t2 = ((struct o_10028640_v19 *)Mem_AllocFromArea(-12, (*out_ecx), (uint32_t)arg1 + 4u, arg2, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        goto L_10028689;
    }
    eax = (uintptr_t)t2;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return eax;
L_10028689:;
    t4 = g_10456fac;
    ((struct o_10028640_v19 *)eax)->f_0 = t4;
    *out_edx = t4;
    return (uintptr_t)(&((struct o_10028640_v19 *)eax)->p_4);
    return eax;
}

#undef Mem_AllocFromArea
#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_AllocObject(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) Mem_AllocObject((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
