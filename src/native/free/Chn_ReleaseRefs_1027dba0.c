/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dba0 */
#define XI_TYPED
#include "Chn_ReleaseRefs_1027dba0.h"

/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#ifdef XI_STACK
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqObject_Release(sp, ...) (SqObject_Release)(__VA_ARGS__)
#endif
uintptr_t Chn_ReleaseRefs(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_1027dba0_2 *)arg_0x4)->f_bc == 0)
    {
        edx = in_edx;
        esi = (uintptr_t)((struct o_1027dba0_2 *)arg_0x4);
    }
    else
    {
        eax = (uintptr_t)(&((struct o_1027dba0_2 *)arg_0x4)->f_bc);
        ecx = (uintptr_t)((struct o_1027dba0_2 *)arg_0x4)->f_bc;
        esi = (uintptr_t)((struct o_1027dba0_2 *)arg_0x4);
        *out_edx = in_edx;
        (SqObject_Release(-12, (uintptr_t)((struct o_n17465 **)eax), (uintptr_t)((struct o_n17465 **)eax), &pnx_callee_ecx, out_edx), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    if (((struct o_1027dba0_v13 *)esi)->f_b8 != 0)
    {
        eax = (uintptr_t)(&((struct o_1027dba0_v13 *)esi)->f_b8);
        ecx = (uintptr_t)((struct o_1027dba0_v13 *)esi)->f_b8;
        *out_edx = edx;
        (SqObject_Release(-12, (uintptr_t)((struct o_n17465 **)eax), (uintptr_t)((struct o_n17465 **)eax), &pnx_callee_ecx, out_edx), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
    if (((struct o_1027dba0_v13 *)esi)->f_b4 == 0)
    {
        goto L_1027dbf4;
    }
    eax = (uintptr_t)(&((struct o_1027dba0_v13 *)esi)->f_b4);
    if (((((struct o_1027dba0_v13 *)esi)->f_0 >> 8u) & 2u) == 0u)
    {
        ecx = ((struct o_1027dba0_v13 *)esi)->f_0;
        goto L_1027dbf6;
    }
    *((struct o_n17465 **)eax) = 0;
L_1027dbf4:;
    return eax;
L_1027dbf6:;
    arg_0x4 = (uintptr_t)((struct o_n17465 **)eax);
    *out_edx = edx;
    SqObject_Release(-12, ecx, (uintptr_t)((struct o_n17465 **)arg_0x4), &pnx_callee_ecx, out_edx);
    return (uintptr_t)((struct o_n17465 **)eax);
    return 0u;
}

#undef SqObject_Release

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_ReleaseRefs(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Chn_ReleaseRefs((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
