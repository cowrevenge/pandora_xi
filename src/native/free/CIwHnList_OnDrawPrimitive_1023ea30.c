/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ea30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_OnDrawPrimitive_1023ea30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"

uint32_t CIwHnList_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1023ea4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-276)); in_esi = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-268)); *out_ebp = xi_ld32(pnx_sp0 + (-268)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-272)); goto E_1023ea4a;
    case 0x1023ea6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023ea6f;
    case 0x1023ea78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023ea78;
    case 0x1023ea7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023ea7c;
    case 0x1023ea85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023ea85;
    case 0x1023ea8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023ea8a;
    case 0x1023ea8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023ea8f;
    case 0x1023eac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023eac6;
    case 0x1023ead4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-280)); goto E_1023ead4;
    case 0x1023eaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eaf2;
    case 0x1023eb11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eb11;
    case 0x1023eb25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eb25;
    case 0x1023eb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eb47;
    case 0x1023eb65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eb65;
    case 0x1023eb69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023eb69;
    default: break;
    }

    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1036c19cu));
    *out_edx = in_edx;
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x11cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1023ea4a: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-260), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-258), (uint16_t)(0u));
    *out_edx = edx;
    t4 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (*out_edi), (*out_esi), (pnx_sp0_src - 0x11cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    edx = t5;
    ebp = eax;
    eax = t4;
    E_1023ea6f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
    E_1023ea78: ;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
        ebx = (uint32_t)(uintptr_t)(self) + 0x30u;
        esi = 0u;
L_1023ea7c: ;
    E_1023ea7c: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebx)) != 0u)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, ebx));
    E_1023ea85: ;
            if (eax > 8u)
            {
    E_1023ea8a: ;
                eax = 8u;
            }
    E_1023ea8f: ;
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(0x3f800000u));
            t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262)) + 0x23u;
            xi_st32(pnx_sp0 + (-308), (uint32_t)(t6));
            t7 = esi + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) + 0x2bu;
            xi_st32(pnx_sp0 + (-312), (uint32_t)(t7));
            { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebp)) + 0x154u))), 0x3f800000u, 0x80808080u, 0u, 0u, t7, t6, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x13cu), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    E_1023eac6: ;
        if ((int32_t)(esi + 0x22u) < 272)
        {
            ebx = ebx + 2u;
            esi = esi + 0x22u;
            goto L_1023ea7c;
        }
        ebx = ebx + 2u;
        cf = esi + 0x22u < 0x110u;
        pf = PARITY((uint8_t)(esi - 0xeeu));
        zf = esi == 0xeeu;
        sf = (int32_t)(esi - 0xeeu) < 0;
        of = ((esi + 0x22u ^ 0x110u) & (esi + 0x22u ^ esi - 0xeeu)) >> 0x1fu;
    E_1023ead4: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        eax = t8;
        ecx = t9;
        { { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = eax, b = ecx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
        t10 = ecx >> 1u & 0xfffu;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        sqPlayOnlineGetFriendId2Ascii(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    E_1023eaf2: ;
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        t11 = xi_ld32(pnx_sp0 + (-262)) + 5u;
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t11));
        t12 = xi_ld32(pnx_sp0 + (-264)) + 0x54u;
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t12));
        *out_edx = t12;
        { xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); pnx_callee_eax = (*out_eax); (draw_string(t12, t11, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x138u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = (*out_edx);
        edx = t13;
    E_1023eb11: ;
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) + 1u;
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(0x103884acu));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-312), (uint32_t)(t14)); xi_st32(pnx_sp0 + (-308), (uint32_t)(xi_ld32(pnx_sp0 + (-308)))); xi_st32(pnx_sp0 + (-304), (uint32_t)(xi_ld32(pnx_sp0 + (-304)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x103884acu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x144u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_1023eb25: ;
        xi_st32(pnx_sp0 + (-324), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        t15 = xi_ld32(pnx_sp0 + (-262)) + 5u;
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t15));
        t16 = xi_ld32(pnx_sp0 + (-264)) + 0x112u;
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t16));
        *out_ecx = t16;
        { xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-316), (uint32_t)(0x103884acu)); xi_st32(pnx_sp0 + (-312), (uint32_t)(xi_ld32(pnx_sp0 + (-312)))); xi_st32(pnx_sp0 + (-308), (uint32_t)(xi_ld32(pnx_sp0 + (-308)))); xi_st32(pnx_sp0 + (-304), (uint32_t)(xi_ld32(pnx_sp0 + (-304)))); pnx_callee_eax = (*out_eax); (draw_string(t16, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x154u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t17 = (*out_ecx);
        ecx = t17;
    E_1023eb47: ;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u));
        t18 = xi_ld32(pnx_sp0 + (-262)) + 0x13u;
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-264)) + 0x54u;
        xi_st32(pnx_sp0 + (-352), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = t18;
        { xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); xi_st32(pnx_sp0 + (-332), (uint32_t)(xi_ld32(pnx_sp0 + (-332)))); xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-324), (uint32_t)(0x80808080u)); xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); pnx_callee_eax = (*out_eax); t20 = (draw_string(t19, t18, (uint32_t)(uintptr_t)(self) + 0x20u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x164u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_1023eb65: ;
        ebx = xi_ld32(pnx_sp0 + (-280));
    }
    E_1023eb69: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return eax;
}
