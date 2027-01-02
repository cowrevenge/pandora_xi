/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_SetSlotVisible_10270430.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"

void Mdl_SetSlotVisible(uintptr_t param_1, void *param_2, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((uintptr_t)param_2 != 0xffffffffu)
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        edx = g_1099aed0;
        goto L_10270493;
    }
    eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
    edx = g_1099aed0;
    t1 = ((struct o_1026f220_v5 *)(*(uintptr_t *)((unsigned char *)eax + XI_BY(0xa8, 0xcc))))->f_a8_1;
    if ((t1 & 4u) == 0u)
    {
        eax = *(uintptr_t *)((unsigned char *)eax + XI_BY(0xa8, 0xcc));
        goto L_1027047c;
    }
    eax = *(uintptr_t *)((unsigned char *)eax + XI_BY(0xa8, 0xcc));
    *out_eax = eax;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-16) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (struct o_10273830_11 *)eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    Mdl_UpdateSlotFlags(param_1, 4u, 0u);
    reg_esi = in_esi;
    return;
L_1027047c:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-16) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (struct o_10273830_11 *)eax, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    Mdl_UpdateSlotFlags(param_1, 4u, 1u);
    reg_esi = in_esi;
    return;
L_10270493:;
    if (param_2 == 0)
    {
        goto L_102704b4;
    }
    t8 = *(uintptr_t *)((unsigned char *)eax + XI_BY(0xa8, 0xcc));
    *out_eax = t8;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-16) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (struct o_10273830_11 *)t8, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    Mdl_UpdateSlotFlags(param_1, 4u, 1u);
    reg_esi = in_esi;
    return;
L_102704b4:;
    t12 = *(uintptr_t *)((unsigned char *)eax + XI_BY(0xa8, 0xcc));
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-16) Mdl_do_sqmdModelShow(0u, (void *)(*out_ecx), (struct o_10273830_2 *)t12, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (struct o_10273830_11 *)t12, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    Mdl_UpdateSlotFlags(param_1, 4u, 0u);
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_SetSlotVisible(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Mdl_SetSlotVisible((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
