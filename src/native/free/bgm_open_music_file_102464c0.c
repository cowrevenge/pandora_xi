/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102464c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_open_music_file_102464c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "SqsIopCommandEntry_1024c080.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

uint32_t bgm_open_music_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102464dcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102464dc;
    case 0x102464e9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102464e9;
    case 0x102464f3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102464f3;
    case 0x102464fdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102464fd;
    case 0x10246514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246514;
    case 0x10246529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246529;
    case 0x10246540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246540;
    case 0x10246542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246542;
    case 0x1024654au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024654a;
    case 0x1024655eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024655e;
    case 0x10246570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246570;
    case 0x1024657cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024657c;
    case 0x1024657eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024657e;
    case 0x10246586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246586;
    case 0x10246590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246590;
    case 0x10246594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246594;
    case 0x102465bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102465bd;
    case 0x102465c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102465c8;
    case 0x102465d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102465d0;
    case 0x102465d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102465d9;
    case 0x102465dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102465df;
    case 0x102465edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102465ed;
    default: break;
    }

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669108u)) + 4u)) == 0u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    eax = ((XI_GLOBAL(uint32_t, 0x10669108u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669108u)) + 4u));
    ebx = (XI_GLOBAL(uint32_t, 0x10669108u)) + 4u;
    E_102464dc: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4)) != 0x42u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    esi = arg_0x4;
    E_102464e9: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + 1u)) != 0x47u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    E_102464f3: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + 2u)) != 0x4du)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    E_102464fd: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x104u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x104u, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_102465ed;
    }
    edx = t2;
    ebp = t1;
    E_10246514: ;
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 4u));
    t4 = arg_0x8;
    arg_0x4 = t3;
    arg_0x8 = t4 & 0x7fu;
    eax = t4 & 0x7fu;
    ecx = t3;
    esi = 0u;
L_10246529: ;
    E_10246529: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x104u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = Allocator_Generic(0x104u, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u), (uint32_t)(t5));
    if ((int32_t)(esi + 1u) < 16)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = esi + 1u;
        goto L_10246529;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    E_10246540: ;
    edi = 0u;
L_10246542: ;
    E_10246542: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x40u)) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x40u));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x40u));
    E_1024654a: ;
        t8 = arg_0x4;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103888dcu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t8;
        { xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-84), (uint32_t)(t8)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = (*out_eax); t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103888dcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    E_1024655e: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); t12 = (fn_1031201e(esi, 0x1034f2d0u, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_1024657e;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    E_10246570: ;
    if ((int32_t)(edi + 1u) < 16)
    {
        ebx = ebx + 0x108u;
        edi = edi + 1u;
        goto L_10246542;
    }
    edi = edi + 1u;
    E_1024657c: ;
L_10246590: ;
    E_10246590: ;
    if (eax != 0u)
    {
    E_10246594: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
        *out_edi = edi;
        { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edi), edx, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
        t17 = arg_0x8;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
        *out_eax = arg3;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
        *out_edx = t16;
        t18 = (XI_GLOBAL(uint32_t, 0x106690b0u));
        t19 = SqsIopCommandEntry(0u, arg3, 0u, 0u, 0u, 0u, 7u, ebp, t17, in_df, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    E_102465bd: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    operator_delete(ebp, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
    esi = 0u;
L_102465c8: ;
    E_102465c8: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u));
    E_102465d0: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    E_102465d9: ;
    if ((int32_t)(esi + 1u) < 16)
    {
        esi = esi + 1u;
        goto L_102465c8;
    }
    E_102465df: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    *out_edx = edx;
    return arg_0x4;
L_1024657e: ;
    E_1024657e: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x40u));
    esi = ebp - xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x40u));
L_10246586: ;
    E_10246586: ;
    t15 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)t15));
    if ((uint8_t)t15 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t15;
        goto L_10246586;
    }
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t15;
    goto L_10246590;
L_102465ed: ;
    E_102465ed: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
}
