/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StringPageDestroyAll_10152f20.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "DmsgText_IsBound_10257b30.h"
#include "StringPageDestroy_101530c0.h"

uintptr_t StringPageDestroyAll(void *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    esi = 0u;
    edi = arg_0x4;
L_10152f28:;
    if (*(uint32_t *)(r_10371da8 + ((int32_t)esi) * XI_BY(8, 12)) == edi)
    {
        goto L_10152f45;
    }
    if ((esi + 1u) < 0x1cu)
    {
        esi = esi + 1u;
        goto L_10152f28;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10152f37:;
    if ((*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
        goto L_10152f6d;
    }
    eax = (uintptr_t)(*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
    *out_edx = edx;
    return eax;
L_10152f45:;
    if ((*(struct o_10003710_t3 **)(r_10371da8 + 4 + ((int32_t)esi) * XI_BY(8, 12))) == 0)
    {
        ecx = (uintptr_t)(*(struct o_10003710_t3 **)(r_10371da8 + 4 + ((int32_t)esi) * XI_BY(8, 12)));
        edx = in_edx;
        goto L_10152f37;
    }
    ecx = (uintptr_t)(*(struct o_10003710_t3 **)(r_10371da8 + 4 + ((int32_t)esi) * XI_BY(8, 12)));
    *out_edx = in_edx;
    t1 = DmsgText_IsBound((struct o_10005a40_v6916 *)((struct o_10003710_t3 *)ecx), (*out_eax), (uintptr_t)((struct o_10003710_t3 *)ecx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_10152f37;
    }
    edx = t3;
    *out_eax = arg2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (DmsgText_GetCellCol0(arg2, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10152f6d:;
    arg_0x4 = eax;
    *out_edx = edx;
    return StringPageDestroy(((void *)ecx), arg2, eax, (struct o_101530c0_4 *)arg_0x4, &pnx_callee_eax, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageDestroyAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)StringPageDestroyAll((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
