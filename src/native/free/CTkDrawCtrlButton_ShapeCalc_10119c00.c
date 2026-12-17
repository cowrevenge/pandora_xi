/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_ShapeCalc_10119c00.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkDrawCtrlButton_fn_10119bc0_10119bc0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "menu_button_kind_is_clickable_10119870.h"

void CTkDrawCtrlButton_ShapeCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    case 0x10119c14u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c14;
    case 0x10119c1du: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c1d;
    case 0x10119c27u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c27;
    case 0x10119c2eu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c2e;
    case 0x10119c32u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c32;
    case 0x10119c33u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c33;
    case 0x10119c38u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c38;
    case 0x10119c3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c3e;
    case 0x10119c47u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c47;
    case 0x10119c55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10119c55;
    case 0x10119c65u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10119c65;
    case 0x10119c71u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10119c71;
    case 0x10119c76u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10119c76;
    case 0x10119c84u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10119c84;
    case 0x10119c9au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10119c9a;
    case 0x10119c9eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119c9e;
    case 0x10119ca9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119ca9;
    case 0x10119cb1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119cb1;
    case 0x10119cc4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119cc4;
    case 0x10119cf2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119cf2;
    case 0x10119d04u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d04;
    case 0x10119d0bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d0b;
    case 0x10119d1cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d1c;
    case 0x10119d22u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d22;
    case 0x10119d26u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d26;
    case 0x10119d44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d44;
    case 0x10119d4bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d4b;
    case 0x10119d4eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d4e;
    case 0x10119d56u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d56;
    case 0x10119d68u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10119d68;
    default: break;
    }
E_10119c00:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = in_eax;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
    else
    {
E_10119c14:
        if ((int16_t)xi_ld16(self + (40)) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(self + (40));
E_10119c1d:
            xi_st16(self + (40), (uint16_t)((uint16_t)(eax - 1u)));
            if ((int16_t)(eax - 1u) > 0)
            {
                edx = in_edx;
            }
            else
            {
                eax = eax - 1u;
E_10119c27:
                if (xi_ld8(self + (36)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
E_10119c32:
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    loc_3c = 0u;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
E_10119c2e:
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
                    loc_3c = 3u;
                }
E_10119c33:
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-56)));
                (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, loc_3c), loc_3c, edx, &pnx_callee_edx), 0u);
                t1 = machine_edx;
                edx = t1;
            }
        }
E_10119c38:
        if ((int16_t)xi_ld16(self + (40)) >= 0)
        {
            loc_2c = in_ebx;
            loc_30 = in_ebp;
            loc_34 = in_esi;
            loc_38 = in_edi;
        }
        else
        {
E_10119c3e:
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_10119c47:
                t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
                t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
                edx = t3;
            }
E_10119c55:
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t4 = (uint32_t)(uintptr_t)(CTkDrawCtrlButton_fn_10119bc0((struct CTkDrawCtrlButton *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), eax));
            t5 = machine_edx;
            if ((uint8_t)t4 != 0u)
            {
                edx = t5;
                loc_2c = in_ebx;
                loc_30 = in_ebp;
                loc_34 = in_esi;
                loc_38 = in_edi;
            }
            else
            {
                eax = t4;
                edx = t5;
E_10119c65:
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st16(self + (40), (uint16_t)(0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
                (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, 0u), 0u, edx, &pnx_callee_edx), 0u);
                t6 = machine_edx;
                edx = t6;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
            }
        }
E_10119c71:
        if (xi_ld32(self + (4)) == 0u) goto L_10119c84;
E_10119c76:
        if (xi_ld32(self + (20)) == xi_ld32(self + (16))) goto L_10119d44;
L_10119c84: ;
E_10119c84:
        t7 = xi_ld32(self + (16));
        t8 = xi_ld32(self + (12));
        xi_st32(self + (20), (uint32_t)(t7));
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (27)) == 0u)
        {
            edx = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (27));
            goto L_10119d44;
        }
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
E_10119c9a:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        ebx = 0u;
        ebp = in_ebp;
        loc_28 = 0u;
L_10119c9e: ;
E_10119c9e:
        if (loc_28 + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10119d26;
        esi = loc_28 + xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        eax = loc_28;
E_10119ca9:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10119cc4;
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_10119cb1:
        t9 = xi_ld32(self + (16));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t10 = (menu_button_kind_is_clickable(t9, &pnx_callee_eax), 0u);
        t11 = in_ecx;
        if ((uint32_t)(int16_t)t11 != t10)
        {
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            goto L_10119d26;
        }
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
L_10119cc4: ;
E_10119cc4:
        t12 = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        xi_st8(pnx_sp0 + (-16), (uint8_t)(0u));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) != 0u)
        {
            ebp = (ebp & 0xffff0000u) | t12;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            ebp = (ebp & 0xffff0000u) | t12;
E_10119cf2:
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t17 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, ebp, ebx, 0x104e1bf8u, 0u, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t17));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
E_10119d04:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            goto L_10119d68;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
E_10119d0b:
        t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)ebp * 4u));
        xi_st32(self + (4), (uint32_t)(t18));
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
E_10119d22:
            xi_st8(self + (72), (uint8_t)(1u));
        }
        else
        {
E_10119d1c:
            xi_st8(self + (72), (uint8_t)(0u));
        }
L_10119d26: ;
E_10119d26:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 0x1cu));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (27)))
        {
            eax = xi_ld32(self + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
            ebx = ebx + 1u;
            loc_28 = loc_28 + 0x1cu;
            goto L_10119c9e;
        }
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (27));
L_10119d44: ;
E_10119d44:
        if (xi_ld32(self + (8)) == 0u)
        {
            eax = xi_ld32(self + (8));
        }
        else
        {
            eax = xi_ld32(self + (8));
E_10119d4b:
            xi_st32(self + (4), (uint32_t)(eax));
        }
E_10119d4e:
        if ((uint8_t)arg1 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        }
        else
        {
E_10119d56:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t19 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
            eax = t19;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
    }
L_10119d68: ;
E_10119d68:
    *out_ebx = loc_2c;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_30;
    return;
}
