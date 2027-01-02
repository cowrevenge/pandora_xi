/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113a70 */
#define XI_TYPED
#include "BuildReportAttrLine_10113a70.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "GNString__copyData_101092c0.h"
#include "GNString__shareData_10109260.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t BuildReportAttrLine(uint32_t pnx_entry, struct o_10113a70_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct x_YmMcb l_28;
    struct o_10005a40_v6146 l_24;
    struct x_YmMcb l_20;
    struct o_10109430_1 l_18;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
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
    struct o_10113a70_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113ada;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113adf;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113ae1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113af1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113af3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113af9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113b02;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113b0a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10113b1e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b39;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b40;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b45;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b52;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b5b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113b61;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113ba8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bad;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113baf;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bbf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bc5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bce;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bd6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113bea;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c01;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c06;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c08;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c10;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c16;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10113c1f;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    *out_edx = in_edx;
    (GNString_fn_10109110((uintptr_t)(&l_28), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    *out_eax = (uintptr_t)arg1->f_8;
    *out_edx = t1;
    t2 = (uintptr_t)arg1->f_8;
    t3 = *arg1->f_8;
    t4 = (GNString_fn_10109110((uintptr_t)(&l_20), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_20);
    t6 = (XI_AT(-64) BuildReportAttrLine_do__copyData((uint32_t *)t3, (uintptr_t)(&l_20), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    {
        pnx_callee_esi = (*out_esi);
        t7 = ((XI_AT(-64) GNString_ctor_RC8GNString((uintptr_t)(&l_18), (uintptr_t)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t9;
    t10 = (XI_AT(-64) GNString__shareData((uintptr_t)(&l_28), (uintptr_t)(&l_18), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_18), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (l_24.f_0 == 0)
    {
        eax = l_24.f_0;
    E_10113adf:;
        edx = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_10113ada:;
        edx = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_10113ae1:;
    t12 = (uint16_t)arg_0xc;
    t13 = arg_0xc;
    arg_0xc = t12;
    if (((int32_t)((uint16_t)t13)) <= 0)
    {
        esi = arg2;
        edi = t12;
    }
    else
    {
        edi = t12;
    E_10113af1:;
        ecx = 0u;
        esi = arg2;
    L_10113af3:;
    E_10113af3:;
        if ((*((uint8_t *)edx)) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
            goto L_10113b02;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
    E_10113af9:;
        ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
        {
            ecx = (uint32_t)ecx + 1u;
            edx = (uint32_t)edx + 1u;
            esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
            goto L_10113af3;
        }
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
    }
L_10113b02:;
E_10113b02:;
    if (((int32_t)((uint32_t)esi - (uint32_t)arg2)) < ((int32_t)edi))
    {
        goto L_10113b1e;
    }
E_10113b0a:;
    *out_eax = eax;
    t14 = (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_28), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t14 & 0xffff0000u;
L_10113b1e:;
E_10113b1e:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)0x2eu;
    t15 = (uintptr_t)(*arg1->f_8);
    (GNString_fn_10109110((uintptr_t)(&l_20), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    edx = (uintptr_t)(&l_10);
    ebx = (uint32_t)t15 + 0xcu;
    ebp = 0u;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
L_10113b39:;
E_10113b39:;
    if (((uintptr_t *)ebx)[(int32_t)((uint32_t)ebp)] == 0)
    {
        goto L_10113b61;
    }
    edi = ((uintptr_t *)ebx)[(int32_t)((uint32_t)ebp)];
E_10113b40:;
    ecx = 0x1eu;
L_10113b45:;
E_10113b45:;
    *((uint8_t *)edx) = (uint8_t)(((uint32_t)edi >> (((uint32_t)ecx - 6u) & 0x1fu)) & 0x3fu);
    if ((((uint32_t)edi >> (((uint32_t)ecx - 6u) & 0x1fu)) & 0x3fu) == 0u)
    {
        goto L_10113b5b;
    }
    eax = (((uint32_t)edi >> (((uint32_t)ecx - 6u) & 0x1fu)) & 0xffffff00u) | (((uint32_t)edi >> (((uint32_t)ecx - 6u) & 0x1fu)) & 0x3fu);
    ecx = (uint32_t)ecx - 6u;
E_10113b52:;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x20u));
    if (((int32_t)ecx) > 0)
    {
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10113b45;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
L_10113b5b:;
E_10113b5b:;
    if (((int32_t)((uint32_t)ebp + 1u)) < 3)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_10113b39;
    }
L_10113b61:;
E_10113b61:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    *((uint8_t *)edx) = (uint8_t)0u;
    *out_edx = edx;
    t16 = (XI_AT(-64) GNString__copyData((struct o_101092c0_0 *)(&l_20), (struct o_10001520_v178 *)(&l_10), 0u, (uintptr_t)(&l_10), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_edx = t17;
    {
        pnx_callee_esi = (*out_esi);
        t18 = ((XI_AT(-64) GNString_ctor_RC8GNString((uintptr_t)(&l_18), (uintptr_t)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    t20 = (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    t21 = (XI_AT(-64) GNString__shareData((uintptr_t)(&l_28), (uintptr_t)(&l_18), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t22 = (*out_edx);
    (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_18), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (l_24.f_0 == 0)
    {
        eax = l_24.f_0;
    E_10113bad:;
        edx = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_10113ba8:;
        edx = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_10113baf:;
    if (((int32_t)((uint32_t)esi - (uint32_t)arg2)) >= ((int32_t)arg_0xc))
    {
        edi = arg_0xc;
        goto L_10113bce;
    }
    ecx = (uint32_t)esi - (uint32_t)arg2;
    edi = arg_0xc;
L_10113bbf:;
E_10113bbf:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        goto L_10113bce;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
E_10113bc5:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
    {
        ecx = (uint32_t)ecx + 1u;
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        goto L_10113bbf;
    }
    edx = (uint32_t)edx + 1u;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
L_10113bce:;
E_10113bce:;
    if (((int32_t)((uint32_t)esi - (uint32_t)arg2)) < ((int32_t)edi))
    {
        goto L_10113bea;
    }
    eax = (uint32_t)esi - (uint32_t)arg2;
E_10113bd6:;
    *out_eax = eax;
    t23 = (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_28), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return (uint32_t)t23 & 0xffff0000u;
L_10113bea:;
E_10113bea:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)0x3au;
    if ((*arg1->f_8)->f_1c == 0)
    {
        eax = (*arg1->f_8)->f_1c;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
    E_10113c06:;
        edx = 0u;
    }
    else
    {
        eax = (*arg1->f_8)->f_1c;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
    E_10113c01:;
        edx = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_10113c08:;
    if (((int32_t)((uint32_t)esi - (uint32_t)arg2)) >= ((int32_t)edi))
    {
        goto L_10113c1f;
    }
    ecx = (uint32_t)esi - (uint32_t)arg2;
L_10113c10:;
E_10113c10:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_10113c1f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
E_10113c16:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
    {
        ecx = (uint32_t)ecx + 1u;
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        goto L_10113c10;
    }
    edx = (uint32_t)edx + 1u;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
L_10113c1f:;
E_10113c1f:;
    *((uint8_t *)esi) = (uint8_t)0u;
    *out_eax = eax;
    t24 = (XI_AT(-60) NetCellFont_Release((struct o_101090a0_0 *)(&l_28), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return ((uint32_t)t24 & 0xffff0000u) | 2u;
}

#undef l_10
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BuildReportAttrLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) BuildReportAttrLine(((a0) == 0x10113adau ? 1u : (a0) == 0x10113adfu ? 2u : (a0) == 0x10113ae1u ? 3u : (a0) == 0x10113af1u ? 4u : (a0) == 0x10113af3u ? 5u : (a0) == 0x10113af9u ? 6u : (a0) == 0x10113b02u ? 7u : (a0) == 0x10113b0au ? 8u : (a0) == 0x10113b1eu ? 9u : (a0) == 0x10113b39u ? 10u : (a0) == 0x10113b40u ? 11u : (a0) == 0x10113b45u ? 12u : (a0) == 0x10113b52u ? 13u : (a0) == 0x10113b5bu ? 14u : (a0) == 0x10113b61u ? 15u : (a0) == 0x10113ba8u ? 16u : (a0) == 0x10113badu ? 17u : (a0) == 0x10113bafu ? 18u : (a0) == 0x10113bbfu ? 19u : (a0) == 0x10113bc5u ? 20u : (a0) == 0x10113bceu ? 21u : (a0) == 0x10113bd6u ? 22u : (a0) == 0x10113beau ? 23u : (a0) == 0x10113c01u ? 24u : (a0) == 0x10113c06u ? 25u : (a0) == 0x10113c08u ? 26u : (a0) == 0x10113c10u ? 27u : (a0) == 0x10113c16u ? 28u : (a0) == 0x10113c1fu ? 29u : 0u), (struct o_10113a70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
