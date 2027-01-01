/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaSubA_OnDrawPrimitive_1014c540.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkPersonaSubA_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_44;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1014c55eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_1014c55e;
    case 0x1014c5acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5ac;
    case 0x1014c5b8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5b8;
    case 0x1014c5cau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5ca;
    case 0x1014c5e4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5e4;
    case 0x1014c5ebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5eb;
    case 0x1014c5f3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5f3;
    case 0x1014c5fau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5fa;
    case 0x1014c5ffu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c5ff;
    case 0x1014c658u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1014c658;
    case 0x1014c65bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1014c65b;
    case 0x1014c670u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c670;
    case 0x1014c688u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c688;
    case 0x1014c68bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014c68b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t1;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
    }
    else
    {
        eax = t1;
        edx = t1;
        loc_14 = t1;
    E_1014c55e: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
        t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        xi_st16(pnx_sp0 + (-40), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t2) + 0xau)));
        xi_st16(pnx_sp0 + (-38), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t2) + 0x82u)));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
        xi_st16(pnx_sp0 + (-26), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t2) + 0xe6u)));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st16(pnx_sp0 + (-28), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t2) + 0x6eu)));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x354u));
        eax = 1u;
        ebp = ((in_ebp | t3) & 0xffff0000u) | (uint16_t)((uint16_t)t3 + 0x13u);
        esi = 0x354u;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_24 = 0u;
        loc_18 = 1u;
        loc_20 = 0x354u;
L_1014c5ac: ;
    E_1014c5ac: ;
        if (esi != 0x3acu)
        {
            cf = esi < 0x3acu;
            pf = PARITY((uint8_t)(esi - 0x3acu));
            zf = esi == 0x3acu;
            sf = (int32_t)(esi - 0x3acu) < 0;
            of = ((esi ^ 0x3acu) & (esi ^ esi - 0x3acu)) >> 0x1fu;
    E_1014c5b8: ;
            if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 1u << (eax & 0x1fu)) != 0u)
            {
                ecx = eax;
    E_1014c5ca: ;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                if (eax != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edx))));
                    edi = loc_24 & 1u;
    E_1014c5eb: ;
                    if (eax != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du)))
                    {
    E_1014c5fa: ;
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
                        loc_44 = 0x80808080u;
                    }
                    else
                    {
    E_1014c5f3: ;
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x804070a0u));
                        loc_44 = 0x804070a0u;
                    }
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edx))));
                    edi = loc_24 & 1u;
    E_1014c5e4: ;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80e09620u));
                    loc_44 = 0x80e09620u;
                }
    E_1014c5ff: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(int16_t)ebp));
                t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, pnx_sp0_src + (uint32_t)(int16_t)edi * 2u - 0x28u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t4));
                { pnx_callee_eax = reg_eax; YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t4, (uint32_t)(int16_t)ebp, loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-32)) - 0x32cu));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_ecx = t5;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                { xi_st32(pnx_sp0 + (-60), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t6 = (*out_ecx);
                t7 = (*out_edx);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
                t8 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, pnx_sp0_src + (uint32_t)(int16_t)edi * 2u - 0x1cu));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t8));
                { xi_st32(pnx_sp0 + (-80), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t8), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, in_cf, 0u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x64u), t8, ebp, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                if ((uint16_t)edi != 0u)
                {
    E_1014c658: ;
                    ebp = ebp + 0xeu;
                }
    E_1014c65b: ;
                t9 = xi_ld32(pnx_sp0 + (-36)) + 1u;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                eax = xi_ld32(pnx_sp0 + (-24));
                edx = xi_ld32(pnx_sp0 + (-20));
                esi = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_24 = t9;
            }
        }
    E_1014c670: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 4u));
        if ((int32_t)(esi + 4u) < 944)
        {
            loc_18 = eax + 1u;
            eax = eax + 1u;
            loc_20 = esi + 4u;
            esi = esi + 4u;
            goto L_1014c5ac;
        }
        eax = eax + 1u;
    E_1014c688: ;
        ebp = loc_30;
        esi = loc_34;
        edi = loc_38;
    }
    E_1014c68b: ;
    *out_ebx = loc_2c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
