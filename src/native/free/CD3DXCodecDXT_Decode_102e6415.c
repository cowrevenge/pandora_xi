/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e6415.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecDXT_Decode_102e6415.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DX_codec_fpu_set_truncate_102e2005.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodecDXT_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    double loc_30_f;
    double loc_34_f;
    uint32_t loc_4;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_8;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e641fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e641f;
    case 0x102e6442u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102e6442;
    case 0x102e6456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6456;
    case 0x102e6464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6464;
    case 0x102e6472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102e6472;
    case 0x102e6474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6474;
    case 0x102e6476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e6476;
    case 0x102e648bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e648b;
    case 0x102e648eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e648e;
    case 0x102e649fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); goto E_102e649f;
    case 0x102e64aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); goto E_102e64aa;
    case 0x102e64f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e64f9;
    case 0x102e6501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6501;
    case 0x102e6515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6515;
    case 0x102e651du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e651d;
    case 0x102e653du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e653d;
    case 0x102e6541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e6541;
    case 0x102e656cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e656c;
    case 0x102e6577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e6577;
    case 0x102e6588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e6588;
    case 0x102e658du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_102e658d;
    case 0x102e6650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e6650;
    case 0x102e665du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e665d;
    case 0x102e666au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e666a;
    case 0x102e6674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_102e6674;
    case 0x102e6694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e6694;
    case 0x102e6696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_102e6696;
    case 0x102e669au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_102e669a;
    case 0x102e66a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_102e66a3;
    case 0x102e66aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e66ae;
    default: break;
    }
E_102e6415:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328311u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e641fu));
E_102e641f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 + xi_ld32(self + (4148)));
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)(t2 + xi_ld32(self + (4160)));
    t3 = xi_ld32(self + (4280));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (t3 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_4 = in_ebp;
    loc_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_102e648e;
    }
E_102e6442:
    t4 = xi_ld32(self + (4260)) << 4u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t4 << 4u));
    *out_eax = t4 << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);

    t5 = Allocator_Generic(t4 << 4u, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    esi = t4;
E_102e6456:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
E_102e6474:
        edi = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-84));
        edi = eax;
E_102e6464:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);

        vector_ctor_iterator(0x102d2a17u, edi, 0x10u, esi, edx, (pnx_sp0_src - 0x54u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        edx = t8;
E_102e6472:
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102e6476:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t9 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, t9) + (4280), (uint32_t)(edi));
    if (edi == 0u)
    {
        eax = t9;
        ebx = in_ebx;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_102e66ae;
    }
E_102e648b:
    ecx = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
L_102e648e: ;
E_102e648e:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    if ((arg_0x4 & 0xfffffffcu) != xi_ld32(XI_PTR(unsigned char *, ecx) + (4272)))
    {
        eax = ecx + 0x10b0u;
        edx = arg_0x4 & 0xfffffffcu;
        goto L_102e64aa;
    }
    eax = ecx + 0x10b0u;
    edx = arg_0x4 & 0xfffffffcu;
E_102e649f:
    if (arg_0x8 == xi_ld32(XI_PTR(unsigned char *, ecx) + (4276)))
    {
        loc_54 = in_ebx;
        goto L_102e651d;
    }
L_102e64aa: ;
E_102e64aa:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
    t10 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4276), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4236));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (24)) + (t11 >> 2u) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4224)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4276)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4180)) + (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4272)) >> 2u) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4176));
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4276)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4180));
    ecx = xi_ld32(pnx_sp0 + (-20));
    ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4280));
    esi = t12;
    edi = t11;
L_102e6515: ;
E_102e6515:
    if (edi < xi_ld32(XI_PTR(unsigned char *, ecx) + (4244))) goto L_102e64f9;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
L_102e651d: ;
E_102e651d:
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4144)) - xi_ld32(XI_PTR(unsigned char *, ecx) + (4236));
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4144)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (4184)) - xi_ld32(XI_PTR(unsigned char *, ecx) + (4236));
    ebx = arg_0x4 - xi_ld32(XI_PTR(unsigned char *, ecx) + (4240)) & 3u;
L_102e653d: ;
E_102e653d:
    if (eax >= edx) goto L_102e656c;
E_102e6541:
    t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4280));
    t14 = arg_0xc;
    esi = t13 + (((eax & 0xfffffffcu) | ebx) << 2u | (eax & 3u)) * 0x10u;
    edi = t14;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    t15 = arg_0xc;
    arg_0xc = (uint32_t)(t15 + 0x10u);
    eax = eax + 1u;
    ecx = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102e653d;
L_102e64f9: ;
E_102e64f9:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (4228))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_102e6501:
    ecx = xi_ld32(pnx_sp0 + (-20));
    ebx = ebx + 0x100u;
    esi = esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4224));
    edi = edi + 4u;
    goto L_102e6515;
L_102e656c: ;
E_102e656c:
    t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    if (t16 == 0u)
    {
        ebx = loc_54;
    }
    else
    {
        ebx = loc_54;
E_102e6577:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4184)) * 0x10u + arg_0xc;
        t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4184));
        t18 = arg_0xc;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);

        (D3DX_codec_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
        t19 = (*out_edx);
        edx = t19;
E_102e6588:
L_102e669a: ;
E_102e669a:
        t20 = arg_0xc;
        if (t20 < edx) goto L_102e658d;
E_102e66a3:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b1a4cu))));
        pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b1a4cu));
        eax = (XI_GLOBAL(uint32_t, 0x109b1a4cu));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
L_102e66ae: ;
E_102e66ae:
    t34 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t34));
    *out_ebx = ebx;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102e658d: ;
E_102e658d:
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)(XI_GLOBAL(float, 0x10346164u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d21));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d21)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d21)));
    d22 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d21) * (double)(XI_GLOBAL(float, 0x1034617cu)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d22));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)(XI_GLOBAL(float, 0x10346160u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d23));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d23)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d23)));
    d24 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d23) * (double)(XI_GLOBAL(float, 0x10346178u)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)(XI_GLOBAL(float, 0x10346164u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d25));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d25)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d25)));
    d26 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d25) * (double)(XI_GLOBAL(float, 0x1034617cu)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d26));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4204)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (12))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d27));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d27)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d27)));
    d28 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (28));
    if ((double)(float)d22 != d28)
    {
        x0 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d27) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4208)));
        goto L_102e6694;
    }
    eax = ((uint32_t)xi_fist32(pnx_fcw, (double)(float)d27) & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d22, d28, (*pnx_top), 1u, in_fswx);
    ecx = xi_ld32(pnx_sp0 + (-20));
    loc_34_f = (double)(float)d24;
    loc_30_f = (double)(float)d26;
    x0 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d27) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (4208)));
E_102e6650:
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32));
    if (loc_34_f != d29) goto L_102e6694;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_34_f, d29, (*pnx_top), 1u, in_fswx);
E_102e665d:
    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (36));
    if (loc_30_f != d30) goto L_102e6694;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, d30, (*pnx_top), 1u, in_fswx);
E_102e666a:
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40));
    if (x0 == d31)
    {
E_102e6674:
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)0.0));
        t32 = arg_0xc;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
        edi = t32;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    }
L_102e6696: ;
E_102e6696:
    t33 = arg_0xc;
    arg_0xc = (uint32_t)(t33 + 0x10u);
    goto L_102e669a;
L_102e6694: ;
E_102e6694:
    goto L_102e6696;
}
