/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ced80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t FurnitureLocatedInfo_Locate(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)(self), edi, edx, esi, edx, &pnx_callee_edx));
    t3 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        esi = t1;
        goto L_101ceda1;
    }
    eax = t2;
    return eax;
L_101ceda1: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t4 = YkFurniture_CanHang(XI_CAST(unsigned char *, esi));
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101cede6;
    }
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = (YkFurniture_GetX(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t8 = machine_edx;
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 5u + 0x1040u), (uint8_t)((uint8_t)t9));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 5u + 0x1041u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (16))));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 5u + 0x1042u), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + t7 * 5u & 0xffffff00u) | 1u);
L_101cede6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t10 = (YkFurniture_GetXSize(ecx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (YkFurniture_GetX(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    *out_edx = t14;
    t15 = (YkFurniture_GetZSize(t13, &pnx_callee_eax), 0u);
    t16 = machine_edx;
    *out_edx = t16;
    t17 = (YkFurniture_GetZ(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    *out_edx = t19;
    t20 = (YkFurniture_GetY(XI_CAST(uint32_t *, t18), &pnx_callee_eax), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        ebx = t15 + t17;
        edi = t10 + t12;
        goto L_101cee98;
    }
    ecx = t21;
    edx = t22;
    ebx = t15 + t17;
    edi = t10 + t12;
    loc_4 = t15 + t17;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t23 = (YkFurniture_GetX(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    if ((int32_t)t23 >= (int32_t)edi)
    {
        eax = t23;
        goto L_101ceee3;
    }
    eax = t23;
    arg_0x4 = (uint32_t)(eax * 0x1au);
    edx = eax * 0x1au;
    edi = edi - eax;
L_101cee32: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t24 = (YkFurniture_GetZ(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t25 = in_ecx;
    t26 = machine_edx;
    if ((int32_t)t24 >= (int32_t)ebx)
    {
        eax = t24;
        edx = t26;
    }
    else
    {
        eax = t24;
        ecx = t25;
        edx = t26;
    edx = (uint32_t)(uintptr_t)(eax * 8u + edx * 8u + (uint32_t)(uintptr_t)(self) + 4u);
        ebx = ebx - eax;
L_101cee45: ;
        xi_st8(XI_PTR(unsigned char *, edx) + (-4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (5))));
        xi_st8(XI_PTR(unsigned char *, edx) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (16))));
        *out_edx = edx;
        t27 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t28 = YkFurniture_CanBePut(XI_CAST(unsigned char *, esi));
        t29 = in_ecx;
        t30 = machine_edx;
        if ((uint8_t)t28 == 0u)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
        }
        else
        {
            ecx = t29;
            edx = t30;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t31 = (FurnitureLocatedInfo_get_item_id(ecx, &pnx_callee_eax), 0u);
            t32 = in_ecx;
            t33 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, t33) + (2), (uint16_t)((uint16_t)t31));
            t34 = xi_ld8(XI_PTR(unsigned char *, t33) + (0));
            xi_st8(XI_PTR(unsigned char *, t33) + (0), (uint8_t)(t34 & 0xfeu));
            eax = (t31 & 0xffffff00u) | (t34 & 0xfeu);
            ecx = t32;
            edx = t33;
        }
        if (ebx != 1u)
        {
            edx = edx + 8u;
            ebx = ebx - 1u;
            goto L_101cee45;
        }
        edx = arg_0x4;
        ebx = loc_4;
    }
    arg_0x4 = (uint32_t)(edx + 0x1au);
    if (edi != 1u)
    {
        edx = edx + 0x1au;
        edi = edi - 1u;
        goto L_101cee32;
    }
    return (eax & 0xffffff00u) | 1u;
L_101cee98: ;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t35 = (YkFurniture_GetX(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    if ((int32_t)t35 >= (int32_t)edi)
    {
        eax = t35;
    }
    else
    {
        eax = t35;
        edx = eax * 3u;
        ebp = eax * 0x1au;
        edi = edi - eax;
L_101ceeab: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t36 = (YkFurniture_GetZ(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
        t37 = machine_edx;
        if ((int32_t)t36 >= (int32_t)ebx)
        {
            eax = t36;
            edx = t37;
        }
        else
        {
            eax = t36;
    ecx = (uint32_t)(uintptr_t)(eax * 8u + ebp * 8u + (uint32_t)(uintptr_t)(self) + 4u);
            edx = ebx - eax;
L_101ceec5: ;
            t38 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t38));
            t39 = xi_ld8(XI_PTR(unsigned char *, esi) + (16));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t39));
            t40 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(t40 & 0xfdu));
            if (edx != 1u)
            {
                eax = ((eax | t38 | t39) & 0xffffff00u) | (t40 & 0xfdu);
                ecx = ecx + 8u;
                edx = edx - 1u;
                goto L_101ceec5;
            }
            eax = ((eax | t38 | t39) & 0xffffff00u) | (t40 & 0xfdu);
            edx = edx - 1u;
        }
        if (edi != 1u)
        {
            ebp = ebp + 0x1au;
            edi = edi - 1u;
            goto L_101ceeab;
        }
    }
L_101ceee3: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
