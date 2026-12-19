/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_HideOccluders_101d4310.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_SetColor_101cea80.h"
#include "YkMyroom_fn_101d5e00_101d5e00.h"

void YkMyroom_HideOccluders(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    if (arg_0x4 != 0u)
    {
        ebx = arg_0x4;
        arg_0x4 = (uint32_t)(0u);
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-44)));
        t1 = (YkFurniture_GetX(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        t3 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
        t4 = ((int32_t)(0xau - t1) >= 0) * 2u - 1u;
        t5 = ((int32_t)(0xdu - t3) >= 0) * 2u - 1u;
        t6 = (0xdu - t3 ^ (uint32_t)((int32_t)(0xdu - t3) >> 0x1fu)) - (uint32_t)((int32_t)(0xdu - t3) >> 0x1fu);
        t7 = (0xau - t1 ^ (uint32_t)((int32_t)(0xau - t1) >> 0x1fu)) - (uint32_t)((int32_t)(0xau - t1) >> 0x1fu);
        if ((int32_t)((0xau - t1 ^ (uint32_t)((int32_t)(0xau - t1) >> 0x1fu)) - (uint32_t)((int32_t)(0xau - t1) >> 0x1fu)) <= (int32_t)t6)
        {
            eax = t7;
            ecx = t6;
            edx = (uint32_t)((int32_t)(0xau - t1) >> 0x1fu);
            esi = t1;
            edi = t3;
            loc_4 = 0xdu - t3;
            loc_c = t4;
            loc_10 = t5;
            loc_18 = t6;
            loc_14 = t7;
            if (edi != 0xdu)
            {
L_101d4431: ;
                t19 = eax + arg_0x4;
                t20 = arg_0x4;
                arg_0x4 = (uint32_t)(t19);
                if ((int32_t)(eax + t20) <= (int32_t)ecx)
                {
                    edx = t19;
                    edi = edi + loc_10;
                }
                else
                {
                    edx = t19;
                    edi = edi + loc_10;
                    arg_0x4 = (uint32_t)(edx - loc_4);
                    esi = esi + loc_c;
                }
                t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
                *out_eax = t21;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t22 = (uint32_t)(uintptr_t)((YkMyroom_fn_101d5e00((uint32_t)(uintptr_t)(self), t21, esi, edi, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t23 = (*out_edx);
                t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
                *out_eax = t24;
                *out_edx = t23;
    t25 = (uint32_t)(uintptr_t)((YkMyroom_fn_101d5e00((uint32_t)(uintptr_t)(self), t24, esi, edi, 1u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t26 = (*out_edx);
                if (t22 == 0u)
                {
                    eax = t25;
                    edx = t26;
                }
                else
                {
                    eax = t25;
                    edx = t26;
                    ebp = t22;
                    loc_8 = t25;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    (YkFurniture_SetColor(XI_CAST(unsigned char *, ebp), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t27 = (*out_edx);
                    eax = loc_8;
                    edx = t27;
                }
                if (eax != 0u)
                {
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    t28 = (YkFurniture_SetColor(XI_CAST(unsigned char *, eax), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t29 = (*out_edx);
                    eax = t28;
                    edx = t29;
                }
                if (edi != 0xdu) goto L_101d4429;
            }
        }
        else
        {
            eax = t7;
            ecx = t6;
            edx = (uint32_t)((int32_t)(0xau - t1) >> 0x1fu);
            ebp = 0xau - t1;
            esi = t1;
            edi = t3;
            loc_c = t4;
            loc_10 = t5;
            loc_18 = t6;
            loc_14 = t7;
            if (esi != 0xau)
            {
L_101d43a2: ;
                t8 = ecx + arg_0x4;
                t9 = arg_0x4;
                arg_0x4 = (uint32_t)(t8);
                if ((int32_t)(ecx + t9) <= (int32_t)eax)
                {
                    edx = t8;
                    esi = esi + loc_c;
                }
                else
                {
                    edx = t8;
                    esi = esi + loc_c;
                    arg_0x4 = (uint32_t)(edx - ebp);
                    edi = edi + loc_10;
                }
                t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
                *out_eax = t10;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t11 = (uint32_t)(uintptr_t)((YkMyroom_fn_101d5e00((uint32_t)(uintptr_t)(self), t10, esi, edi, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t12 = (*out_edx);
                t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
                *out_eax = t13;
                *out_edx = t12;
    t14 = (uint32_t)(uintptr_t)((YkMyroom_fn_101d5e00((uint32_t)(uintptr_t)(self), t13, esi, edi, 1u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t15 = (*out_edx);
                if (t11 == 0u)
                {
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = t14;
                    ecx = t11;
                    edx = t15;
                    loc_4 = t14;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    (YkFurniture_SetColor(XI_CAST(unsigned char *, ecx), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t16 = (*out_edx);
                    eax = loc_4;
                    edx = t16;
                }
                if (eax != 0u)
                {
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    t17 = (YkFurniture_SetColor(XI_CAST(unsigned char *, eax), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t18 = (*out_edx);
                    eax = t17;
                    edx = t18;
                }
                if (esi != 0xau) goto L_101d439a;
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t30 = (YkFurniture_GetY(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
        t31 = (*out_edx);
        if (t30 == 0u)
        {
            eax = t30;
            edx = t31;
        }
        else
        {
            eax = t30;
            edx = t31;
            *out_eax = eax;
            *out_edx = edx;
            t32 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
            t33 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
            t34 = (*out_edx);
            *out_edx = t34;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
            t35 = (YkFurniture_GetX(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
            t36 = (*out_edx);
            *out_edx = t36;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
    t37 = (uint32_t)(uintptr_t)((YkMyroom_fn_101d5e00((uint32_t)(uintptr_t)(self), t32, t35, t33, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t38 = (*out_edx);
            if (t37 == 0u)
            {
                eax = t37;
                edx = t38;
            }
            else
            {
                eax = t37;
                edx = t38;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t39 = (YkFurniture_SetColor(XI_CAST(unsigned char *, eax), 0x80808080u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t40 = (*out_edx);
                eax = t39;
                edx = t40;
            }
        }
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        (YkFurniture_SetColor(XI_CAST(unsigned char *, ebx), 0x80808080u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
L_101d439a: ;
    eax = loc_14;
    ecx = loc_18;
    goto L_101d43a2;
L_101d4429: ;
    eax = loc_14;
    ecx = loc_18;
    goto L_101d4431;
}
