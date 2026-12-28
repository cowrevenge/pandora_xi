/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_MAGIC_1007b710.h"
#include "CTkInputCtrl_fn_10159cc0_10159cc0.h"
#include "MenuPanels_FindTableIdByText_1022b430.h"
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "SeekIdByString_1007a1c0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "makeActionPacket_100780d0.h"

uint32_t cmdf_COM_MAGIC(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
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
    case 0x1007b726u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b726;
    case 0x1007b731u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b731;
    case 0x1007b741u: eax = machine_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b741;
    case 0x1007b746u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b746;
    case 0x1007b74du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b74d;
    case 0x1007b751u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b751;
    case 0x1007b75du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007b75d;
    case 0x1007b792u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b792;
    case 0x1007b796u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b796;
    case 0x1007b79eu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b79e;
    case 0x1007b7a7u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b7a7;
    case 0x1007b7b9u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b7b9;
    case 0x1007b7d7u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b7d7;
    case 0x1007b7e7u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1007b7e7;
    case 0x1007b813u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007b813;
    default: break;
    }
E_1007b710:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x7fu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, in_eax, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_1007b731;
    edx = t2;
E_1007b726:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
L_1007b731: ;
E_1007b731:
    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x10357a0cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10357a0cu));
        edx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10357a0cu));
E_1007b741:
        ecx = 0x10357a0cu;
        edx = 0u;
L_1007b746: ;
E_1007b746:
        if (arg3 != (uint32_t)(int16_t)eax)
        {
            eax = (uint32_t)(int16_t)eax;
        }
        else
        {
            eax = (uint32_t)(int16_t)eax;
E_1007b74d:
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
        }
E_1007b751:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
            ecx = ecx + 4u;
            goto L_1007b746;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
    }
E_1007b75d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t4 = MenuPanels_FindTableIdByText(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))), t3, edx, 1u, in_ebp, in_ebx, edi, t3, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x28u;
    t8 = SeekIdByString(0u, XI_CAST(unsigned char *, t6), t6, 0u, 1u, 0u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, t5, esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_esp - 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t10;
        goto L_1007b813;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t8;
    edi = t4;
E_1007b792:
    if ((int32_t)edi < 0) goto L_1007b813;
E_1007b796:
    if ((int32_t)edi >= 1024) goto L_1007b813;
E_1007b79e:
    if ((XI_GLOBAL(uint8_t, 0x1047d498u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
        goto L_1007b7b9;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
E_1007b7a7:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_ebx = arg3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (MenuPanels_SetTargetValuesFromList7A70(XI_CAST(unsigned char *, ecx), edi, 0u, edi, (*out_edx), esi, (pnx_esp - 0x8u), edi, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t11;
    return arg3;
L_1007b7b9: ;
E_1007b7b9:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    *out_ebx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t12 = (MenuPanels_SetTargetValuesFromList7A70(XI_CAST(unsigned char *, ecx), 0xffffffffu, 0u, edi, (*out_edx), esi, (pnx_esp - 0x8u), 0xffffffffu, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t13 = CTkInputCtrl_fn_10159cc0(0u, XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t12, edi, esi, edi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t13 != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_1007b7d7:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        loc_10 = 0u;
        loc_8 = 0u;
    }
E_1007b7e7:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
    t14 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_edx = loc_10;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    makeActionPacket(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t15, 3u, edi, loc_10, t14, loc_8, 0u, (pnx_esp - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t16 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t16;
    return arg3;
L_1007b813: ;
E_1007b813:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return -arg3;
    return eax;
}
