/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ced80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FurnitureLocatedInfo_Locate_101ced80.h"
#include "FurnitureLocatedInfo_DispAvailableGrid_101cf0a0.h"
#include "FurnitureLocatedInfo_get_item_id_101cebd0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"

uintptr_t FurnitureLocatedInfo_Locate(struct o_101ced80_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_101ced80_3 *esi;
    uint32_t loc_4;
    struct o_101ced80_3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct x_YkFurniture *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct x_YkFurniture *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct x_YkFurniture *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct x_YkFurniture *t29;
    uintptr_t t3;
    struct o_101ced80_v113 *t30;
    uint32_t t31;
    struct x_YkFurniture *t32;
    struct o_101ced80_v113 *t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    struct x_YkFurniture *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = ((struct o_101ced80_3 *)arg_0x4);
    *out_edx = in_edx;
    t2 = (uint32_t)FurnitureLocatedInfo_DispAvailableGrid((struct o_101cf0a0_0 *)self, (struct x_YkFurniture *)t1, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        esi = t1;
        goto L_101ceda1;
    }
    eax = t2;
    return eax;
L_101ceda1:;
    *out_edx = edx;
    t4 = (uint32_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)esi);
    t5 = ((struct x_YkFurniture *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_101cede6;
    }
    ecx = (uintptr_t)t5;
    edx = t6;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    t9 = esi->a_0[0].f_5_1;
    self->a_1040[(int32_t)((uint32_t)t7)].f_0 = (uint8_t)((uint8_t)t9);
    self->a_1040[(int32_t)((uint32_t)t7)].f_1 = (uint8_t)esi->a_0[0].f_10_1;
    self->a_1040[(int32_t)((uint32_t)t7)].f_2 = (uint8_t)0u;
    return ((uint32_t)((uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t7)) * XI_BY(5, 13))) & 0xffffff00u)) | 1u;
