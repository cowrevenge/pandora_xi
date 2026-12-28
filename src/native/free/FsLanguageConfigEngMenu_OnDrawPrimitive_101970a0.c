/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101970a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnDrawPrimitive_101970a0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void FsLanguageConfigEngMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax = (*out_eax);
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_28;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101970d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101970d1;
    case 0x101970f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101970f2;
    case 0x101970feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101970fe;
    case 0x1019710au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019710a;
    case 0x1019710fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019710f;
    case 0x10197116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10197116;
    case 0x10197130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10197130;
    case 0x1019714eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019714e;
    case 0x1019716cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1019716c;
    case 0x10197173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10197173;
    case 0x1019717du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1019717d;
    case 0x1019719cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019719c;
    case 0x101971a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971a0;
    case 0x101971a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971a9;
    case 0x101971d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971d3;
    case 0x101971dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971dc;
    case 0x101971e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971e0;
    case 0x101971e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971e9;
    case 0x101971f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101971f8;
    case 0x10197212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10197212;
    case 0x10197237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10197237;
    default: break;
    }
E_101970a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t1 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 1u, 2u, eax, 0u, ebx, edi, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebx = 1u;
    edi = in_edi;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101970d1: ;
E_101970d1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebx, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) == ebx)
    {
        eax = t4;
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    }
    else
    {
        eax = t4;
        ecx = xi_ld32(self + (8));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
E_101970f2:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t5 = FsLanguageConfigEngMenu_do_GetHeadPosition(XI_CAST(unsigned char *, ecx), ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
            edi = t5;
        }
        else
        {
            eax = t5;
            edx = t6;
            edi = t5;
E_101970fe:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t7 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_edx);
            if (t7 == 1u)
            {
                eax = t7 - 1u;
                goto L_1019714e;
            }
            eax = t7 - 1u;
            edx = t8;
E_1019710a:
            if (eax == 2u)
            {
                eax = eax - 2u;
                goto L_1019714e;
            }
            eax = eax - 2u;
E_1019710f:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            if (eax == 2u) goto L_10197130;
E_10197116:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
            t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
            *out_eax = t9;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t11 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, edi), t10, t9, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
L_10197173: ;
E_10197173:
    if ((int32_t)(ebx + 1u) < 6)
    {
        ebx = ebx + 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101970d1;
    }
    ebx = ebx + 1u;
E_1019717d:
    t19 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
    *out_edi = edi;
    *out_eax = t19;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t20 = FsLanguageConfigEngMenu_do_GetHeadPosition(XI_CAST(unsigned char *, xi_ld32(self + (8))), t19, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != 2u)
    {
        eax = xi_ld32(self + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10662778u));
        edx = t21;
        edi = t20;
E_101971dc:
        if (ecx != 0u)
        {
E_101971e0:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t24 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t25 = (*out_edx);
            if ((uint8_t)t24 != 0u)
            {
                eax = t24;
                edx = t25;
E_101971e9:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1037a708u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a708u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
    else
    {
        eax = xi_ld32(self + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10662778u));
        edx = t21;
        edi = t20;
E_1019719c:
        if (ecx != 0u)
        {
E_101971a0:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t22 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t23 = (*out_edx);
            if ((uint8_t)t22 == 0u)
            {
                eax = t22;
                edx = t23;
E_101971a9:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037a708u));
                *out_ebx = ebx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a708u, 1u, 0u, edi, in_esi, in_zf, ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1037a708u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662778u))) + (8)) != 0u)
                {
                    eax = (uint32_t)(int16_t)xi_ld16(self + (62)) - 0xeu;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662778u))) + (8));
                    edx = (uint32_t)(int16_t)xi_ld16(self + (64));
E_101971d3:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                    (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, ecx), edx, eax, eax, in_ebp, ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                }
            }
        }
    }
E_101971f8:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t26 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t26;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t27 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t26, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if (edi == 0u)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
E_10197212:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80805020u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        t29 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t29));
        t30 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t30));
        *out_eax = eax;
        *out_edx = t30;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t31 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), t30, t29, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_10197237:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return;
L_10197130: ;
E_10197130:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x30808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
    eax = t14;
    edx = t13;
    loc_28 = 0x30808080u;
    loc_34 = t13;
    loc_38 = t14;
L_1019716c: ;
E_1019716c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t17 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), loc_38, loc_34, 0x3f800000u, 0x3f800000u, loc_28, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    goto L_10197173;
L_1019714e: ;
E_1019714e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x40402810u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
    t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
    edx = t16;
    loc_28 = 0x40402810u;
    loc_34 = t15;
    loc_38 = t16;
    goto L_1019716c;
}
