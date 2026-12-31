/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014220 */
#define XI_TYPED
#include "App_InitCamera_10014220.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gc_get_zone_kind_100db930.h"

uint32_t App_InitCamera(struct o_10014220_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(((uint32_t)t1 >> 8u) & 1u))
    {
        ecx = t2;
        edx = t3;
        goto L_10014256;
    }
    ecx = t2;
    edx = t3;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_1001423c;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_1001423c:;
    t4 = (uint32_t)((int16_t)((struct o_10014220_v6 *)eax)->f_40d80);
    self->a_0[0].f_4c = t4;
    g_104570e0 = t4;
    *out_eax = t4;
    t5 = ((XI_AT(-8) CYyCamMng2_CreateGlobal(edx, out_eax, out_ecx, out_edx)), (*out_eax));
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10014256:;
    if (((uint16_t)arg1) != 0u)
    {
        goto L_10014282;
    }
    *out_edx = edx;
    t6 = (gc_get_zone_kind(out_eax), (uint32_t)(*out_eax));
    t7 = (*out_edx);
    self->a_0[0].f_4c = (uint32_t)((uint32_t)((int16_t)t6));
    g_104570e0 = (uint32_t)((uint32_t)((int16_t)t6));
    *out_eax = (uint32_t)((int16_t)t6);
    t8 = ((XI_AT(-8) CYyCamMng2_CreateGlobal(edx, out_eax, out_ecx, out_edx)), (*out_eax));
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_10014282:;
    t9 = (uint32_t)((int16_t)(arg1 - 1u));
    self->a_0[0].f_4c = t9;
    g_104570e0 = t9;
    *out_eax = t9;
    t10 = ((XI_AT(-8) CYyCamMng2_CreateGlobal(edx, out_eax, out_ecx, out_edx)), (*out_eax));
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitCamera(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) App_InitCamera((struct o_10014220_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
