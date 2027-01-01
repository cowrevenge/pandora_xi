/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_ForEachInstance_10063c80.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "YmElem_ForEachInstance_inner_step_1006bc80.h"
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"
#include "YmSpline_CalcTable_10063b50.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmElem_ForEachInstance(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d53;
    double d54;
    double d55;
    double d58;
    double d59;
    double d60;
    double d63;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_a14_f;
    double loc_a18_f;
    double loc_a1c_f;
    double loc_a20_f;
    double loc_a24_f;
    double loc_a28_f;
    uint32_t loc_a2c;
    uint32_t loc_a34;
    uint32_t loc_a38;
    double loc_a3c_f;
    uint32_t loc_a40;
    uint32_t loc_a44;
    double loc_a48_f;
    double loc_a4c_f;
    uint32_t loc_a50;
    uint32_t loc_a60;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10063c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-2640)); *out_ebx = xi_ld32(pnx_sp0 + (-2640)); goto E_10063c93;
    case 0x10063c98u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-2640)); *out_ebx = xi_ld32(pnx_sp0 + (-2640)); goto E_10063c98;
    case 0x10063c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10063c9d;
    case 0x10063ca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10063ca3;
    case 0x10063cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10063cb7;
    case 0x10063cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_a40 = xi_ld32(pnx_sp0 + (-2624)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10063cc5;
    case 0x10063ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_a50 = xi_ld32(pnx_sp0 + (-2640)); goto E_10063cca;
    case 0x10063cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_a50 = xi_ld32(pnx_sp0 + (-2640)); loc_a38 = xi_ld32(pnx_sp0 + (-2616)); goto E_10063cd2;
    case 0x10063cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_a50 = xi_ld32(pnx_sp0 + (-2640)); loc_a38 = xi_ld32(pnx_sp0 + (-2616)); goto E_10063cde;
    case 0x10063d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10063d25;
    case 0x10063d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063d30;
    case 0x10063d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063d3e;
    case 0x10063d44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063d44;
    case 0x10063d69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063d69;
    case 0x10063d94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063d94;
    case 0x10063da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10063da3;
    case 0x10063da7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); goto E_10063da7;
    case 0x10063de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063de1;
    case 0x10063de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063de6;
    case 0x10063df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063df6;
    case 0x10063e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063e05;
    case 0x10063e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063e09;
    case 0x10063ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a4c_f = xi_ldf32(pnx_sp0 + (-2636)); loc_a48_f = xi_ldf32(pnx_sp0 + (-2632)); loc_a44 = xi_ld32(pnx_sp0 + (-2628)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); loc_a1c_f = xi_ldf32(pnx_sp0 + (-2588)); loc_a18_f = xi_ldf32(pnx_sp0 + (-2584)); loc_a14_f = xi_ldf32(pnx_sp0 + (-2580)); goto E_10063ef8;
    case 0x10063effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a4c_f = xi_ldf32(pnx_sp0 + (-2636)); loc_a48_f = xi_ldf32(pnx_sp0 + (-2632)); loc_a44 = xi_ld32(pnx_sp0 + (-2628)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); loc_a1c_f = xi_ldf32(pnx_sp0 + (-2588)); loc_a18_f = xi_ldf32(pnx_sp0 + (-2584)); loc_a14_f = xi_ldf32(pnx_sp0 + (-2580)); goto E_10063eff;
    case 0x10063f09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a4c_f = xi_ldf32(pnx_sp0 + (-2636)); loc_a48_f = xi_ldf32(pnx_sp0 + (-2632)); loc_a44 = xi_ld32(pnx_sp0 + (-2628)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); loc_a1c_f = xi_ldf32(pnx_sp0 + (-2588)); loc_a18_f = xi_ldf32(pnx_sp0 + (-2584)); loc_a14_f = xi_ldf32(pnx_sp0 + (-2580)); goto E_10063f09;
    case 0x10063f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10063f15;
    case 0x10063f23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a4c_f = xi_ldf32(pnx_sp0 + (-2636)); loc_a48_f = xi_ldf32(pnx_sp0 + (-2632)); loc_a44 = xi_ld32(pnx_sp0 + (-2628)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); loc_a1c_f = xi_ldf32(pnx_sp0 + (-2588)); loc_a18_f = xi_ldf32(pnx_sp0 + (-2584)); loc_a14_f = xi_ldf32(pnx_sp0 + (-2580)); goto E_10063f23;
    case 0x10063f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10063f28;
    case 0x10063f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a4c_f = xi_ldf32(pnx_sp0 + (-2636)); loc_a48_f = xi_ldf32(pnx_sp0 + (-2632)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); loc_a1c_f = xi_ldf32(pnx_sp0 + (-2588)); loc_a18_f = xi_ldf32(pnx_sp0 + (-2584)); loc_a14_f = xi_ldf32(pnx_sp0 + (-2580)); goto E_10063f48;
    case 0x10063f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10063f5e;
    case 0x10063f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10063f97;
    case 0x10063fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a40 = xi_ld32(pnx_sp0 + (-2624)); goto E_10063fa9;
    case 0x10063fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a60 = xi_ld32(pnx_sp0 + (-2656)); loc_a40 = xi_ld32(pnx_sp0 + (-2624)); loc_a3c_f = xi_ldf32(pnx_sp0 + (-2620)); loc_a34 = xi_ld32(pnx_sp0 + (-2612)); loc_a2c = xi_ld32(pnx_sp0 + (-2604)); loc_a28_f = xi_ldf32(pnx_sp0 + (-2600)); loc_a24_f = xi_ldf32(pnx_sp0 + (-2596)); loc_a20_f = xi_ldf32(pnx_sp0 + (-2592)); goto E_10063fad;
    default: break;
    }

    xi_st32(pnx_sp0 + (-2640), (uint32_t)(in_ebx));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) >= 20)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    E_10063c98: ;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = d4;
    E_10063c9d: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u));
        if (!(t5 & 1u))
        {
    E_10063cb7: ;
            t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
            xi_st32(pnx_sp0 + (-2624), (uint32_t)(t7));
            edx = t7;
            x0 = (double)(int32_t)t7;
        }
        else
        {
    E_10063ca3: ;
            t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
            xi_st32(pnx_sp0 + (-2624), (uint32_t)(t6));
            ecx = t6;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(int32_t)t6) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        }
    E_10063cc5: ;
        xi_fpush(pnx_st, pnx_top, x0);
        t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t8;
        loc_a50 = xi_ld32(pnx_sp0 + (-2640));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    E_10063c93: ;
        eax = (uint32_t)(int16_t)eax;
        loc_a50 = in_ebx;
    }
    E_10063cca: ;
    xi_st32(pnx_sp0 + (-2616), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_a38 = eax;
        goto L_10063cde;
    }
    E_10063cd2: ;
    *out_ebx = loc_a50;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10063cde: ;
    E_10063cde: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x271u));
    xi_st32(pnx_sp0 + (-2644), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2648), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2652), (uint32_t)(in_edi));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-2656), (uint32_t)(t10));
    t11 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb90u;
    edi = t10;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    pnx_gcall_at((pnx_sp0_src - 0xa5cu), xi_ld32(XI_PTR(unsigned char *, t12 + 0x18u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 1u, xi_ld32(pnx_sp0 + (-2656)));
    t13 = (*out_edx);
    edx = t13;
    ebp = t10;
    E_10063d25: ;
    if ((XI_GLOBAL(uint32_t, 0x1047bf34u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047bf34u));
    E_10063d30: ;
        xi_st32(pnx_sp0 + (-2656), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-2660), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-2664), (uint32_t)(ebp));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
        t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
        pnx_gcall_at((pnx_sp0_src - 0xa5cu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x24u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, ebp, eax, ebp);
        t15 = (*out_edx);
        edx = t15;
    E_10063d3e: ;
        XI_GLOBAL(uint32_t, 0x1047bf34u) = (uint32_t)(0u);
    }
    E_10063d44: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
    t17 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t17 + 0xa90u), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-2656), (uint32_t)(t18));
    d3d_state_cache_get_transform_wrapper((XI_GLOBAL(uint32_t, 0x1047bfa8u)), t18, (*out_eax), out_ecx, out_edx);
    edi = t18;
    E_10063d69: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, edi + 0x30u));
    xi_st32(pnx_sp0 + (-2576), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    t21 = xi_ld32(XI_PTR(unsigned char *, edi + 0x38u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x3cu), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-2572), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-2568), (uint32_t)(t21));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        edx = t21;
    E_10063da3: ;
        xi_st32(pnx_sp0 + (-2612), (uint32_t)(0u));
        loc_a2c = xi_ld32(pnx_sp0 + (-2604));
        loc_a34 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        edx = t21;
    E_10063d94: ;
        xi_st32(pnx_sp0 + (-2604), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x30u));
        xi_st32(pnx_sp0 + (-2612), (uint32_t)(t22));
        loc_a2c = xi_ld32(XI_PTR(unsigned char *, eax));
        eax = t22;
        loc_a34 = t22;
    }
    E_10063da7: ;
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d23) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-2620), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)(float)d24 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)));
    xi_stf32(pnx_sp0 + (-2600), (float)((float)(double)(float)d25));
    d26 = xi_fr(pnx_fcw, (double)(float)d24 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)));
    xi_stf32(pnx_sp0 + (-2596), (float)((float)(double)(float)d26));
    d27 = xi_fr(pnx_fcw, (double)(float)d24 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)));
    xi_stf32(pnx_sp0 + (-2592), (float)((float)(double)(float)d27));
    if (loc_a34 == 0u)
    {
        loc_a3c_f = (double)(float)d24;
        loc_a28_f = (double)(float)d25;
        loc_a24_f = (double)(float)d26;
        loc_a20_f = (double)(float)d27;
    }
    else
    {
        loc_a3c_f = (double)(float)d24;
        loc_a28_f = (double)(float)d25;
        loc_a24_f = (double)(float)d26;
        loc_a20_f = (double)(float)d27;
    E_10063de1: ;
        t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        if ((int32_t)t28 < 0)
        {
    E_10063de6: ;
            t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            xi_st32(pnx_sp0 + (-2656), (uint32_t)(t29));
            YmElem_ForEachInstance_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-2504)), 0u);
            loc_a2c = xi_ld32(pnx_sp0 + (-2604));
            loc_a34 = xi_ld32(pnx_sp0 + (-2612));
            loc_a3c_f = (double)xi_ldf32(pnx_sp0 + (-2620));
            loc_a28_f = (double)xi_ldf32(pnx_sp0 + (-2600));
            loc_a24_f = (double)xi_ldf32(pnx_sp0 + (-2596));
            loc_a20_f = (double)xi_ldf32(pnx_sp0 + (-2592));
        }
    }
    E_10063df6: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-2616)) <= 0)
    {
        edx = xi_ld32(pnx_sp0 + (-2616));
    }
    else
    {
        edx = xi_ld32(pnx_sp0 + (-2616));
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    E_10063e05: ;
        xi_st32(pnx_sp0 + (-2624), (uint32_t)(edx));
        loc_a40 = edx;
L_10063e09: ;
    E_10063e09: ;
        xi_st32(pnx_sp0 + (-2636), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-2608), (uint32_t)(t30));
        t31 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        xi_st32(pnx_sp0 + (-2632), (uint32_t)(t31));
        t32 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        xi_st32(pnx_sp0 + (-2628), (uint32_t)(t32));
        d33 = xi_fr(pnx_fcw, loc_a3c_f * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x14u)));
        d34 = xi_fr(pnx_fcw, loc_a3c_f * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x10u)));
        d35 = xi_fr(pnx_fcw, loc_a3c_f * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0xcu)));
        xi_stf32(pnx_sp0 + (-2508), (float)((float)(double)(float)d33));
        d36 = (double)(float)xi_fr(pnx_fcw, d35 * cow_bits2f(t30));
        xi_stf32(pnx_sp0 + (-2564), (float)((float)d36));
        d37 = (double)(float)xi_fr(pnx_fcw, d34 * cow_bits2f(t30));
        xi_stf32(pnx_sp0 + (-2560), (float)((float)d37));
        d38 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        d39 = xi_fr(pnx_fcw, d38 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x1cu)));
        d40 = xi_fr(pnx_fcw, d38 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x18u)));
        xi_stf32(pnx_sp0 + (-2548), (float)((float)(double)(float)d39));
        d41 = xi_fr(pnx_fcw, d38 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u)));
        xi_stf32(pnx_sp0 + (-2544), (float)((float)(double)(float)d41));
        d42 = (double)(float)xi_fr(pnx_fcw, (double)(float)d41 + loc_a20_f);
        xi_stf32(pnx_sp0 + (-2532), (float)((float)d42));
        d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 + loc_a28_f) + cow_bits2f(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_stf32(pnx_sp0 + (-2588), (float)((float)(double)(float)d43));
        d44 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t31) + xi_fr(pnx_fcw, (double)(float)d39 + loc_a24_f));
        xi_stf32(pnx_sp0 + (-2584), (float)((float)d44));
        d45 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t32) + d42);
        xi_stf32(pnx_sp0 + (-2580), (float)((float)d45));
        d46 = (double)(float)xi_fr(pnx_fcw, d45 + xi_fr(pnx_fcw, (double)(float)d33 * cow_bits2f(t30)));
        xi_stf32(pnx_sp0 + (-2520), (float)((float)d46));
        d47 = (double)(float)xi_fr(pnx_fcw, (double)(float)d43 + d36);
        xi_stf32(pnx_sp0 + (-2636), (float)((float)d47));
        xi_st32(pnx_sp0 + (-2628), (uint32_t)(cow_f2bits(d46)));
        d48 = (double)(float)xi_fr(pnx_fcw, d44 + d37);
        xi_stf32(pnx_sp0 + (-2632), (float)((float)d48));
        if (loc_a34 == 0u)
        {
            esi = esi + 0x24u;
            loc_a1c_f = (double)(float)d43;
            loc_a18_f = d44;
            loc_a14_f = d45;
        }
        else
        {
            edx = t32;
            esi = esi + 0x24u;
            loc_a4c_f = d47;
            loc_a48_f = d48;
            loc_a44 = cow_f2bits(d46);
            loc_a1c_f = (double)(float)d43;
            loc_a18_f = d44;
            loc_a14_f = d45;
    E_10063ef8: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10063f09: ;
                *out_eax = eax;
                t49 = YmElem_ForEachInstance_inner_step(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2504))), (pnx_sp0_src - 0xa60u), out_ecx);
                eax = t49;
    E_10063f15: ;
                t50 = xi_divu(eax, xi_ld32(pnx_sp0 + (-2612)));
                t51 = xi_modu(eax, xi_ld32(pnx_sp0 + (-2612)));
                xi_st32(pnx_sp0 + (-2656), (uint32_t)(t51));
                eax = xi_ld32(pnx_sp0 + (-2604));
                ecx = xi_ld32(pnx_sp0 + (-2604)) + 0x30u;
                edx = t51;
                loc_a2c = xi_ld32(pnx_sp0 + (-2604));
                loc_a34 = xi_ld32(pnx_sp0 + (-2612));
                loc_a3c_f = (double)xi_ldf32(pnx_sp0 + (-2620));
                loc_a28_f = (double)xi_ldf32(pnx_sp0 + (-2600));
                loc_a24_f = (double)xi_ldf32(pnx_sp0 + (-2596));
                loc_a20_f = (double)xi_ldf32(pnx_sp0 + (-2592));
                loc_a40 = xi_ld32(pnx_sp0 + (-2624));
                loc_a4c_f = (double)xi_ldf32(pnx_sp0 + (-2636));
                loc_a48_f = (double)xi_ldf32(pnx_sp0 + (-2632));
                loc_a44 = xi_ld32(pnx_sp0 + (-2628));
                loc_a1c_f = (double)xi_ldf32(pnx_sp0 + (-2588));
                loc_a18_f = (double)xi_ldf32(pnx_sp0 + (-2584));
                loc_a14_f = (double)xi_ldf32(pnx_sp0 + (-2580));
                loc_a60 = t51;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10063eff: ;
                xi_st32(pnx_sp0 + (-2656), (uint32_t)(eax));
                ecx = loc_a2c + 0x30u;
                edx = loc_a2c;
                loc_a60 = eax;
            }
    E_10063f23: ;
            *out_eax = eax;
            t52 = YmSpline_CalcTable(XI_CAST(unsigned char *, ecx), loc_a60, out_edx);
            eax = t52;
    E_10063f28: ;
            d53 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2636)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
            xi_stf32(pnx_sp0 + (-2636), (float)((float)(double)(float)d53));
            d54 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2632)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)));
            xi_stf32(pnx_sp0 + (-2632), (float)((float)(double)(float)d54));
            d55 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2628)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)));
            xi_stf32(pnx_sp0 + (-2628), (float)((float)(double)(float)d55));
            loc_a2c = xi_ld32(pnx_sp0 + (-2604));
            loc_a34 = xi_ld32(pnx_sp0 + (-2612));
            loc_a3c_f = (double)xi_ldf32(pnx_sp0 + (-2620));
            loc_a28_f = (double)xi_ldf32(pnx_sp0 + (-2600));
            loc_a24_f = (double)xi_ldf32(pnx_sp0 + (-2596));
            loc_a20_f = (double)xi_ldf32(pnx_sp0 + (-2592));
            loc_a40 = xi_ld32(pnx_sp0 + (-2624));
            loc_a1c_f = (double)xi_ldf32(pnx_sp0 + (-2588));
            loc_a18_f = (double)xi_ldf32(pnx_sp0 + (-2584));
            loc_a14_f = (double)xi_ldf32(pnx_sp0 + (-2580));
        }
    E_10063f48: ;
        xi_st32(pnx_sp0 + (-2656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2636))));
        xi_st32(pnx_sp0 + (-2660), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-2664), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2636))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2636));
        t56 = pnx_gcall_at((pnx_sp0_src - 0xa68u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x50u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 0u);
        eax = t56;
    E_10063f5e: ;
        t57 = xi_ld32(pnx_sp0 + (-4));
        d58 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2648)) + (double)xi_ldf32(pnx_sp0 + (-2588)));
        xi_st32(pnx_sp0 + (-2668), (uint32_t)(t57));
        xi_st32(pnx_sp0 + (-2672), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2648))));
        xi_st32(pnx_sp0 + (-2676), (uint32_t)(edi));
        xi_stf32(pnx_sp0 + (-2648), (float)((float)(double)(float)d58));
        d59 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2644)) + (double)xi_ldf32(pnx_sp0 + (-2584)));
        xi_stf32(pnx_sp0 + (-2644), (float)((float)(double)(float)d59));
        d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-2640)) + (double)xi_ldf32(pnx_sp0 + (-2580)));
        xi_stf32(pnx_sp0 + (-2640), (float)((float)(double)(float)d60));
        pnx_gcall_at((pnx_sp0_src - 0xa68u), xi_ld32(pnx_sp0 + (-8)), 0x12u, 0u, t57, 0u, 3u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-2648)), t57);
    E_10063f97: ;
        t61 = xi_ld32(pnx_sp0 + (-2624)) - 1u;
        t62 = xi_ld32(pnx_sp0 + (-2624));
        xi_st32(pnx_sp0 + (-2624), (uint32_t)(t61));
        if (t62 != 1u)
        {
            loc_a2c = xi_ld32(pnx_sp0 + (-2604));
            loc_a34 = xi_ld32(pnx_sp0 + (-2612));
            loc_a3c_f = (double)xi_ldf32(pnx_sp0 + (-2620));
            loc_a28_f = (double)xi_ldf32(pnx_sp0 + (-2600));
            loc_a24_f = (double)xi_ldf32(pnx_sp0 + (-2596));
            loc_a20_f = (double)xi_ldf32(pnx_sp0 + (-2592));
            loc_a40 = t61;
            goto L_10063e09;
        }
    E_10063fa9: ;
        edx = xi_ld32(pnx_sp0 + (-2616));
    }
    E_10063fad: ;
    d63 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xeb0u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d63));
    t64 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
    t65 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t65 + 0xa90u), (uint32_t)(t64));
    xi_st32(XI_PTR(unsigned char *, t64 * 4u + t65 + 0xa10u), (uint32_t)(edi));
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
    t67 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t68 = xi_ld32(pnx_sp0 + (-2648));
    t69 = xi_ld32(pnx_sp0 + (-2652));
    xi_st32(XI_PTR(unsigned char *, t67 + 0xa90u), (uint32_t)(t66));
    xi_st32(XI_PTR(unsigned char *, t66 * 4u + t67 + 0xa10u), (uint32_t)(ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-2640));
    *out_esi = t68;
    *out_edi = t69;
    *out_ebp = xi_ld32(pnx_sp0 + (-2644));
    return edx;
}
