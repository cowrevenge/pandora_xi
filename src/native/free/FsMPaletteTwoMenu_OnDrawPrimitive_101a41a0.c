/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a41a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_OnDrawPrimitive_101a41a0.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uint32_t FsMPaletteTwoMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101a41b1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_101a41b1;
    case 0x101a41c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a41c7;
    case 0x101a41edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a41ed;
    case 0x101a41f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a41f4;
    case 0x101a41fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a41fb;
    case 0x101a4229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4229;
    case 0x101a423cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a423c;
    case 0x101a423eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a423e;
    case 0x101a4251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a4251;
    case 0x101a4272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4272;
    case 0x101a4284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4284;
    case 0x101a428fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a428f;
    case 0x101a429du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a429d;
    case 0x101a42dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a42db;
    case 0x101a42e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a42e3;
    case 0x101a4324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4324;
    case 0x101a4329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4329;
    case 0x101a432eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a432e;
    case 0x101a4354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4354;
    case 0x101a4359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4359;
    case 0x101a435eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a435e;
    case 0x101a4384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4384;
    case 0x101a4388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a4388;
    case 0x101a4395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a4395;
    case 0x101a4398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a4398;
    default: break;
    }

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_20 = in_ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a41b1: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
        t2 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), eax);
        t3 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
    E_101a41ed: ;
            t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t10 + 0x63u), (uint8_t)(0u));
            edx = t10;
        }
        else
        {
            edx = t3;
            esi = (in_esi & 0xffff0000u) | t1;
    E_101a41c7: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t4 + 0x63u), (uint8_t)(1u));
            t5 = (uint32_t)(int16_t)esi + 9u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
            *out_eax = t4;
            *out_edx = edx;
            t6 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t5, (*out_edx), (pnx_sp0_src - 0x38u), out_edx);
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
            *out_edx = t7;
            t8 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x38u), t6, 2u, (*out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    E_101a41f4: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_101a41fb: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
            *out_eax = eax;
            t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u));
            { pnx_callee_eax = (*out_eax); t13 = (TextInputFiles_GetEntryPtr(t11, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax); }
            t14 = (*out_ecx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
            t15 = (uint32_t)((int32_t)(t12 - (uint32_t)((int32_t)t12 >> 0x1fu)) >> 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x2au));
            *out_eax = t15;
            *out_edx = (uint32_t)((int32_t)t12 >> 0x1fu);
            { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); t16 = (FsMPaletteOneMenu_SetHelp((uint32_t)(uintptr_t)(self) + 0x2au, t15, t13, (*out_ebp), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t17 = (*out_edx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x2au));
            *out_edi = t12;
            NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(uintptr_t)(self) + 0x2au, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x34u), out_edx);
        }
    E_101a4229: ;
        if ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u) < 0xau)
        {
            eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u);
        }
        else
        {
    E_101a423c: ;
            eax = 0u;
        }
    E_101a423e: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t18 = xi_ld32(XI_PTR(unsigned char *, 0x1037aa80u + eax * 4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
        loc_1c = 0u;
        loc_18 = t18;
L_101a4251: ;
    E_101a4251: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_1c + 1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_1c + 0xau));
        *out_eax = loc_1c + 0xau;
        *out_edx = loc_1c;
        t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t20 = FsMacroContainer_getName(XI_CAST(unsigned char *, t19), loc_1c + 0xau, (*out_edx), (pnx_sp0_src - 0x34u), out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0u)
        {
            eax = t20;
            edx = t22;
            esi = loc_1c + 1u;
        }
        else
        {
            ecx = t21;
            edx = t22;
            ebx = t20;
            esi = loc_1c + 1u;
    E_101a4272: ;
            edi = ebx;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            if (~ecx != 1u)
            {
    E_101a4284: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a428f: ;
                    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x58u)))
                    {
    E_101a429d: ;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
                        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                        if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) < 800)
                        {
                            loc_1c = 2u;
                        }
                        else
                        {
    E_101a42db: ;
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
                            loc_1c = 4u;
                        }
    E_101a42e3: ;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
                        *out_ebx = ebx;
                        *out_edi = edi;
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                        CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, edi), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x40u), out_edx);
                        t23 = (*out_edx);
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                        t24 = xi_ld32(pnx_sp0 + (-12));
                        t25 = xi_ld32(pnx_sp0 + (-16));
                        { pnx_callee_eax = t24 - t25; t26 = (macro_palette_key_char_is_valid(ebx, &pnx_callee_eax), pnx_callee_eax); }
                        if ((uint8_t)t26 == 0u)
                        {
                            esi = (uint32_t)(int16_t)(t24 - t25);
    E_101a4354: ;
                            if ((int32_t)esi < 48)
                            {
    E_101a4359: ;
                                esi = 0x30u;
                            }
    E_101a435e: ;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                            t33 = xi_ld32(pnx_sp0 + (-24));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                            t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 2u;
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t34));
                            t35 = xi_ld32(pnx_sp0 + (-28)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t35));
                            *out_eax = t35;
                            *out_edx = xi_ld32(pnx_sp0 + (-28));
                            t36 = xi_ld32(pnx_sp0 + (-28));
                            { pnx_callee_eax = (*out_eax); *out_ecx = t33; t37 = draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), t35, t34, ebx, t33, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            t38 = (*out_edx);
                            eax = t37;
                            edx = t38;
                        }
                        else
                        {
                            esi = (uint32_t)(int16_t)(t24 - t25);
    E_101a4324: ;
                            if ((int32_t)esi < 38)
                            {
    E_101a4329: ;
                                esi = 0x26u;
                            }
    E_101a432e: ;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                            t27 = xi_ld32(pnx_sp0 + (-24));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                            t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 4u;
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
                            t29 = xi_ld32(pnx_sp0 + (-28)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t29));
                            *out_eax = t29;
                            *out_edx = xi_ld32(pnx_sp0 + (-28));
                            t30 = xi_ld32(pnx_sp0 + (-28));
                            t31 = FsTinyString_drawStringSegment(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), t27, esi, t29, t28, ebx, (*out_ebx), (*out_edx), 0u, (pnx_sp0_src - 0x44u));
                            t32 = (*out_edx);
                            eax = t31;
                            edx = t32;
                        }
    E_101a4384: ;
                        esi = xi_ld32(pnx_sp0 + (-20));
                    }
                }
            }
        }
    E_101a4388: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        if ((int32_t)esi < 10)
        {
            loc_1c = esi;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_101a4251;
        }
    E_101a4395: ;
        ebx = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
        edi = xi_ld32(pnx_sp0 + (-44));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    E_101a4398: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_20;
    *out_edx = edx;
    return eax;
}
