/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_OnDrawPrimitive_101a3b20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uint32_t FsMPaletteOneMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101a3b31u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101a3b31;
    case 0x101a3b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3b49;
    case 0x101a3b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3b72;
    case 0x101a3b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101a3b79;
    case 0x101a3b8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101a3b8c;
    case 0x101a3b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101a3b8e;
    case 0x101a3ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a3ba2;
    case 0x101a3bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3bb5;
    case 0x101a3bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3bc7;
    case 0x101a3bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3bd2;
    case 0x101a3be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3be0;
    case 0x101a3c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a3c1e;
    case 0x101a3c26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a3c26;
    case 0x101a3c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3c6a;
    case 0x101a3c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3c6f;
    case 0x101a3c74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3c74;
    case 0x101a3c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3c9a;
    case 0x101a3c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3c9f;
    case 0x101a3ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3ca4;
    case 0x101a3ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a3cca;
    case 0x101a3cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a3cdc;
    case 0x101a3cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101a3cdf;
    default: break;
    }

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_20 = in_ebx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a3b31: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st16(pnx_sp0 + (-20), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu))));
        *out_eax = eax;
        t1 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), eax);
        if ((uint8_t)t1 == 0u)
        {
    E_101a3b72: ;
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x63u), (uint8_t)(0u));
        }
        else
        {
            eax = t1;
    E_101a3b49: ;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
            t2 = xi_ld8(pnx_sp0 + (-20));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t3 + 0x63u), (uint8_t)(1u));
            t4 = (uint32_t)(int8_t)(t2 - 1u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
            *out_eax = t4;
            *out_edx = t3;
            t5 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t4, (*out_edx), (pnx_sp0_src - 0x2cu), out_edx);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
            CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x2cu), t5, 2u, (*out_edx));
        }
    E_101a3b79: ;
        if ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u) < 0xau)
        {
            eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u);
            edx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu);
        }
        else
        {
            edx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu);
    E_101a3b8c: ;
            eax = 0u;
        }
    E_101a3b8e: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
        t7 = xi_ld32(XI_PTR(unsigned char *, 0x1037aa80u + eax * 4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        eax = 0u;
        loc_24 = in_ebp;
        loc_14 = t7;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_1c = 0u;
L_101a3ba2: ;
    E_101a3ba2: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t9 = FsMacroContainer_getName(XI_CAST(unsigned char *, t8), eax, (*out_edx), (pnx_sp0_src - 0x34u), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            edx = t11;
        }
        else
        {
            ecx = t10;
            edx = t11;
            ebp = t9;
    E_101a3bb5: ;
            edi = ebp;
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
    E_101a3bc7: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a3bd2: ;
                    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x58u)))
                    {
    E_101a3be0: ;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
                        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                        if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) < 800)
                        {
                            loc_18 = 2u;
                        }
                        else
                        {
    E_101a3c1e: ;
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
                            loc_18 = 4u;
                        }
    E_101a3c26: ;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                        t12 = xi_ld32(pnx_sp0 + (-28)) + 1u;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
                        *out_ebx = (uint32_t)(uintptr_t)(self);
                        *out_edi = 0u;
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                        *out_edx = t12;
                        t13 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, esi), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t12, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x40u), out_edx);
                        t14 = (*out_edx);
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
                        t15 = xi_ld32(pnx_sp0 + (-12));
                        t16 = xi_ld32(pnx_sp0 + (-16));
                        { pnx_callee_eax = t13; t17 = (macro_palette_key_char_is_valid(ebp, &pnx_callee_eax), pnx_callee_eax); }
                        if ((uint8_t)t17 == 0u)
                        {
                            esi = (uint32_t)(int16_t)(t15 - t16);
    E_101a3c9a: ;
                            if ((int32_t)esi < 48)
                            {
    E_101a3c9f: ;
                                esi = 0x30u;
                            }
    E_101a3ca4: ;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                            t23 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(t23));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
                            t24 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 2u;
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t24));
                            t25 = xi_ld32(pnx_sp0 + (-24)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t25));
                            *out_edx = t23;
                            { pnx_callee_eax = (*out_eax); *out_ecx = t25; draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), t25, t24, ebp, t23, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            t26 = (*out_edx);
                            edx = t26;
                        }
                        else
                        {
                            esi = (uint32_t)(int16_t)(t15 - t16);
    E_101a3c6a: ;
                            if ((int32_t)esi < 38)
                            {
    E_101a3c6f: ;
                                esi = 0x26u;
                            }
    E_101a3c74: ;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                            t18 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
                            t19 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 4u;
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
                            t20 = xi_ld32(pnx_sp0 + (-24)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t20));
                            *out_edx = xi_ld32(pnx_sp0 + (-24));
                            t21 = xi_ld32(pnx_sp0 + (-24));
                            FsTinyString_drawStringSegment(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), t18, esi, t20, t19, ebp, (*out_ebx), (*out_edx), 0u, (pnx_sp0_src - 0x44u));
                            t22 = (*out_edx);
                            edx = t22;
                        }
                    }
                }
            }
        }
    E_101a3cca: ;
        t27 = xi_ld32(pnx_sp0 + (-28)) + 1u;
        t28 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t27));
        if ((int32_t)(t28 + 1u) < 10)
        {
            eax = t27;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_1c = t27;
            goto L_101a3ba2;
        }
        eax = t27;
    E_101a3cdc: ;
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
        edi = xi_ld32(pnx_sp0 + (-44));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    E_101a3cdf: ;
    *out_ebx = loc_20;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
