/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_a_1019e290.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_1019e150.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a_1019e040.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t TextInputFiles_DrawTextLines_step_ExtraDraw_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    double d19;
    double d21;
    double d38;
    double d46;
    double d49;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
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
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019e2b0u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1019e2b0;
    case 0x1019e2bcu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e2bc;
    case 0x1019e2cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e2cb;
    case 0x1019e317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e317;
    case 0x1019e320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e320;
    case 0x1019e338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e338;
    case 0x1019e347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e347;
    case 0x1019e34du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e34d;
    case 0x1019e35du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e35d;
    case 0x1019e3a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e3a8;
    case 0x1019e3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e3ad;
    case 0x1019e3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e3b1;
    case 0x1019e3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e3c4;
    case 0x1019e3d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e3d0;
    case 0x1019e3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e3d5;
    case 0x1019e3e8u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1019e3e8;
    case 0x1019e3fdu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e3fd;
    case 0x1019e412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e412;
    case 0x1019e426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e426;
    case 0x1019e42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e42e;
    case 0x1019e434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e434;
    case 0x1019e446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e446;
    case 0x1019e49bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e49b;
    case 0x1019e4a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e4a0;
    case 0x1019e4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e4a4;
    case 0x1019e4b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e4b7;
    case 0x1019e4c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e4c3;
    case 0x1019e4c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e4c9;
    case 0x1019e520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e520;
    case 0x1019e529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e529;
    default: break;
    }
E_1019e290:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5) + (0)));
        goto L_1019e3e8;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5) + (0)));
E_1019e2b0:
    if ((uint8_t)ecx == 0u)
    {
        edi = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e4b7;
    }
    edx = in_edx;
    ebx = arg_0x4;
    edi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
L_1019e2bc: ;
E_1019e2bc:
    t1 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5 + edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
    t2 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_1019e317:
        if (eax != 0xfffffffeu)
        {
E_1019e3d0:
            if ((uint8_t)edx == 0x20u)
            {
E_1019e3d5:
                *out_edx = edx;
                d21 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a40cu)));
                xi_fpush(pnx_st, pnx_top, d21);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t23 = (*out_edx);
                edx = t23;
                ebx = ebx + t22;
            }
        }
        else
        {
E_1019e320:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t12 = ~ecx - 1u;
            arg_0x4 = (uint32_t)(t12);
            if ((int32_t)t12 <= 32)
            {
                edx = t12;
            }
            else
            {
E_1019e338:
                arg_0x4 = (uint32_t)(0x1fu);
                xi_st8(self + (39), (uint8_t)((uint8_t)eax));
                edx = arg_0x4;
            }
E_1019e347:
            if ((int32_t)edx < 0) goto L_1019e3ad;
            edi = 0u;
L_1019e34d: ;
E_1019e34d:
            t13 = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t14 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t13);
            t15 = (*out_edx);
            if ((int32_t)t14 < 0)
            {
                eax = t14;
                edx = t15;
            }
            else
            {
                eax = t14;
E_1019e35d:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                t16 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))));
                *out_eax = arg2;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t17 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t16), ebx, arg2, arg3, arg4, arg6, 0u, 0u, 0u, in_ebp, ebx, t16, edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, arg3, arg4, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t16) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t16) + (32));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
                d19 = xi_fr(pnx_fcw, (double)(int32_t)t18 * (double)arg_0xc);
                xi_fpush(pnx_st, pnx_top, d19);
                t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t20;
                edx = arg_0x4;
                ebx = ebx + t20;
            }
E_1019e3a8:
            if ((int32_t)(edi + 1u) <= (int32_t)edx)
            {
                edi = edi + 1u;
                goto L_1019e34d;
            }
L_1019e3ad: ;
E_1019e3ad:
            edi = xi_ld32(pnx_sp0 + (-8));
        }
    }
    else
    {
        eax = t2;
E_1019e2cb:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))));
        *out_eax = arg2;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t6 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t5), ebx, arg2, arg3, arg4, arg6, 0u, 0u, 0u, in_ebp, ebx, t5, edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, arg3, arg4, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t5) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t5) + (32));
        t8 = xi_ld16(XI_PTR(unsigned char *, t5) + (32));
        arg_0x4 = (uint32_t)(t7);
        *out_edx = (uint32_t)(int16_t)t8;
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
        xi_fpush(pnx_st, pnx_top, d9);
        t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        edx = t11;
        ebx = ebx + t10;
    }
