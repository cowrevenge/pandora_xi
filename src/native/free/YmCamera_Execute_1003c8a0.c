/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c8a0 */
#define XI_TYPED
#include "YmCamera_Execute_1003c8a0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActor_fn_100852f0_100852f0.h"
#include "XiActor_fn_10085310_10085310.h"
#include "YmCameraTask_ctor_1003cc80.h"
#include "YmCamera_ExportCamera_1003c970.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmCamera_Execute(struct o_1003c8a0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1003c8a0_v50 *esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1003c8a0_v50 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = (XiActor_fn_100852f0(reg_esi, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t2 = (uintptr_t)((struct o_1003c8a0_0 *)(*out_ecx));
    t3 = (*out_edx);
    (XI_AT(-8) XiActor_fn_10085310(t3, out_edx));
    t4 = (*out_edx);
    if (g_1047b980 != 0)
    {
        ecx = (uintptr_t)g_1047b980;
        edx = t4;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_100013c0_v172 **)ecx)) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1047b980 = 0;
    }
    t5 = self->f_70;
    if (((((uint8_t)t5) + (((uint32_t)t5 >> 0x13u) & 1u)) + (((uint32_t)t5 >> 0x14u) & 1u)) != 1u)
    {
        eax = (uint8_t)t5;
        edx = ((uint32_t)t5 >> 0x13u) & 1u;
        goto L_1003c900;
    }
    edx = ((uint32_t)t5 >> 0x13u) & 1u;
    if (arg1 != 0)
    {
        eax = arg1;
        goto L_1003c900;
    }
    (XI_AT(-12) YmCamera_ExportCamera((struct o_1003c970_0 *)self, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, arg1));
    return 0u;
L_1003c900:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&self->p_30), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&self->p_30), (struct o_1003b830_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (uintptr_t)((struct o_1003c8a0_0 *)(*out_ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = ((struct o_1003c8a0_v50 *)(XI_AT(-32) Mem_AllocFromArea((void *)((struct o_1003c8a0_0 *)(*out_ecx)), 0xc8u, 4u, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
    t12 = (*out_edx);
    t13 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t11, t12, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t11 == 0)
    {
        goto L_1003c961;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t11;
    *out_ebx = arg2;
    t16 = (XI_AT(-36) YmCameraTask_ctor(0u, (struct o_1003cc80_1 *)esi, arg3, (struct o_1003cc80_3 *)self, arg2, 0u, eax, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, (struct o_1003cc80_1 *)reg_ebp, (struct o_10002760_0 *)(*out_ebx), reg_edi, reg_esi, cow_f2bits((double)((float)((double)((int32_t)arg1)))), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    g_1047b980 = (struct o_100013c0_v172 **)t16;
    *out_ebx = in_ebx;
    return t16;
L_1003c961:;
    g_1047b980 = 0;
    *out_ebx = in_ebx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCamera_Execute(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YmCamera_Execute((struct o_1003c8a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
