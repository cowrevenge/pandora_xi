/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152f20 */
#define XI_TYPED
#include "StringPageDestroyAll_10152f20.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "DmsgText_IsBound_10257b30.h"

/* not converted yet: StringPageDestroy */
#ifdef XI_JUDGE32
#include "StringPageDestroy_101530c0.h"
#ifdef XI_STACK
#define StringPageDestroy(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(StringPageDestroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define StringPageDestroy(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(StringPageDestroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t StringPageDestroy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define StringPageDestroy(sp, ...) (StringPageDestroy)(__VA_ARGS__)
#endif
void StringPageDestroyAll(struct o_1006eb70_5 *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (*out_eax);
    struct o_1006eb70_5 *ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1006eb70_5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    esi = 0u;
    edi = (uint32_t)arg_0x4;
L_10152f28:;
    if (g_10371da8.a_0[(int32_t)((uint32_t)esi)].f_0 == edi)
    {
        goto L_10152f45;
    }
    if (((uint32_t)esi + 1u) < 0x1cu)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10152f28;
    }
    ecx = self;
    edx = in_edx;
L_10152f37:;
    if (g_10578548[(int32_t)edi] != 0)
    {
        eax = g_10578548[(int32_t)edi];
        goto L_10152f6d;
    }
    eax = g_10578548[(int32_t)edi];
    *out_edx = edx;
    return;
L_10152f45:;
    if (((struct o_10371dac *)&g_10371da8.a_0[0].f_4)->a_0[(int32_t)((uint32_t)esi)].f_0 == 0)
    {
        ecx = ((struct o_10371dac *)&g_10371da8.a_0[0].f_4)->a_0[(int32_t)((uint32_t)esi)].f_0;
        edx = in_edx;
        goto L_10152f37;
    }
    ecx = ((struct o_10371dac *)&g_10371da8.a_0[0].f_4)->a_0[(int32_t)((uint32_t)esi)].f_0;
    *out_edx = in_edx;
    t1 = DmsgText_IsBound((struct o_100493f0_v7 *)ecx, eax, (uintptr_t)ecx);
    t2 = ((struct o_1006eb70_5 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10152f37;
    }
    edx = t3;
    *out_eax = arg2;
    *out_edx = edx;
    t4 = ((XI_AT(-16) DmsgText_GetCellCol0(arg2, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10152f6d:;
    arg_0x4 = eax;
    *out_edx = edx;
    StringPageDestroy(-8, (uintptr_t)ecx, arg_0x8, eax, arg_0x4, out_eax, out_edx);
    return;
}

#undef StringPageDestroy

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageDestroyAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) StringPageDestroyAll((struct o_1006eb70_5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
