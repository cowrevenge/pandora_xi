/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010abb0 */
#define XI_TYPED
#include "FDtCondition_MakeAttrString_1010abb0.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uintptr_t FDtCondition_MakeAttrString(struct o_1010abb0_0 *self, struct o_10109430_1 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10109340_0 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1000d400_0 **)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10109340_0 l_30;
    struct x_YmMcb l_28;
    struct o_10109430_1 l_20;
    struct o_1000d400_0 *l_1c;
    struct x_menu_conf1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    (GNString_fn_10109110((uintptr_t)(&l_30), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    edx = (uintptr_t)(&l_20);
    edi = 0u;
L_1010abc7:;
    if (self->a_0[(int32_t)edi] == 0u)
    {
        goto L_1010abef;
    }
    esi = self->a_0[(int32_t)edi];
    ecx = 0x1eu;
L_1010abd3:;
    *((uint8_t *)edx) = (uint8_t)((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
    if (((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu) == 0u)
    {
        goto L_1010abe9;
    }
    eax = ((esi >> ((ecx - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
    ecx = ecx - 6u;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
    if (((int32_t)ecx) > 0)
    {
        edx = edx + 1u;
        goto L_1010abd3;
    }
    edx = edx + 1u;
L_1010abe9:;
    if (((int32_t)(edi + 1u)) < 3)
    {
        edi = edi + 1u;
        goto L_1010abc7;
    }
L_1010abef:;
    l_40.f_0 = (uintptr_t)(&l_20);
    *((uint8_t *)edx) = (uint8_t)0u;
    *out_edx = edx;
    (XI_AT(-68) GNString__copyData((struct o_101092c0_0 *)(&l_30), (struct o_10001520_v178 *)(&l_20), 0u, (uintptr_t)(&l_20), (*out_ebx), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t1 = (*out_edx);
    if (self->f_c_4 != 0u)
    {
        eax = self->f_c_4;
        edx = t1;
        l_40.f_0 = (uintptr_t)(&g_10354054);
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t3 = (XI_AT(-68) std_string_assign_cstr(&l_30, (uintptr_t)(&g_10354054), 0u, (*out_eax), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        t5 = (GNString_fn_10109110((uintptr_t)(&l_28), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        eax = t5;
        edx = (uintptr_t)(&l_10);
        edi = 0u;
    L_1010ac33:;
        if (self->a_c_4[(int32_t)edi] == 0u)
        {
            goto L_1010ac5c;
        }
        esi = self->a_c_4[(int32_t)edi];
        ecx = 0x1eu;
    L_1010ac40:;
        *((uint8_t *)edx) = (uint8_t)((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
        if (((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu) == 0u)
        {
            eax = ((esi >> ((ecx - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
            goto L_1010ac56;
        }
        eax = ((esi >> ((ecx - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
        ecx = ecx - 6u;
        *((uint8_t *)edx) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
        if (((int32_t)ecx) > 0)
        {
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1010ac40;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    L_1010ac56:;
        if (((int32_t)(edi + 1u)) < 3)
        {
            edi = edi + 1u;
            goto L_1010ac33;
        }
    L_1010ac5c:;
        *((uint8_t *)edx) = (uint8_t)0u;
        l_40.f_0 = (uintptr_t)(&l_10);
        t6 = (XI_AT(-68) GNString__copyData((struct o_101092c0_0 *)(&l_28), (struct o_10001520_v178 *)(&l_10), 0u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
        l_40.f_0 = (uintptr_t)(&l_28);
        *out_edx = (uintptr_t)(&l_28);
        {
            pnx_callee_esi = (*out_esi);
            t7 = ((XI_AT(-68) GNString_ctor_RC8GNString((uintptr_t)(&l_20), (uintptr_t)(&l_28), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        *out_edx = t8;
        (XI_AT(-64) NetCellFont_Release((struct o_101090a0_0 *)(&l_28), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
        t9 = (*out_edx);
        if (l_1c == 0)
        {
            edx = t9;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)l_1c;
            edx = t9;
            eax = ((struct o_1000d400_0 *)eax)->f_4;
        }
        l_40.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (XI_AT(-68) std_string_assign_cstr(&l_30, eax, 0u, (*out_eax), &pnx_callee_eax, out_edx));
        t11 = (*out_edx);
        *out_edx = t11;
        (XI_AT(-64) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
        t12 = (*out_edx);
        edx = t12;
    }
    else
    {
        eax = self->f_c_4;
        edx = t1;
        l_40.f_0 = (uintptr_t)(&g_1036bf18);
        *out_edx = edx;
        (XI_AT(-68) std_string_assign_cstr(&l_30, (uintptr_t)(&g_1036bf18), 0u, (*out_eax), &pnx_callee_eax, out_edx));
        t2 = (*out_edx);
        edx = t2;
    }
    l_40.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t13 = ((XI_AT(-68) GNString_ctor_RC8GNString((uintptr_t)arg1, (uintptr_t)(&l_30), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    (XI_AT(-64) NetCellFont_Release((struct o_101090a0_0 *)(&l_30), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_1c
#undef l_20
#undef l_28
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_MakeAttrString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtCondition_MakeAttrString((struct o_1010abb0_0 *)(uintptr_t)(a0), (struct o_10109430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
