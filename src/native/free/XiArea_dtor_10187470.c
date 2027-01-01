/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187470 */
#define XI_TYPED
#include "XiArea_dtor_10187470.h"
#include "XiArea_Unlink_10188940.h"
#include "XiZone_DestroyChildList_10188a10.h"

uintptr_t XiArea_dtor(struct o_10187470_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    self->a_0[0] = (uintptr_t)c_103367b8;
    if ((uintptr_t)((struct o_10046380_v14 *)g_1065cb04)->f_1c4 != (uintptr_t)self)
    {
        eax = g_1065cb04;
    }
    else
    {
        eax = g_1065cb04;
        ((struct o_10046380_v14 *)eax)->f_1c4 = 0;
    }
    *out_esi = (uintptr_t)self;
    t1 = (XI_AT(-8) XiZone_DestroyChildList((uintptr_t)self, eax, reg_ebx, reg_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    {
        pnx_callee_eax = t1;
        *out_edx = t2;
        return (XiArea_Unlink((struct o_10188940_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiArea_dtor((struct o_10187470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
