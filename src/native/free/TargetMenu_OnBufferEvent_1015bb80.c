/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bb80 */
#define XI_TYPED
#include "TargetMenu_OnBufferEvent_1015bb80.h"
#include "TargetMenu_ResetState_1015afa0.h"

/* not converted yet: TargetMenu_RotateBufferOnce */
#ifdef XI_JUDGE32
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"
#ifdef XI_STACK
#define TargetMenu_RotateBufferOnce(sp, a0, a1, a3, a4, a5) (TargetMenu_RotateBufferOnce)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TargetMenu_RotateBufferOnce(sp, a0, a1, a3, a4, a5) (TargetMenu_RotateBufferOnce)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TargetMenu_RotateBufferOnce(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_RotateBufferOnce(sp, ...) (TargetMenu_RotateBufferOnce)(__VA_ARGS__)
#endif
uintptr_t TargetMenu_OnBufferEvent(uint32_t arg2, struct o_1015bb80_1 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_10001cc0_1 **ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001cc0_1 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0x1400u)
    {
        goto L_1015bbab;
    }
    t1 = (TargetMenu_RotateBufferOnce(-8, (uintptr_t)arg3, in_edx, out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10159ff0, 0x7u, (uintptr_t)t1, (uintptr_t)t2, (uintptr_t)(*out_edx), 2u, (uintptr_t)arg3, (uintptr_t)1u);
    t5 = (*out_edx);
    arg3->f_15a9 = (uint8_t)1u;
    *out_edx = t5;
    return t4;
L_1015bbab:;
    if (arg3->f_150c == 0)
    {
        eax = arg2;
        edx = (uint32_t)in_edx;
    }
    else
    {
        ecx = arg3->f_150c;
        *out_eax = (uintptr_t)(*ecx);
        *out_edx = in_edx;
        t6 = *ecx;
        t7 = XI_CALL_AT(-4, (uintptr_t)t6->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_eax = eax;
    t9 = (XI_AT(-8) TargetMenu_ResetState((struct o_1015afa0_0 *)arg3, 0u, out_edx));
    t10 = (uint32_t)(*out_edx);
    arg3->f_15a9 = (uint8_t)1u;
    *out_edx = t10;
    return t9;
}

#undef TargetMenu_RotateBufferOnce

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_OnBufferEvent(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) TargetMenu_OnBufferEvent((a0), (struct o_1015bb80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
