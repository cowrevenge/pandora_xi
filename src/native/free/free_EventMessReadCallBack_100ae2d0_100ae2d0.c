/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae2d0 */
#define XI_TYPED
#include "free_EventMessReadCallBack_100ae2d0_100ae2d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "operator_delete_10311bf0.h"

uintptr_t free_EventMessReadCallBack_100ae2d0(void *self, struct o_10001e70_v187 *arg1, uint32_t arg2, uint8_t *arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100ae2d0_v13 *t5;
    uint32_t t6;
    if (((int32_t)arg2) >= 0)
    {
        goto L_100ae2f9;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (ErrorReport_NoOpVarargsA(), 0u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)arg1;
    *out_edx = t2;
    t3 = (XI_AT(-16) operator_delete((uintptr_t)arg1, out_eax, out_ecx));
    t4 = (uint32_t)(*out_edx);
    *arg3 = (uint8_t)0xffu;
    *out_edx = t4;
    return t3;
L_100ae2f9:;
    *out_eax = in_eax;
    t5 = ((struct o_100ae2d0_v13 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(arg2 + 0x5dcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)t5;
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t5->a_1[(int32_t)arg2] = (uint8_t)0u;
    *out_edx = arg2;
    (XI_AT(-28) operator_delete((uintptr_t)arg1, out_eax, out_ecx));
    t6 = (uint32_t)(*out_edx);
    *arg3 = (uint8_t)1u;
    g_10489908 = (struct o_10003710_t3 *)t5;
    *out_edx = t6;
    return (uintptr_t)arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EventMessReadCallBack_100ae2d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) free_EventMessReadCallBack_100ae2d0((void *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
