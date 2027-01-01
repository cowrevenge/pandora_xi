/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259280 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_a_10259280.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void XiAtelMess_MesDecode_step_ctor_a_step_Append_a(struct o_10259280_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10259280_v2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_10259280_v2 *)(XI_AT(0) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_10259280_v2 *)eax)->f_4 = 0u;
        ((struct o_10259280_v2 *)eax)->f_8 = 4u;
        ((struct o_10259280_v2 *)eax)->f_c = 0u;
        ((struct o_10259280_v2 *)eax)->f_10 = 0u;
        ((struct o_10259280_v2 *)eax)->f_0 = (uintptr_t)c_1033ceb4;
        esi = (uintptr_t)((struct o_10259280_v2 *)eax);
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = DmsgText_Append((struct o_10259120_0 *)self, (struct o_100141c0_0 *)((struct o_10259280_v15 *)esi), out_edx);
    t4 = (*out_edx);
    if (self->f_0 != 1u)
    {
        eax = t3;
        edx = t4;
        goto L_102592fe;
    }
    edx = t4;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_10259304;
    }
    eax = (uintptr_t)self->f_4;
L_102592ce:;
    if (((struct o_10259280_v20 *)eax)->f_8 == 2u)
    {
        goto L_102592db;
    }
    ecx = ((struct o_10259280_v20 *)eax)->f_8;
    if (ecx != 3u)
    {
        goto L_102592e2;
    }
L_102592db:;
    if (((struct o_10259280_v20 *)eax)->f_10 == 0)
    {
        goto L_102592f2;
    }
L_102592e2:;
    if (((struct o_10259280_v20 *)eax)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_10259280_v20 *)eax)->f_4;
        goto L_102592ce;
    }
    eax = (uintptr_t)((struct o_10259280_v20 *)eax)->f_4;
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)self, out_eax);
    return;
    return;
L_102592f2:;
    ((struct o_10259280_v15 *)esi)->f_c = (uintptr_t)((struct o_10259280_v20 *)eax);
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)self, out_eax);
    return;
    return;
L_102592fe:;
    self->f_0 = 1u;
L_10259304:;
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)self, out_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_Append_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiAtelMess_MesDecode_step_ctor_a_step_Append_a((struct o_10259280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
