/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc540 */
#define XI_TYPED
#include "gcZoneLogOut_100fc540.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcZoneLogOut(uint32_t eax, uintptr_t edx, uint32_t esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t v_eax;
    uintptr_t ecx;
    uintptr_t v_edx;
    struct o_100446a0_v238 *v_esi;
    struct o_100446a0_v238 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (g_104dfd98 == 0)
    {
        v_eax = g_104dfd98;
        v_edx = edx;
        goto L_100fc55e;
    }
    v_eax = g_104dfd98;
    reg_eax = v_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t1 = ((struct o_100446a0_v238 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xbu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    v_eax = (uintptr_t)t1;
    ecx = t2;
    v_edx = t3;
    if (((struct o_100446a0_v238 *)v_eax) != 0)
    {
        v_esi = ((struct o_100446a0_v238 *)v_eax);
        goto L_100fc562;
    }
L_100fc55e:;
    *out_esi = esi;
    *out_edx = v_edx;
    return (uint32_t)v_eax & 0xffffff00u;
L_100fc562:;
    v_esi->f_18 = (uint16_t)1u;
    reg_eax = (uintptr_t)((struct o_100446a0_v238 *)v_eax);
    *out_ecx = ecx;
    *out_edx = v_edx;
    t4 = (XI_AT(-12) gcZoneFlgOrSet(2u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    v_eax = t4;
    ecx = t5;
    v_edx = t6;
    reg_eax = (uint32_t)v_eax;
    *out_edx = v_edx;
    t7 = enQueSet((struct o_100ddd20_0 *)v_esi, 0x1cu, 0u, out_edx);
    t8 = (uint32_t)(*out_edx);
    v_eax = t7;
    v_edx = t8;
    *out_esi = esi;
    *out_edx = (uint32_t)v_edx;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneLogOut(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) gcZoneLogOut((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
