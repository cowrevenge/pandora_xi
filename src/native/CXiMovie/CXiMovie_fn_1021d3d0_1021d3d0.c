/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d3d0 */
#define XI_TYPED
#include "CXiMovie_fn_1021d3d0_1021d3d0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "CXiMovie_CXiMovie_ctor_1021d7f0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_InitAndMarkReady_1021d930.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

void CXiMovie_fn_1021d3d0(struct o_1021d3d0_0 *param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-16) fn_1031201e((uintptr_t)param_1, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_1021d42a;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    t4 = (uint32_t)(XI_AT(-12) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, reg_edi, edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = (XI_AT(-16) Mem_AllocDefault(0x28u, (*out_edx), out_ecx, out_edx));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    if (eax == 0)
    {
        goto L_1021d420;
    }
    *out_eax = eax;
    t9 = (XI_AT(-8) CXiMovie_CXiMovie_ctor(0u, (struct o_1021d7f0_1 *)eax, (struct o_1021d7f0_v35 **)(*out_eax), reg_edi, (uint32_t)edx, reg_esi, (struct o_1021d7f0_1 *)reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    g_10666e7c = (struct o_1021d440_v0 *)eax;
    if (eax == 0)
    {
        goto L_1021d42a;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-12) MenuPanels_InitAndMarkReady((struct o_1021d930_0 *)eax, param_1, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1021d42e;
    }
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        t14 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t14;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021d420:;
    g_10666e7c = 0;
L_1021d42a:;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021d42e:;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_fn_1021d3d0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CXiMovie_fn_1021d3d0((struct o_1021d3d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
