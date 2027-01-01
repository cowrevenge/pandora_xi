/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010ad90 */
#define XI_TYPED
#include "FDtCondition_Eval_1010ad90.h"
#include "FDtCondition_Eval_shared_step_101095d0.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString__shareData */
#ifdef XI_JUDGE32
#include "GNString__shareData_10109260.h"
#ifdef XI_STACK
#define GNString__shareData(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(GNString__shareData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define GNString__shareData(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(GNString__shareData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t GNString__shareData(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__shareData(sp, ...) (GNString__shareData)(__VA_ARGS__)
#endif
uintptr_t FDtCondition_Eval(struct o_1010ad90_0 *self, struct o_1010ad90_1 *arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101091b0_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101091b0_4 l_8;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (self->f_18 == 0u)
    {
        goto L_1010ae77;
    }
    eax = self->f_18;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af7e;
    }
    if (self->f_24 == 0)
    {
        ecx = (uintptr_t)self;
        goto L_1010adbf;
    }
    eax = (uintptr_t)self->f_24;
    if (((struct o_10109570_v0 *)eax)->f_4 == 0)
    {
        ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
        goto L_1010adbf;
    }
    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    eax = ecx;
L_1010adc4:;
    l_18.f_0 = eax;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-28) fn_103128b2(eax, out_ecx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1 == 0)
    {
        esi = t1;
        eax = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if (arg1->f_4 == 0)
        {
            goto L_1010adf2;
        }
        eax = (uintptr_t)arg1->f_4;
        if (((struct o_1000be50_v51 *)eax)->f_4 == 0u)
        {
            ecx = ((struct o_1000be50_v51 *)eax)->f_4;
            goto L_1010adf2;
        }
        ecx = ((struct o_1000be50_v51 *)eax)->f_4;
        l_18.f_0 = ecx;
        *out_eax = ecx;
        t4 = ((XI_AT(-28) fn_103128b2(ecx, out_ecx)), 0u);
        eax = t4;
    }
L_1010ae04:;
    if (self->f_1c > 5u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af7e;
    }
    edi = self->f_1c;
    switch (edi)
    {
        case 0:
            goto L_1010ae17;
        case 1:
            goto L_1010ae27;
        case 2:
            goto L_1010ae37;
        case 3:
            goto L_1010ae47;
        case 4:
            goto L_1010ae57;
        case 5:
            goto L_1010ae67;
        default:
            XI_TRAP(0x10ae10u, "switch");
    }
    return 0;
L_1010adbf:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_1010adc4;
L_1010adf2:;
    l_18.f_0 = (uintptr_t)(&g_103d3c84);
    *out_eax = (uintptr_t)(&g_103d3c84);
    t5 = ((XI_AT(-28) fn_103128b2((uintptr_t)(&g_103d3c84), out_ecx)), 0u);
    eax = t5;
    goto L_1010ae04;
L_1010ae17:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (esi == eax);
L_1010ae27:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (esi != eax);
L_1010ae37:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (((int32_t)esi) > ((int32_t)eax));
L_1010ae47:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (((int32_t)esi) >= ((int32_t)eax));
L_1010ae57:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (((int32_t)esi) < ((int32_t)eax));
L_1010ae67:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (((int32_t)esi) <= ((int32_t)eax));
L_1010ae77:;
    *out_edx = in_edx;
    (GNString_fn_10109110((uintptr_t)(&l_8), out_eax, out_ecx, out_edx), (*out_eax));
    t7 = (*out_edx);
    if (arg1 == 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        l_18.f_0 = (uintptr_t)arg1;
        *out_edx = edx;
        GNString__shareData(-28, (uintptr_t)(&l_8), (uintptr_t)arg1, edx, out_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    if (self->f_1c > 5u)
    {
        eax = self->f_1c;
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af75;
    }
    eax = self->f_1c;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1010aea5;
        case 1:
            goto L_1010aecb;
        case 2:
            goto L_1010aef1;
        case 3:
            goto L_1010af17;
        case 4:
            goto L_1010af3d;
        case 5:
            goto L_1010af63;
        default:
            XI_TRAP(0x10ae9eu, "switch");
    }
    return 0;
L_1010aea5:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t24 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t25 = (*out_edx);
    t26 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)t26 & 0xffffff00u) | (t24 == 0);
L_1010aecb:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t21 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t22 = (*out_edx);
    t23 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)t23 & 0xffffff00u) | (t21 != 0);
L_1010aef1:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = (uintptr_t)(&l_8);
    t18 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t19 = (*out_edx);
    t20 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)t20 & 0xffffff00u) | (((int32_t)t18) > 0);
L_1010af17:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t15 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t16 = (*out_edx);
    t17 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)t17 & 0xffffff00u) | (((int32_t)t15) >= 0);
L_1010af3d:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t12 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t13 = (*out_edx);
    t14 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ((uint32_t)t14 & 0xffffff00u) | (((int32_t)t12) < 0);
L_1010af63:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = (uintptr_t)(&l_8);
    t10 = FDtCondition_Eval_shared_step((struct o_10109570_0 *)(&self->a_20[0]), (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    ebx = (in_ebx & 0xffffff00u) | (((int32_t)t10) <= 0);
L_1010af75:;
    *out_eax = eax;
    t27 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, out_ecx, out_edx));
    eax = t27;
L_1010af7e:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return eax;
}

#undef GNString_fn_10109110
#undef GNString__shareData
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_Eval(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtCondition_Eval((struct o_1010ad90_0 *)(uintptr_t)(a0), (struct o_1010ad90_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
