/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e12e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_OnDrawPrimitive_101e12e0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_tskill2_fn_101e0730_101e0730.h"
#include "menu_tskill2_fn_101e1200_101e1200.h"

void YkWndCombine_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e1320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101e1320;
    case 0x101e132cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101e132c;
    case 0x101e1336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101e1336;
    case 0x101e133fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101e133f;
    case 0x101e1346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101e1346;
    case 0x101e1392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e1392;
    case 0x101e139bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e139b;
    case 0x101e13b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e13b0;
    case 0x101e13d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101e13d9;
    case 0x101e13ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e13eb;
    case 0x101e13fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e13fc;
    case 0x101e1408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101e1408;
    case 0x101e1417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e1417;
    case 0x101e1419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e1419;
    case 0x101e1425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e1425;
    case 0x101e1440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e1440;
    case 0x101e145fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e145f;
    case 0x101e146au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e146a;
    case 0x101e148du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e148d;
    case 0x101e14aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e14ae;
    case 0x101e14bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e14bf;
    case 0x101e14c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e14c9;
    case 0x101e14dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e14df;
    case 0x101e150bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e150b;
    case 0x101e1525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e1525;
    default: break;
    }
E_101e12e0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffff0000u) | xi_ld16(self + (32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_edx = t4;
    t6 = (menu_tskill2_fn_101e0730(t5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        edx = t7;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = t6;
E_101e1320:
        if (xi_ld32(self + (112)) != 2u) goto L_101e133f;
        ecx = xi_ld32(self + (112));
E_101e132c:
        if ((XI_GLOBAL(uint8_t, 0x106634deu)) != 0u) goto L_101e133f;
E_101e1336:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80585858u));
        loc_28 = 0x80585858u;
L_101e1346: ;
E_101e1346:
        t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
        t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x24u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x50u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t10), t9, t8, loc_28, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f000000u));
        t12 = xi_ld32(pnx_sp0 + (-6)) + 4u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
        t13 = xi_ld32(pnx_sp0 + (-8)) + 0x12u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
        t14 = (t11 & 0xffff0000u) | xi_ld16(self + (32));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
        *out_eax = t13;
        *out_edx = t12;
        t15 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t16 = (CTkItemData_IsLoaded(t15, t14, t13, t12, 0x3f000000u, 0u, 0x80808080u, ebp, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (xi_ld32(self + (112)) != 2u)
        {
            eax = t16;
            edx = t18;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
E_101e1392:
            if ((XI_GLOBAL(uint8_t, 0x106634deu)) != 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106634deu));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106634deu));
E_101e139b:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t19 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (2060)) == 0u)
                {
                    eax = t19;
                    edx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (2060));
E_101e13b0:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3e99999au));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3e99999au));
                    t20 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0xau;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
                    t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x1du;
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
                    *out_eax = t20;
                    *out_edx = t21;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                    t22 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t21, t20, 0x3e99999au, 0x3e99999au, 0x80808080u, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3e99999au, 0x3e99999au, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
            }
        }
    }
E_101e13d9:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_edx = edx;
    t24 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t25 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t24), 0xbu, 9u, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (xi_ld32(self + (112)) != 2u)
    {
        eax = t25;
        edx = t27;
    }
    else
    {
        eax = t25;
        ecx = t26;
        edx = t27;
E_101e13eb:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x106634d4u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t28 = menu_tskill2_fn_101e1200(0x106634d4u, eax);
        t29 = (*out_edx);
        if ((uint8_t)t28 != 0u)
        {
            eax = t28;
            edx = t29;
        }
        else
        {
            eax = t28;
            edx = t29;
E_101e13fc:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t30 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 9u, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_101e1408:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x106634e0u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u);
    ebp = 0u;
    loc_c = 0x106634e0u;
L_101e1419: ;
E_101e1419:
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
E_101e1425:
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint16_t)eax));
        *out_eax = (uint16_t)eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t32 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t33 = (*out_edx);
        if (t32 == 0u)
        {
            edx = t33;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            edx = t33;
            edi = t32;
E_101e1440:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp + 1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_ebx = ebx;
            *out_edi = edi;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp + 1u, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (5312)) == 0u) goto L_101e148d;
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
E_101e145f:
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u) goto L_101e148d;
E_101e146a:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            t34 = xi_ld8(XI_PTRP(unsigned char *, ebp + (uint32_t)(uintptr_t)(self) + 0x36u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t34));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
            t35 = xi_ld32(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t35));
            t36 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t36));
            t37 = (t34 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t37));
            eax = t35;
            edx = t37;
            loc_28 = t34;
            loc_30 = t35;
            loc_34 = t36;
            loc_38 = t37;
L_101e14ae: ;
E_101e14ae:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t42 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), loc_38, loc_34, loc_30, 0x3f800000u, loc_28, 0x80808080u, ebp, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t43 = (*out_edx);
            if (xi_ld32(self + (112)) != 2u)
            {
                edx = t43;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
                eax = t42;
                edx = t43;
E_101e14bf:
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (0)) >= 0)
                {
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
                    ecx = xi_ld32(pnx_sp0 + (-12));
E_101e14c9:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                    t44 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44) + (0))) + (2060)) == 0u)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, t44) + (0));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44) + (0))) + (2060));
E_101e14df:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3ea3d70au));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3ea3d70au));
                        t45 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0x14u;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
                        t46 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x14u;
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t46));
                        *out_edx = t46;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t46, t45, 0x3ea3d70au, 0x3ea3d70au, 0x80808080u, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3ea3d70au, 0x3ea3d70au, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t47 = (*out_edx);
                        edx = t47;
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                }
            }
        }
    }
E_101e150b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 6u));
    if ((int32_t)(loc_c + 6u) < (int32_t)0x1066351cu)
    {
        eax = loc_c + 6u;
        ebx = ebx + 2u;
        ebp = ebp + 1u;
        loc_c = loc_c + 6u;
        goto L_101e1417;
    }
    eax = loc_c + 6u;
E_101e1525:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
L_101e133f: ;
E_101e133f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    loc_28 = 0x80808080u;
    goto L_101e1346;
L_101e1417: ;
E_101e1417:
    goto L_101e1419;
L_101e148d: ;
E_101e148d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    t38 = xi_ld8(XI_PTRP(unsigned char *, ebp + (uint32_t)(uintptr_t)(self) + 0x36u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    t39 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t40));
    t41 = (t38 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
    eax = t41;
    edx = t40;
    loc_28 = t38;
    loc_30 = t39;
    loc_34 = t40;
    loc_38 = t41;
    goto L_101e14ae;
}
