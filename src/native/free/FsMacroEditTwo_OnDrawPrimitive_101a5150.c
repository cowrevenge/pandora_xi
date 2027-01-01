/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnDrawPrimitive_101a5150.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uint32_t FsMacroEditTwo_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    case 0x101a5165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); goto E_101a5165;
    case 0x101a5178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); goto E_101a5178;
    case 0x101a517au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); goto E_101a517a;
    case 0x101a5190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a5190;
    case 0x101a51b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a51b1;
    case 0x101a51c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a51c3;
    case 0x101a51ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a51ce;
    case 0x101a51dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a51dc;
    case 0x101a5216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5216;
    case 0x101a521bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a521b;
    case 0x101a5260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5260;
    case 0x101a5265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5265;
    case 0x101a526au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a526a;
    case 0x101a5290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5290;
    case 0x101a5295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5295;
    case 0x101a529au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a529a;
    case 0x101a52c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a52c0;
    case 0x101a52d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101a52d1;
    case 0x101a52d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a52d4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_24 = in_ebp;
    }
    else
    {
    E_101a5165: ;
        if ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u) < 0xau)
        {
            eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u)) >> 0x1fu)) >> 1u);
        }
        else
        {
    E_101a5178: ;
            eax = 0u;
        }
    E_101a517a: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037aa80u + eax * 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        ebp = (uint32_t)(uintptr_t)(self);
        loc_24 = in_ebp;
        loc_18 = (uint32_t)(uintptr_t)(self);
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_edi;
        loc_1c = t1;
        loc_20 = 0u;
L_101a5190: ;
    E_101a5190: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_20 + 1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_20 + 0xau));
        *out_eax = loc_20 + 0xau;
        *out_edx = loc_20;
        t2 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
        t3 = FsMacroContainer_getName(XI_CAST(unsigned char *, t2), loc_20 + 0xau, (*out_edx), (pnx_sp0_src - 0x38u), out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            ebx = t3;
    E_101a51b1: ;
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
    E_101a51c3: ;
                if (xi_ld32(XI_PTR(unsigned char *, ebp + 8u)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 8u));
    E_101a51ce: ;
                    if ((int32_t)xi_ld32(pnx_sp0 + (-32)) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x58u)))
                    {
    E_101a51dc: ;
                        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                        if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) < 800)
                        {
                            edi = 2u;
                        }
                        else
                        {
    E_101a5216: ;
                            edi = 4u;
                        }
    E_101a521b: ;
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
                        t6 = xi_ld32(pnx_sp0 + (-20));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
                        *out_ebx = ebx;
                        *out_edi = edi;
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                        CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, esi), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t6, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x44u), out_edx);
                        t7 = (*out_edx);
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                        t8 = xi_ld32(pnx_sp0 + (-12));
                        t9 = xi_ld32(pnx_sp0 + (-16));
                        { pnx_callee_eax = t8 - t9; t10 = (macro_palette_key_char_is_valid(ebx, &pnx_callee_eax), pnx_callee_eax); }
                        if ((uint8_t)t10 == 0u)
                        {
                            esi = (uint32_t)(int16_t)(t8 - t9);
    E_101a5290: ;
                            if ((int32_t)esi < 48)
                            {
    E_101a5295: ;
                                esi = 0x30u;
                            }
    E_101a529a: ;
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                            t16 = xi_ld32(pnx_sp0 + (-28));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t16));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
                            t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 2u;
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t17));
                            t18 = edi + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
                            *out_edx = t17;
                            { pnx_callee_eax = (*out_eax); *out_ecx = t16; draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), t18, t17, ebx, t16, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            t19 = (*out_edx);
                            edx = t19;
                            ebp = xi_ld32(pnx_sp0 + (-24));
                        }
                        else
                        {
                            esi = (uint32_t)(int16_t)(t8 - t9);
    E_101a5260: ;
                            if ((int32_t)esi < 38)
                            {
    E_101a5265: ;
                                esi = 0x26u;
                            }
    E_101a526a: ;
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                            t11 = xi_ld32(pnx_sp0 + (-28));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                            t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 4u;
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
                            t13 = edi + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t13));
                            *out_edx = t12;
                            t14 = xi_ld32(pnx_sp0 + (-24));
                            FsTinyString_drawStringSegment(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u))), t11, esi, t13, t12, ebx, (*out_ebx), (*out_edx), 0u, (pnx_sp0_src - 0x48u));
                            t15 = (*out_edx);
                            edx = t15;
                            ebp = t14;
                        }
                    }
                }
            }
        }
    E_101a52c0: ;
        t20 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
        if ((int32_t)xi_ld32(pnx_sp0 + (-20)) < 10)
        {
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = t20;
            goto L_101a5190;
        }
        eax = t20;
    E_101a52d1: ;
        ebx = xi_ld32(pnx_sp0 + (-40));
        esi = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_101a52d4: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_24;
    *out_edx = edx;
    return eax;
}
