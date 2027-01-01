/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnDrawPrimitive_10134230.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "equip_slot_index_from_id_10131680.h"
#include "fn_10312031_10312031.h"
#include "gcEquipInspectOption_100e5790.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkInspect_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu)) != 0xffu) goto L_1013423e;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-140), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-136), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-134), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, t1 + 0x58u)) < 1)
    {
        eax = 0u;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10133f80;
    }
    eax = 0u;
    edx = in_edx;
    ebp = t1;
    esi = 1u;
L_10133f20: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t2 = equip_slot_index_from_id(esi, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int16_t)t2 < 0)
    {
        eax = t2;
        ecx = t3;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x78u)) == 0u)
        {
            eax = (uint32_t)(int16_t)eax;
        }
        else
        {
            edi = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x78u;
            eax = (uint32_t)(int16_t)eax;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_edi = edi;
            CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ebp), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0xb0u), out_edx);
            t5 = (*out_ecx);
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
            t6 = xi_ld32(pnx_sp0 + (-138));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t6));
            t7 = xi_ld32(pnx_sp0 + (-140));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t7));
            t8 = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t8));
            *out_eax = t7;
            t9 = (XI_GLOBAL(uint32_t, 0x10621808u));
            { pnx_callee_eax = (*out_eax); *out_ecx = t9; t10 = (CTkItemData_IsLoaded(t8, t7, t6, 0x3f800000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t11 = (*out_ecx);
            eax = t10;
            ecx = t11;
        }
    }
    if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        esi = esi + 1u;
        goto L_10133f20;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
L_10133f80: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (gcEquipInspectOption(&pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_1013416e;
    }
    edx = t13;
    esi = t12;
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    *out_edx = edx;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0xa4u), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = t14;
        ecx = ecx & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = t14;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x1ffu));
    }
    if (xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) < 2u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x22u));
        goto L_1013409c;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x22u));
    if ((uint16_t)eax > 6u) goto L_1013409c;
    if ((uint8_t)ecx < 2u) goto L_1013409c;
    if ((uint8_t)ecx > 6u) goto L_1013409c;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t15));
    if (t15 == 0u)
    {
        eax = t15;
        edx = t17;
        goto L_1013416e;
    }
    eax = t15;
    ecx = t16;
    loc_84 = t15;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x59cu)) == 0u)
    {
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138)) + 0xa2u;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x10u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax));
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x59cu));
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138)) + 0xa2u;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x10u;
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(edi));
        { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), 0u, edi, ebp, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xb4u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x20u));
        edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x20u)) + 2u;
    }
    t18 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x1036f890u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    { xi_st32(pnx_sp0 + (-160), (uint32_t)(t18)); xi_st32(pnx_sp0 + (-156), (uint32_t)(xi_ld32(pnx_sp0 + (-156)))); xi_st32(pnx_sp0 + (-152), (uint32_t)(xi_ld32(pnx_sp0 + (-152)))); pnx_callee_eax = (*out_eax); t19 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1036f890u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(ebp + 4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(edi));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = ebp + 4u;
    { xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128)))); xi_st32(pnx_sp0 + (-164), (uint32_t)(0x1036f890u)); xi_st32(pnx_sp0 + (-160), (uint32_t)(xi_ld32(pnx_sp0 + (-160)))); xi_st32(pnx_sp0 + (-156), (uint32_t)(xi_ld32(pnx_sp0 + (-156)))); xi_st32(pnx_sp0 + (-152), (uint32_t)(xi_ld32(pnx_sp0 + (-152)))); pnx_callee_eax = (*out_eax); t20 = (draw_string(edi, ebp + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (!(xi_ld8(XI_PTR(unsigned char *, esi + 0x20u)) & 1u))
    {
        eax = t20;
        edx = t22;
        goto L_1013416e;
    }
    eax = t20;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132)))) + 0x5a0u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))));
        goto L_1013416e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132)))) + 0x5a0u));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, eax, ebp, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xb4u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t24 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    *out_edx = t24;
    return t23;
L_1013409c: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi + 0x1au)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x1au));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x1au));
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) != 0u)
        {
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint16_t)eax));
            *out_eax = (uint16_t)eax;
            *out_edx = edx;
            t25 = (XI_GLOBAL(uint32_t, 0x10621808u));
            t26 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t25), (uint16_t)eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (t26 == 0u)
            {
                eax = t26;
                edx = t28;
            }
            else
            {
                ecx = t27;
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                t29 = xi_ld16(XI_PTR(unsigned char *, esi + 0x18u));
                t30 = (xi_ld8(XI_PTR(unsigned char *, esi + 0x19u)) & 0xfu) * 0xdu + 0x38u | (t29 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t29 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
                xi_st32(pnx_sp0 + (-164), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f000000u));
                t31 = xi_ld32(pnx_sp0 + (-138)) + 0xa2u;
                xi_st32(pnx_sp0 + (-176), (uint32_t)(t31));
                t32 = xi_ld32(pnx_sp0 + (-140)) + 0x10u;
                xi_st32(pnx_sp0 + (-180), (uint32_t)(t32));
                t33 = (((t29 & 0xfu) * 0xdu << 0x10u) + 0x380000u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x1au));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(t33));
                *out_eax = t33;
                { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u)); t34 = (CTkItemData_IsLoaded(t33, t32, t31, 0x3f000000u, 0u, t30, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x120u));
                t35 = xi_ld32(pnx_sp0 + (-138)) + 0xa6u;
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t35));
                t36 = xi_ld32(pnx_sp0 + (-140)) + 0x24u;
                xi_st32(pnx_sp0 + (-172), (uint32_t)(t36));
                xi_st32(pnx_sp0 + (-176), (uint32_t)(0x8cu));
                *out_edx = t36;
                t37 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x120u, t36, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0xb4u), 0x8cu, t36, t35, (uint32_t)(uintptr_t)(self) + 0x120u, 0x80808080u, out_ecx, out_edx);
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
            }
        }
    }
L_1013416e: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    *out_edx = edx;
    return eax;
L_10134180: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, t39 + 0x58u)) < 1)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ebp = t39;
        eax = in_eax;
        edx = in_edx;
        esi = 1u;
L_101341b1: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        t40 = equip_slot_index_from_id(esi, out_edx);
        t41 = (*out_edx);
        if ((int16_t)t40 < 0)
        {
            edx = t41;
        }
        else
        {
            eax = t40;
            edx = t41;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + 0x22u)) != 0u)
            {
                edi = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + 0x22u;
                eax = ((uint32_t)(int16_t)eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + 0x22u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_edi = edi;
                *out_eax = eax;
                *out_edx = edx;
                t42 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ebp), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x2cu), out_edx);
                t43 = (*out_ecx);
                t44 = (*out_edx);
                t45 = (t44 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t45));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
                t46 = CTkInspect_fn_100eb490(2u, t45, out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
                t47 = xi_ld32(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t47));
                t48 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t48));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t46));
                *out_edx = t48;
                CTkItemData_CTkItemData_do_GetItemDataMenber(XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), 0x3f800000u, 0u, 0x80808080u, 0u, t46, t48, t47, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax);
                t49 = (*out_edx);
                edx = t49;
            }
        }
        if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)))
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
            ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            esi = esi + 1u;
            goto L_101341af;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101341af: ;
    goto L_101341b1;
L_1013423e: ;
    goto L_10134180;
    return 0u;
}
