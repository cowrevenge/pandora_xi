/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa8b0 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_OnZoneChange_101fa8b0.h"
#include "YkWndMapMain_Close_101fa420.h"

uintptr_t YkWndMapMain_YkWndMapMain_OnZoneChange(struct o_101fa8b0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100030c0_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    g_106638a0 = (uint8_t)((uint8_t)arg1);
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((XI_AT(-12) YkWndMapMain_Close((struct o_101fa420_0 *)self, (in_eax & 0xffffff00u) | ((uint8_t)arg1), (*out_edx), 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t1 = (*out_edx);
        if (self->f_8 == 0)
        {
            edx = t1;
        }
        else
        {
            eax = (uintptr_t)self->f_8;
            edx = t1;
            ((struct o_100617b0_v36 *)eax)->f_7c = 0u;
        }
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t2 = self->f_0;
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_OnZoneChange(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndMapMain_YkWndMapMain_OnZoneChange((struct o_101fa8b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
