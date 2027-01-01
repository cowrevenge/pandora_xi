/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_OnDrawPrimitive_101ddcb0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsTextInput_get_language_10190140.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t YkWndBazarMessage_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_204;
    uint32_t loc_208;
    uint32_t loc_214;
    uint32_t loc_218;
    uint32_t loc_21c;
    uint32_t loc_220;
    uint32_t loc_224;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101ddcfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_101ddcfa;
    case 0x101ddd0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_101ddd0a;
    case 0x101ddd1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101ddd1d;
    case 0x101ddd23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101ddd23;
    case 0x101ddd2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101ddd2b;
    case 0x101ddd35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101ddd35;
    case 0x101ddd80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101ddd80;
    case 0x101dddf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dddf9;
    case 0x101dde12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101dde12;
    case 0x101dde18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101dde18;
    case 0x101dde2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dde2c;
    case 0x101dde4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101dde4e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-528), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-526), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-524), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-522), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (*out_edi), (*out_esi), (pnx_sp0_src - 0x22cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-528)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = xi_ld32(pnx_sp0 + (-528)) + 4u;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t2));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) != 2u)
    {
        ebp = xi_ld32(pnx_sp0 + (-524)) - xi_ld32(pnx_sp0 + (-528)) - 8u;
        loc_214 = t2;
    }
    else
    {
        loc_214 = t2;
    E_101ddcfa: ;
        xi_st32(pnx_sp0 + (-532), (uint32_t)(loc_214 + 0x10u));
        ebp = 0x14fu;
        loc_214 = loc_214 + 0x10u;
    }
    E_101ddd0a: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    t3 = xi_ld32(pnx_sp0 + (-526)) + 4u;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t3));
    edx = 0u;
    ebx = t3;
    loc_218 = in_ebx;
    loc_21c = in_ebp;
    loc_220 = in_esi;
    loc_224 = in_edi;
    loc_208 = 0u;
    loc_204 = t3;
L_101ddd23: ;
    E_101ddd23: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != edx) goto L_101ddd80;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_101ddd2b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)) == 0u) goto L_101ddd80;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
    E_101ddd35: ;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(int16_t)ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(int16_t)loc_214));
    *out_edx = (uint32_t)(int16_t)ebp;
    { xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(int16_t)loc_214)); xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(int16_t)ebx)); xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(int16_t)ebp)); xi_st32(pnx_sp0 + (-552), (uint32_t)(1u)); pnx_callee_eax = eax; t4 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x238u), &pnx_callee_eax, &pnx_callee_esi); }
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t4));
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(t4)); pnx_callee_eax = t4; t6 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x23cu), &pnx_callee_eax, &pnx_callee_esi); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-572), (uint32_t)(t6));
    *out_edx = t7;
    pnx_gcall_at((pnx_sp0_src - 0x224u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)), 0u, 6u, t6, xi_ld32(pnx_sp0 + (-568)), xi_ld32(pnx_sp0 + (-564)), xi_ld32(pnx_sp0 + (-560)), xi_ld32(pnx_sp0 + (-556)), 1u);
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
    xi_st32(XI_PTR(unsigned char *, t9 + 0x6a8u), (uint32_t)((uint32_t)(int16_t)loc_214));
    t10 = (uint32_t)(int16_t)ebx - 0x88u;
    t11 = xi_ld32(pnx_sp0 + (-516));
    xi_st32(XI_PTR(unsigned char *, t9 + 0x6acu), (uint32_t)(t10));
    edx = t8;
    ebx = t11;
L_101dddf9: ;
    E_101dddf9: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(ebx + 0x10u));
    t22 = xi_ld32(pnx_sp0 + (-520)) + 1u;
    t23 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t22));
    if ((int32_t)(t23 + 1u) < 3)
    {
        loc_204 = ebx + 0x10u;
        ebx = ebx + 0x10u;
        loc_208 = t22;
        goto L_101ddd1d;
    }
    eax = t22;
    E_101dde12: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 2u)
    {
    E_101dde18: ;
        t24 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t24));
        *out_eax = t24;
        *out_edx = edx;
        t25 = YkWndSearchMain_fn_1020b4b0(XI_CAST(struct YkWndSearchMain *, (XI_GLOBAL(uint32_t, 0x10664494u))), (*out_edx), (pnx_sp0_src - 0x22cu), t24, &pnx_callee_eax);
        t26 = (*out_edx);
        if (t25 == 0u)
        {
            eax = t25;
            edx = t26;
        }
        else
        {
            eax = t25;
    E_101dde2c: ;
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-560), (uint32_t)(0x80808080u));
            t27 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-526)) + 8u;
            xi_st32(pnx_sp0 + (-564), (uint32_t)(t27));
            t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-528)) + 8u;
            xi_st32(pnx_sp0 + (-568), (uint32_t)(t28));
            *out_eax = eax;
            *out_edx = t28;
            { pnx_callee_eax = (*out_eax); t29 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), 0u, t28, t27, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x23cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
    E_101dde4e: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-536));
    *out_esi = xi_ld32(pnx_sp0 + (-544));
    *out_edi = xi_ld32(pnx_sp0 + (-548));
    *out_ebp = xi_ld32(pnx_sp0 + (-540));
    *out_edx = edx;
    return eax;
L_101ddd1d: ;
    E_101ddd1d: ;
    edx = loc_208;
    loc_218 = xi_ld32(pnx_sp0 + (-536));
    loc_21c = xi_ld32(pnx_sp0 + (-540));
    loc_220 = xi_ld32(pnx_sp0 + (-544));
    loc_224 = xi_ld32(pnx_sp0 + (-548));
    loc_214 = xi_ld32(pnx_sp0 + (-532));
    goto L_101ddd23;
L_101ddd80: ;
    E_101ddd80: ;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    t12 = edx * 0x29u + (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0x7bu + 0x1au;
    edi = t12;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t13 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(t12));
    t14 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    FsTextInput_convertToString(XI_CAST(unsigned char *, t14), 0x200u, 1u, 0u, t12, t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (pnx_sp0_src - 0x240u), out_edx);
    t15 = (*out_ecx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x200u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t16 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t17 = FsTextInput_get_language(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t16, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x234u), 0x200u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    t19 = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 1u;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(ebx));
    t20 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(ebp));
    *out_edx = t20;
    YkWndBazarMessage_draw_text_line(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-512))), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x80808080u, t19, ebp, t20, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t21 = (*out_edx);
    edx = t21;
    goto L_101dddf9;
    return 0u;
}
