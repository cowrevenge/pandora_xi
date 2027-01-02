/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176fb0 */
#define XI_TYPED
#include "YmResource_EnableEffect_10176fb0.h"
#include "VCalibrate2_es_anmo_10179430.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t YmResource_EnableEffect(struct o_10176fb0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_10176fb0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    g_10621b38 = t1;
    if (self->f_20 == 0x656e7566u)
    {
        eax = self->f_20;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = reg_eax;
            t3 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_10176fb0_t3 *)pnx_callee_eax));
        }
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = ((XI_AT(-16) VCalibrate2_es_anmo_10179430((struct o_10179430_0 *)g_10631f24, reg_ebx, reg_esi, reg_edi, reg_ebp, (struct o_10179430_5 *)(&self->a_24[3]), t3, 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_EnableEffect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmResource_EnableEffect((struct o_10176fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