E_1019e3b1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi + 1u));
    if (xi_ld8(XI_PTR(unsigned char *, arg5 + edi + 1u)) != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = edi + 1u;
        edi = edi + 1u;
        goto L_1019e2bc;
    }
    edi = edi + 1u;
E_1019e3c4:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return edi;
L_1019e3e8: ;
E_1019e3e8:
    t24 = arg_0x4;
    xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(t24);
    if ((uint8_t)ecx == 0u)
    {
        edi = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e4b7;
    }
    edx = in_edx;
    esi = t24;
    edi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
L_1019e3fd: ;
E_1019e3fd:
    t25 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5 + edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t25;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t26 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t25);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint16_t)t26 != 0xfffeu)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
E_1019e4c3:
        if ((uint16_t)eax == 0xffffu)
        {
E_1019e520:
            if ((uint8_t)edx == 0x20u)
            {
E_1019e529:
                *out_edx = edx;
                d49 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a40cu)));
                xi_fpush(pnx_st, pnx_top, d49);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t50 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t51 = (*out_edx);
                arg_0x4 = (uint32_t)(esi + t50);
                edx = t51;
                esi = esi + t50;
            }
        }
        else
        {
E_1019e4c9:
            xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
            xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(eax >> 8u)));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_ecx = arg2;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
            t41 = pnx_gcall(0x10129f40u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
            t42 = (*out_ecx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_ecx = t42;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-56)));
            t43 = (Font_DrawStringDefault((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t43));
            *out_edx = t45;
            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t43 * (double)arg_0xc) + (double)(int32_t)arg_0x4);
            xi_fpush(pnx_st, pnx_top, d46);
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-28)));
            t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t48 = (*out_edx);
            arg_0x4 = (uint32_t)(t47);
            edx = t48;
            esi = t47;
        }
    }
    else
    {
        ecx = t27;
        edx = t28;
E_1019e412:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t29 = ~ecx - 1u;
        if ((int32_t)t29 <= 32)
        {
            ebx = t29;
        }
        else
        {
E_1019e426:
            xi_st8(self + (39), (uint8_t)((uint8_t)eax));
            ebx = 0x1fu;
        }
E_1019e42e:
        if ((int32_t)ebx < 0) goto L_1019e4a0;
        edi = 0u;
L_1019e434: ;
E_1019e434:
        t30 = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t31 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t30);
        t32 = (*out_edx);
        if ((uint16_t)t31 == 0xffffu)
        {
            eax = t31;
            edx = t32;
        }
        else
        {
            eax = t31;
E_1019e446:
            xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
            xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(eax >> 8u)));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            *out_eax = arg2;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
            t33 = pnx_gcall(0x10129f40u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
            t34 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = t34;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-56)));
            t35 = (Font_DrawStringDefault((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t36 = (*out_ecx);
            t37 = (*out_edx);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t35));
            *out_edx = t37;
            d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t35 * (double)arg_0xc) + (double)(int32_t)arg_0x4);
            xi_fpush(pnx_st, pnx_top, d38);
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-28)));
            t39 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t40 = (*out_edx);
            arg_0x4 = (uint32_t)(t39);
            eax = t39;
            edx = t40;
            esi = t39;
        }
E_1019e49b:
        if ((int32_t)(edi + 1u) <= (int32_t)ebx)
        {
            edi = edi + 1u;
            goto L_1019e434;
        }
L_1019e4a0: ;
E_1019e4a0:
        edi = xi_ld32(pnx_sp0 + (-8));
    }
E_1019e4a4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi + 1u));
    if (xi_ld8(XI_PTR(unsigned char *, arg5 + edi + 1u)) != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = edi + 1u;
        edi = edi + 1u;
        goto L_1019e3fd;
    }
    edi = edi + 1u;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1019e4b7: ;
E_1019e4b7:
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return edi;
    return eax;
}
