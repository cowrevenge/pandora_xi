/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011fde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMenuShape_do_GetHeadPosition_1011fde0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_draw_quad_1011e980.h"

void YmMenuShape_do_GetHeadPosition(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, float arg_0xc, float arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d12;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011fdf8u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fdf8;
    case 0x1011fe04u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fe04;
    case 0x1011fe32u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1011fe32;
    case 0x1011fe69u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011fe69;
    case 0x1011fe74u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4)) - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fe74;
    case 0x1011fe7cu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fe7c;
    case 0x1011fe86u: edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fe86;
    case 0x1011fe8cu: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fe8c;
    case 0x1011fe9au: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011fe9a;
    case 0x1011fea5u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fea5;
    case 0x1011fea9u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fea9;
    case 0x1011feb7u: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011feb7;
    case 0x1011fec5u: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1011fec5;
    case 0x1011fec9u: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1011fec9;
    case 0x1011fedeu: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1011fede;
    case 0x1011fee9u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fee9;
    default: break;
    }
E_1011fde0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    ebp = t1;
E_1011fdf8:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if (arg_0x18 == 0u)
    {
E_1011fe74:
        esi = arg2;
        edi = arg1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    }
    else
    {
E_1011fe04:
        t4 = ((uint32_t)(int16_t)xi_ld16(self + (34)) - (uint32_t)(int16_t)xi_ld16(self + (32)) ^ (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (34)) - (uint32_t)(int16_t)xi_ld16(self + (32))) >> 0x1fu)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (34)) - (uint32_t)(int16_t)xi_ld16(self + (32))) >> 0x1fu);
        t5 = xi_ld16(self + (32));
        t6 = xi_ld16(self + (34));
        arg_0x18 = (uint32_t)(t4);
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * xi_fr(pnx_fcw, (double)arg_0xc - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d7);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        eax = t8;
E_1011fe32:
        t9 = ((uint32_t)(int16_t)xi_ld16(self + (38)) - (uint32_t)(int16_t)xi_ld16(self + (36)) ^ (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (38)) - (uint32_t)(int16_t)xi_ld16(self + (36))) >> 0x1fu)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (38)) - (uint32_t)(int16_t)xi_ld16(self + (36))) >> 0x1fu);
        t10 = xi_ld16(self + (36));
        t11 = xi_ld16(self + (38));
        arg_0x18 = (uint32_t)(t9);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * xi_fr(pnx_fcw, (double)arg_0x10 - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d12);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        edi = arg1 - (uint32_t)(int16_t)eax;
        eax = t13;
E_1011fe69:
        edx = (uint32_t)(int16_t)eax;
        esi = arg2 - (uint32_t)(int16_t)eax;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1011fe7c:
    if ((int32_t)arg8 <= 0)
    {
        eax = arg8;
        ebx = 0u;
    }
    else
    {
E_1011fe86:
        arg_0x18 = (uint32_t)(arg8);
L_1011fe8c: ;
E_1011fe8c:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        CTkObList_GetNext((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, &pnx_callee_edx);
        t14 = machine_edx;
        edx = t14;
E_1011fe9a:
        t15 = arg_0x18 - 1u;
        t16 = arg_0x18;
        arg_0x18 = (uint32_t)(t15);
        if (t16 != 1u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            goto L_1011fe8c;
        }
        eax = t15;
        ebx = arg8;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1011fea5:
    if ((int32_t)ebx < (int32_t)ebp)
    {
E_1011fea9:
        arg_0x18 = (uint32_t)(ebp - ebx);
L_1011feb7: ;
E_1011feb7:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t17 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, &pnx_callee_edx);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
E_1011fec5:
        if (eax != 0u)
        {
E_1011fec9:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
            *out_ebx = arg7;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            (menu_draw_quad(0u, XI_CAST(unsigned char *, eax), edi, esi, arg3, arg4, arg5, arg7, edi, arg4, esi, in_fswx, ebp, ebx, edi, arg4, esi, edi, esi, arg3, arg4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t19 = machine_edx;
            edx = t19;
        }
E_1011fede:
        t20 = arg_0x18 - 1u;
        t21 = arg_0x18;
        arg_0x18 = (uint32_t)(t20);
        if (t21 != 1u)
        {
            eax = t20;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            goto L_1011feb7;
        }
        eax = t20;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1011fee9:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return;
}