L_101cede6:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t10 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = reg_eax;
        t12 = (YkFurniture_GetX((struct o_101ceac0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = ((struct x_YkFurniture *)(*out_ecx));
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = reg_eax;
        t15 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)t13, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = reg_eax;
        t17 = (YkFurniture_GetZ((struct o_101ceae0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = ((struct x_YkFurniture *)(*out_ecx));
    t19 = (*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = reg_eax;
        t20 = (YkFurniture_GetY((struct o_101cead0_0 *)t18, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = ((struct x_YkFurniture *)(*out_ecx));
    t22 = (*out_edx);
    if (t20 != 0)
    {
        ecx = (uintptr_t)t21;
        edx = t22;
        ebx = (uint32_t)t15 + (uint32_t)t17;
        edi = (uint32_t)t10 + (uint32_t)t12;
        goto L_101cee98;
    }
    ecx = (uintptr_t)t21;
    edx = t22;
    ebx = (uint32_t)t15 + (uint32_t)t17;
    edi = (uint32_t)t10 + (uint32_t)t12;
    loc_4 = (uint32_t)t15 + (uint32_t)t17;
    {
        pnx_callee_eax = reg_eax;
        t23 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    if (((int32_t)t23) >= ((int32_t)edi))
    {
        eax = t23;
        goto L_101ceee3;
    }
    eax = t23;
    arg_0x4 = (uint32_t)eax * 0x1au;
    edx = (uint32_t)eax * 0x1au;
    edi = edi - (uint32_t)eax;
L_101cee32:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t24 = (YkFurniture_GetZ((struct o_101ceae0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
    t26 = (uint32_t)(*out_edx);
    if (((int32_t)t24) >= ((int32_t)ebx))
    {
        eax = t24;
        edx = t26;
    }
    else
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)(((uint32_t)eax * 8u) + (((uint32_t)edx) * 8u))) * XI_BY(1, 5)));
        ebx = ebx - (uint32_t)eax;
    L_101cee45:;
        ((struct o_1010d250_v5 *)((unsigned char *)((struct o_101ced80_v113 *)edx) - 4))->f_0 = (uint8_t)esi->a_0[0].f_5_1;
        *((uint8_t *)((unsigned char *)((struct o_101ced80_v113 *)edx) - 2)) = (uint8_t)esi->a_0[0].f_10_1;
        *out_edx = (uintptr_t)((struct o_101ced80_v113 *)edx);
        t27 = esi->a_0[0].f_5_1;
        t28 = YkFurniture_CanBePut((struct o_101cebf0_0 *)esi);
        t29 = ((struct x_YkFurniture *)(*out_ecx));
        t30 = ((struct o_101ced80_v113 *)(*out_edx));
        if (((uint8_t)t28) == 0u)
        {
            eax = t28;
            ecx = (uintptr_t)t29;
            edx = (uintptr_t)t30;
            ((struct o_101ced80_v113 *)edx)->f_0_1 = (uint8_t)0u;
        }
        else
        {
            ecx = (uintptr_t)t29;
            edx = (uintptr_t)t30;
            *out_edx = (uintptr_t)((struct o_101ced80_v113 *)edx);
            {
                pnx_callee_eax = reg_eax;
                t31 = (FurnitureLocatedInfo_get_item_id((struct o_101cd3b0_v381 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t32 = ((struct x_YkFurniture *)(*out_ecx));
            t33 = ((struct o_101ced80_v113 *)(*out_edx));
            t33->f_2 = (uint16_t)((uint16_t)t31);
            t34 = t33->f_0_1;
            t33->f_0_1 = (uint8_t)(t34 & 0xfeu);
            eax = (t31 & 0xffffff00u) | (t34 & 0xfeu);
            ecx = (uintptr_t)t32;
            edx = (uintptr_t)t33;
        }
        if (ebx != 1u)
        {
            edx = (uint32_t)edx + 8u;
            ebx = ebx - 1u;
            goto L_101cee45;
        }
        edx = (uint32_t)arg_0x4;
        ebx = loc_4;
    }
    arg_0x4 = ((uint32_t)edx) + 0x1au;
    if (edi != 1u)
    {
        edx = ((uint32_t)edx) + 0x1au;
        edi = edi - 1u;
        goto L_101cee32;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cee98:;
    {
        pnx_callee_eax = reg_eax;
        t35 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    if (((int32_t)t35) >= ((int32_t)edi))
    {
        eax = t35;
    }
    else
    {
        eax = t35;
        edx = (uint32_t)eax * 3u;
        ebp = (uint32_t)eax * 0x1au;
        edi = edi - (uint32_t)eax;
    L_101ceeab:;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = reg_eax;
            t36 = (YkFurniture_GetZ((struct o_101ceae0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t37 = (uint32_t)(*out_edx);
        if (((int32_t)t36) >= ((int32_t)ebx))
        {
            eax = t36;
            edx = t37;
        }
        else
        {
            eax = t36;
            ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)(((uint32_t)eax * 8u) + (ebp * 8u))) * XI_BY(1, 5)));
            edx = ebx - (uint32_t)eax;
        L_101ceec5:;
            t38 = esi->a_0[0].f_5_1;
            ((uint8_t *)ecx)[-3] = (uint8_t)((uint8_t)t38);
            t39 = esi->a_0[0].f_10_1;
            ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t39);
            t40 = *((uint8_t *)ecx);
            *((uint8_t *)ecx) = (uint8_t)(t40 & 0xfdu);
            if (((uint32_t)edx) != 1u)
            {
                eax = ((((uint32_t)eax | t38) | t39) & 0xffffff00u) | (t40 & 0xfdu);
                ecx = (uintptr_t)(((uint8_t *)ecx) + (8));
                edx = ((uint32_t)edx) - 1u;
                goto L_101ceec5;
            }
            eax = ((((uint32_t)eax | t38) | t39) & 0xffffff00u) | (t40 & 0xfdu);
            edx = ((uint32_t)edx) - 1u;
        }
        if (edi != 1u)
        {
            ebp = ebp + 0x1au;
            edi = edi - 1u;
            goto L_101ceeab;
        }
    }
L_101ceee3:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_Locate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FurnitureLocatedInfo_Locate((struct o_101ced80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
