/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e039f */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXBlt_BltLinear3D_102e039f.h"
#include "Allocator_Generic_10311bfb.h"
#include "LF_SetupLinear_102dfeb9.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltLinear3D(uint32_t pnx_entry, struct o_102e039f_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10003710_t3 *machine_ebx, uintptr_t machine_edi, struct o_102e039f_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(float *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-400)))
#define l_188 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-384)))
#define l_178 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-368)))
#define l_168 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-352)))
#define l_158 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-336)))
#define l_148 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-320)))
#define l_138 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-304)))
#define l_128 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-288)))
#define l_118 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-272)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-256)))
#define l_f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-240)))
#define l_e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-224)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-208)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-188)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-128)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_102e039f_v351 **)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_102e039f_v273 **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_102e039f_v288 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_102e039f_v256 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102e039f_v256 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    float l_1a8;
    struct o_10005a40_v6653 l_1a4;
    struct o_10005a40_v6653 l_1a0;
    struct o_10005a40_v6653 l_19c;
    struct o_10005a40_v6653 l_198;
    struct o_10005a40_v6653 l_194;
    struct o_10005a40_v6653 l_190;
    struct o_10005a40_v6653 l_188;
    struct o_10005a40_v6653 l_184;
    struct o_10005a40_v6653 l_180;
    struct o_10005a40_v6653 l_178;
    struct o_10005a40_v6653 l_174;
    struct o_10005a40_v6653 l_170;
    struct o_10005a40_v6653 l_168;
    struct o_10005a40_v6653 l_164;
    struct o_10005a40_v6653 l_160;
    struct o_10005a40_v6653 l_158;
    struct o_10005a40_v6653 l_154;
    struct o_10005a40_v6653 l_150;
    struct o_10005a40_v6653 l_148;
    struct o_10005a40_v6653 l_144;
    struct o_10005a40_v6653 l_140;
    struct o_10005a40_v6653 l_138;
    struct o_10005a40_v6653 l_134;
    struct o_10005a40_v6653 l_130;
    struct o_10005a40_v6653 l_128;
    struct o_10005a40_v6653 l_124;
    struct o_10005a40_v6653 l_120;
    struct o_10005a40_v6653 l_118;
    struct o_10005a40_v6653 l_114;
    struct o_10005a40_v6653 l_110;
    struct o_10005a40_v6653 l_108;
    struct o_10005a40_v6653 l_104;
    struct o_10005a40_v6653 l_100;
    struct o_10005a40_v6653 l_f8;
    struct o_10005a40_v6653 l_f4;
    struct o_10005a40_v6653 l_f0;
    struct o_10005a40_v6653 l_e8;
    struct o_10005a40_v6653 l_e4;
    struct o_10005a40_v6653 l_e0;
    struct o_10005a40_v6653 l_d8;
    struct o_10005a40_v6653 l_d4;
    struct o_10005a40_v6653 l_d0;
    struct o_10005a40_v6653 l_c4;
    struct o_10005a40_v6653 l_c0;
    struct o_10005a40_v6653 l_bc;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_10005a40_v6653 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10005a40_v6653 l_80;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_64;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_102e039f_v351 *l_58;
    uintptr_t l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_102e039f_v273 *l_48;
    struct o_10003710_v59 *l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    struct o_102e039f_v288 *l_34;
    struct o_10003710_v59 *l_30;
    struct o_102e039f_v256 *l_2c;
    struct o_100013c0_t3 l_28;
    uint32_t l_24;
    struct o_102e039f_v256 *l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d109;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d122;
    double d123;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d131;
    double d132;
    double d133;
    double d134;
    double d135;
    double d136;
    double d137;
    double d138;
    double d139;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d96;
    double d97;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1ac;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_54;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_102e039f_v351 *t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uintptr_t t144;
    uint32_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uint32_t t153;
    uint32_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uint32_t t157;
    uint32_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t17;
    uintptr_t t18;
    struct o_102e039f_v256 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_102e039f_v273 *t23;
    uintptr_t t24;
    struct o_102e039f_v288 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    struct o_102e039f_v313 *t30;
    struct o_10023290_v4 *t31;
    struct o_10055300_v17 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10003710_v59 *t40;
    struct o_102e039f_v256 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_102e03c4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_102e03ce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_102e0452;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_102e045b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_102e0463;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            goto E_102e0487;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            goto E_102e0499;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_38 = l_38;
            goto E_102e04a0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_38 = l_38;
            goto E_102e04af;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102e04d4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102e04e3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102e04e5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102e04f4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            goto E_102e0532;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e053b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_14 = l_14;
            goto E_102e0554;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e055a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0566;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e056d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0597;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e05b5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e05bc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e05e2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e05f2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_54 = l_54;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e05fe;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_54 = l_54;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0a46;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_54 = l_54;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0a49;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0a72;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0a8b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = (uintptr_t)l_34;
            goto E_102e0a8f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_102e0a94;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1ac = l_1ac.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102e0ac3;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_1032827f;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14 = 0x102e03a9u;
    l_48 = 0;
    l_34 = 0;
    l_1ac.f_0 = in_esi;
    l_58 = (struct o_102e039f_v351 *)self;
    if (((uint8_t)self->f_8) == 3u)
    {
        eax = self->f_8;
        loc_10 = t1;
    E_102e03ce:;
        l_1b0.f_0 = in_ebx;
        l_1b4.f_0 = in_edi;
        t2 = (~((uint32_t)eax >> 0x12u)) & 1u;
        l_24 = t2;
        t3 = (~((uint32_t)eax >> 0x10u)) & 1u;
        l_1b8.f_0 = t3;
        t4 = (~((uint32_t)eax >> 0x11u)) & 1u;
        l_40.f_0 = t4;
        *out_ebx = self->f_4->f_1058;
        *out_edi = self->f_0->f_1058;
        *out_eax = (uintptr_t)self->f_4;
        *out_edx = t4;
        t5 = (uintptr_t)self->f_4;
        t6 = (uint32_t)LF_SetupLinear_102dfeb9((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (uint32_t)(*out_edi), (*out_ebp), t3, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_ebp);
        t7 = (*out_edx);
        t8 = l_40.f_0;
        l_1bc.f_0 = t8;
        l_4c.f_0 = t6;
        *out_ebx = self->f_4->f_105c;
        *out_edi = self->f_0->f_105c;
        *out_eax = (uintptr_t)self->f_4;
        *out_edx = t7;
        t9 = (uintptr_t)self->f_4;
        t10 = (uint32_t)LF_SetupLinear_102dfeb9((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (uint32_t)(*out_edi), (*out_ebp), t8, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_ebp);
        t11 = (*out_edx);
        t12 = l_24;
        l_1c0.f_0 = t12;
        l_50.f_0 = t10;
        *out_ebx = self->f_4->f_1060;
        *out_edi = self->f_0->f_1060;
        *out_eax = (uintptr_t)self->f_4;
        *out_ecx = (uintptr_t)self->f_0;
        *out_edx = t11;
        t13 = (uintptr_t)self->f_4;
        t14 = (uintptr_t)self->f_0;
        t15 = LF_SetupLinear_102dfeb9((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (uint32_t)(*out_edi), (*out_ebp), t12, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_ebp);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        l_40.f_0 = t15;
        if (l_4c.f_0 == 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            loc_40 = t15;
            loc_48 = 0u;
            loc_34 = 0u;
            goto L_102e0a8f;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_40 = t15;
    E_102e0452:;
        if (l_50.f_0 == 0u)
        {
            loc_48 = (uintptr_t)l_48;
            loc_34 = (uintptr_t)l_34;
            goto L_102e0a8f;
        }
    E_102e045b:;
        if (eax == 0)
        {
            loc_48 = (uintptr_t)l_48;
            loc_34 = (uintptr_t)l_34;
            goto L_102e0a8f;
        }
    E_102e0463:;
        t18 = self->f_4->f_1058;
        l_1b8.f_0 = (uint32_t)((uint32_t)t18 << 4u);
        *out_eax = (uint32_t)t18 << 4u;
        {
            l_1b4.f_0 = l_1b4.f_0;
            l_1b0.f_0 = l_1b0.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t19 = ((struct o_102e039f_v256 *)(XI_AT(-444) Allocator_Generic(XI_ROOM((uint32_t)t18 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t20 = (*out_edx);
        l_48 = (struct o_102e039f_v273 *)t19;
        l_8.f_0 = 0u;
        if (t19 == 0)
        {
            ecx = l_1b8.f_0;
            edx = t20;
        E_102e0499:;
            l_38 = 0u;
            eax = 0u;
            loc_38 = 0u;
        }
        else
        {
            eax = (uintptr_t)t19;
            ecx = l_1b8.f_0;
            edx = t20;
            edi = t18;
            loc_48 = (uintptr_t)t19;
        E_102e0487:;
            l_1b8.f_0 = (uintptr_t)c_102d2a17;
            l_1bc.f_0 = edi;
            l_1c0.f_0 = 0x10u;
            l_1c4.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-456) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            t23 = l_48;
            l_38 = (uintptr_t)t23;
            eax = (uintptr_t)t23;
            ecx = t21;
            edx = t22;
            loc_38 = (uintptr_t)t23;
        }
    E_102e04a0:;
        l_8.f_0 = 0xffffffffu;
        l_48 = ((struct o_102e039f_v273 *)eax);
        if (((struct o_102e039f_v273 *)eax) == 0)
        {
            loc_40 = l_40.f_0;
            loc_48 = (uintptr_t)((struct o_102e039f_v273 *)eax);
            loc_34 = (uintptr_t)l_34;
            goto L_102e0a8f;
        }
        loc_48 = (uintptr_t)((struct o_102e039f_v273 *)eax);
    E_102e04af:;
        t24 = self->f_0->f_1058 << 2u;
        l_1b8.f_0 = (uint32_t)((uint32_t)t24 << 4u);
        *out_eax = (uint32_t)t24 << 4u;
        {
            l_1b4.f_0 = l_1b4.f_0;
            l_1b0.f_0 = l_1b0.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t25 = ((struct o_102e039f_v288 *)(XI_AT(-444) Allocator_Generic(XI_ROOM((uint32_t)t24 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t26 = (*out_edx);
        l_34 = t25;
        l_8.f_0 = 1u;
        if (t25 == 0)
        {
            ecx = l_1b8.f_0;
            edx = t26;
        E_102e04e3:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t25;
            ecx = l_1b8.f_0;
            edx = t26;
            edi = t24;
            loc_34 = (uintptr_t)t25;
        E_102e04d4:;
            l_1b8.f_0 = (uintptr_t)c_102d2a17;
            l_1bc.f_0 = edi;
            l_1c0.f_0 = 0x10u;
            l_1c4.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-456) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = (uintptr_t)l_34;
            ecx = t27;
            edx = t28;
        }
    E_102e04e5:;
        l_8.f_0 = 0xffffffffu;
        l_34 = ((struct o_102e039f_v288 *)eax);
        if (((struct o_102e039f_v288 *)eax) == 0)
        {
            loc_40 = l_40.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_34 = (uintptr_t)((struct o_102e039f_v288 *)eax);
            goto L_102e0a8f;
        }
        loc_34 = (uintptr_t)((struct o_102e039f_v288 *)eax);
    E_102e04f4:;
        l_3c = 0u;
        t29 = self->f_0->f_1058;
        t30 = &((struct o_102e039f_v311 *)eax)->a_0[(int32_t)t29];
        l_20 = (struct o_102e039f_v256 *)t30;
        l_2c = (struct o_102e039f_v256 *)((struct o_102e039f_v311 *)eax);
        t31 = (struct o_10023290_v4 *)(((unsigned char *)((struct o_102e039f_v311 *)eax) + ((int32_t)t29) * XI_BY(32, 40)));
        l_44 = (struct o_10003710_v59 *)t31;
        t32 = (struct o_10055300_v17 *)(((unsigned char *)((struct o_102e039f_v311 *)eax) + ((int32_t)t29) * XI_BY(48, 60)));
        l_30 = (struct o_10003710_v59 *)t32;
        if (self->f_4->f_1060 == 0u)
        {
            eax = (uintptr_t)self->f_4;
            ecx = (uintptr_t)t31;
        }
        else
        {
            edi = (uintptr_t)t32;
            loc_20 = (uintptr_t)t30;
            loc_2c = (uintptr_t)((struct o_102e039f_v311 *)eax);
            eax = (uintptr_t)self->f_4;
            loc_44 = (uintptr_t)t31;
            loc_30 = (uintptr_t)t32;
        E_102e0532:;
            t33 = (uint32_t)l_40.f_0 + 8u;
            l_14 = t33;
            esi = (uintptr_t)self;
            loc_3c = 0u;
            loc_14 = t33;
            loc_28 = l_28.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
        L_102e053b:;
        E_102e053b:;
            l_28.f_0 = 0u;
            l_1c.f_0 = 0xffffffffu;
            l_18.f_0 = 0xffffffffu;
            if (((struct o_102e039f_v326 *)eax)->f_105c == 0u)
            {
                loc_28 = 0u;
                loc_1c = 0xffffffffu;
                loc_18 = 0xffffffffu;
            }
            else
            {
            E_102e0554:;
                ebx = l_50.f_0 + 8u;
                loc_28 = 0u;
                loc_1c = 0xffffffffu;
                loc_18 = 0xffffffffu;
            L_102e055a:;
            E_102e055a:;
                l_24 = 0u;
                if (((uint32_t *)ebx)[-2] != loc_1c)
                {
                    eax = ((uint32_t *)ebx)[-2];
                E_102e0566:;
                    if (eax == loc_18)
                    {
                        ecx = loc_18;
                    E_102e0597:;
                        l_18.f_0 = 0xffffffffu;
                        l_1c.f_0 = ecx;
                        l_20 = ((struct o_102e039f_v256 *)loc_2c);
                        l_44 = ((struct o_10003710_v59 *)edi);
                        l_2c = ((struct o_102e039f_v256 *)loc_20);
                        l_30 = ((struct o_10003710_v59 *)loc_44);
                        loc_30 = (uintptr_t)((struct o_10003710_v59 *)loc_44);
                        loc_1c = ecx;
                        loc_18 = 0xffffffffu;
                        t40 = ((struct o_10003710_v59 *)edi);
                        edi = (uintptr_t)((struct o_10003710_v59 *)loc_44);
                        loc_44 = (uintptr_t)t40;
                        t41 = ((struct o_102e039f_v256 *)loc_20);
                        loc_20 = (uintptr_t)((struct o_102e039f_v256 *)loc_2c);
                        loc_2c = (uintptr_t)t41;
                    }
                    else
                    {
                    E_102e056d:;
                        l_1b8.f_0 = loc_2c;
                        t34 = ((uint32_t *)loc_14)[-2];
                        l_1bc.f_0 = t34;
                        l_1c.f_0 = eax;
                        l_1c0.f_0 = eax;
                        XI_CALL_AT(-436, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)t34, (uintptr_t)loc_2c);
                        t35 = (uintptr_t)l_44;
                        l_1b8.f_0 = t35;
                        t36 = ((struct o_1006bba0_0 *)l_14)->f_0;
                        l_1bc.f_0 = t36;
                        t37 = l_1c.f_0;
                        l_1c0.f_0 = t37;
                        *out_edx = l_14;
                        t38 = l_14;
                        XI_CALL_AT(-436, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)t36, (uintptr_t)t35);
                        t39 = (*out_edx);
                        edx = t39;
                        loc_34 = (uintptr_t)l_34;
                        loc_3c = l_3c;
                        loc_20 = (uintptr_t)l_20;
                        loc_2c = (uintptr_t)l_2c;
                        loc_44 = (uintptr_t)l_44;
                        loc_30 = (uintptr_t)l_30;
                        loc_14 = l_14;
                        loc_28 = l_28.f_0;
                        loc_1c = l_1c.f_0;
                        loc_18 = l_18.f_0;
                    }
                }
            E_102e05b5:;
                if (((struct o_100013c0_t3 *)ebx)->f_0 != loc_18)
                {
                    eax = ((struct o_100013c0_t3 *)ebx)->f_0;
                E_102e05bc:;
                    l_1b8.f_0 = loc_20;
                    t42 = ((uint32_t *)loc_14)[-2];
                    l_1bc.f_0 = t42;
                    l_18.f_0 = eax;
                    l_1c0.f_0 = eax;
                    XI_CALL_AT(-436, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)t42, (uintptr_t)loc_20);
                    l_1b8.f_0 = edi;
                    t43 = ((struct o_1006bba0_0 *)l_14)->f_0;
                    l_1bc.f_0 = t43;
                    t44 = l_18.f_0;
                    l_1c0.f_0 = t44;
                    *out_edx = l_14;
                    t45 = l_14;
                    XI_CALL_AT(-436, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)t43, (uintptr_t)edi);
                    t46 = (*out_edx);
                    edx = t46;
                    loc_34 = (uintptr_t)l_34;
                    loc_3c = l_3c;
                    loc_20 = (uintptr_t)l_20;
                    loc_2c = (uintptr_t)l_2c;
                    loc_44 = (uintptr_t)l_44;
                    loc_30 = (uintptr_t)l_30;
                    loc_14 = l_14;
                    loc_28 = l_28.f_0;
                    loc_1c = l_1c.f_0;
                    loc_18 = l_18.f_0;
                }
            E_102e05e2:;
                if (((struct o_102e039f_v351 *)esi)->f_4->f_1058 == 0)
                {
                    loc_24 = 0u;
                }
                else
                {
                E_102e05f2:;
                    t47 = l_38;
                    l_54 = t47;
                    eax = l_4c.f_0 + 8u;
                    loc_24 = 0u;
                    loc_54 = t47;
                L_102e05fe:;
                E_102e05fe:;
                    d48 = (double)((struct o_102e039f_v313 *)eax)->f_4;
                    d49 = xi_fr(pnx_fcw, d48 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_0));
                    l_118.f_0 = (float)((float)((double)((float)d49)));
                    d50 = xi_fr(pnx_fcw, d48 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_4));
                    l_114.f_0 = (float)((float)((double)((float)d50)));
                    d51 = xi_fr(pnx_fcw, d48 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_8));
                    l_110.f_0 = (float)((float)((double)((float)d51)));
                    d52 = (double)((struct o_102e039f_v313 *)eax)[-1].f_c;
                    d53 = xi_fr(pnx_fcw, d52 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_4));
                    d54 = xi_fr(pnx_fcw, d52 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_0));
                    d55 = xi_fr(pnx_fcw, d48 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_c));
                    l_64.f_0 = (float)((float)((double)((float)d53)));
                    d56 = xi_fr(pnx_fcw, d52 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_8));
                    l_60.f_0 = (float)((float)((double)((float)d56)));
                    d57 = xi_fr(pnx_fcw, d52 * ((double)((struct o_102dd932_v798 *)edi)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_c));
                    l_5c.f_0 = (float)((float)((double)((float)d57)));
                    d58 = (double)((float)xi_fr(pnx_fcw, d54 + ((double)((float)d49))));
                    l_98.f_0 = (float)((float)d58);
                    d59 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d53)) + ((double)((float)d50))));
                    l_94.f_0 = (float)((float)d59);
                    d60 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d56)) + ((double)((float)d51))));
                    l_90.f_0 = (float)((float)d60);
                    d61 = xi_fr(pnx_fcw, d58 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_178.f_0 = (float)((float)((double)((float)d61)));
                    d62 = xi_fr(pnx_fcw, d59 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_174.f_0 = (float)((float)((double)((float)d62)));
                    d63 = xi_fr(pnx_fcw, d60 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_170.f_0 = (float)((float)((double)((float)d63)));
                    d64 = xi_fr(pnx_fcw, ((double)((float)d57)) + d55);
                    d65 = (double)((struct o_102e039f_v313 *)eax)->f_4;
                    d66 = xi_fr(pnx_fcw, d65 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_0));
                    d67 = xi_fr(pnx_fcw, d64 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_198.f_0 = (float)((float)((double)((float)d66)));
                    d68 = xi_fr(pnx_fcw, d65 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_4));
                    l_194.f_0 = (float)((float)((double)((float)d68)));
                    d69 = xi_fr(pnx_fcw, d65 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_8));
                    l_190.f_0 = (float)((float)((double)((float)d69)));
                    d70 = (double)((struct o_102e039f_v313 *)eax)[-1].f_c;
                    d71 = xi_fr(pnx_fcw, d70 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_4));
                    d72 = xi_fr(pnx_fcw, d70 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_0));
                    d73 = xi_fr(pnx_fcw, d65 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_c));
                    l_b4.f_0 = (float)((float)((double)((float)d71)));
                    d74 = xi_fr(pnx_fcw, d70 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_8));
                    l_b0.f_0 = (float)((float)((double)((float)d74)));
                    d75 = xi_fr(pnx_fcw, d70 * ((double)((struct o_102dd932_v798 *)loc_44)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_c));
                    l_ac.f_0 = (float)((float)((double)((float)d75)));
                    d76 = (double)((float)xi_fr(pnx_fcw, d72 + ((double)((float)d66))));
                    l_138.f_0 = (float)((float)d76);
                    d77 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d71)) + ((double)((float)d68))));
                    l_134.f_0 = (float)((float)d77);
                    d78 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d74)) + ((double)((float)d69))));
                    l_130.f_0 = (float)((float)d78);
                    d79 = xi_fr(pnx_fcw, d76 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_d8.f_0 = (float)((float)((double)((float)d79)));
                    d80 = xi_fr(pnx_fcw, d77 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_d4.f_0 = (float)((float)((double)((float)d80)));
                    d81 = xi_fr(pnx_fcw, d78 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_d0.f_0 = (float)((float)((double)((float)d81)));
                    d82 = xi_fr(pnx_fcw, ((double)((float)d75)) + d73);
                    d83 = xi_fr(pnx_fcw, d82 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    d84 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d79)) + ((double)((float)d61))));
                    l_f8.f_0 = (float)((float)d84);
                    d85 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d80)) + ((double)((float)d62))));
                    l_f4.f_0 = (float)((float)d85);
                    d86 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d81)) + ((double)((float)d63))));
                    l_f0.f_0 = (float)((float)d86);
                    d87 = xi_fr(pnx_fcw, d84 * ((double)((struct o_102e039f_v436 *)loc_14)->f_4));
                    l_188.f_0 = (float)((float)((double)((float)d87)));
                    d88 = xi_fr(pnx_fcw, d85 * ((double)((struct o_102e039f_v436 *)loc_14)->f_4));
                    l_184.f_0 = (float)((float)((double)((float)d88)));
                    d89 = xi_fr(pnx_fcw, d86 * ((double)((struct o_102e039f_v436 *)loc_14)->f_4));
                    l_180.f_0 = (float)((float)((double)((float)d89)));
                    d90 = xi_fr(pnx_fcw, d83 + d67);
                    d91 = (double)((struct o_102e039f_v313 *)eax)->f_4;
                    d92 = xi_fr(pnx_fcw, d91 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_0));
                    d93 = xi_fr(pnx_fcw, d90 * ((double)((struct o_102e039f_v436 *)loc_14)->f_4));
                    l_158.f_0 = (float)((float)((double)((float)d92)));
                    d94 = xi_fr(pnx_fcw, d91 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_4));
                    l_154.f_0 = (float)((float)((double)((float)d94)));
                    d95 = xi_fr(pnx_fcw, d91 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_8));
                    l_150.f_0 = (float)((float)((double)((float)d95)));
                    d96 = (double)((struct o_102e039f_v313 *)eax)[-1].f_c;
                    d97 = xi_fr(pnx_fcw, d96 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_4));
                    d98 = xi_fr(pnx_fcw, d96 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_0));
                    d99 = xi_fr(pnx_fcw, d91 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].f_c));
                    l_74.f_0 = (float)((float)((double)((float)d97)));
                    d100 = xi_fr(pnx_fcw, d96 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_8));
                    l_70.f_0 = (float)((float)((double)((float)d100)));
                    d101 = xi_fr(pnx_fcw, d96 * ((double)((struct o_102e039f_v440 *)loc_20)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].f_c));
                    l_6c.f_0 = (float)((float)((double)((float)d101)));
                    d102 = (double)((float)xi_fr(pnx_fcw, d98 + ((double)((float)d92))));
                    l_88.f_0 = (float)((float)d102);
                    d103 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d97)) + ((double)((float)d94))));
                    l_84.f_0 = (float)((float)d103);
                    d104 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d100)) + ((double)((float)d95))));
                    l_80.f_0 = (float)((float)d104);
                    d105 = xi_fr(pnx_fcw, d102 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_128.f_0 = (float)((float)((double)((float)d105)));
                    d106 = xi_fr(pnx_fcw, d103 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_124.f_0 = (float)((float)((double)((float)d106)));
                    d107 = xi_fr(pnx_fcw, d104 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_120.f_0 = (float)((float)((double)((float)d107)));
                    d108 = xi_fr(pnx_fcw, ((double)((float)d101)) + d99);
                    d109 = (double)((struct o_102e039f_v313 *)eax)->f_4;
                    d110 = xi_fr(pnx_fcw, d109 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].a_0[0].f_0));
                    d111 = xi_fr(pnx_fcw, d108 * ((double)((struct o_102e039f_v410 *)ebx)->f_4));
                    l_a8.f_0 = (float)((float)((double)((float)d110)));
                    d112 = xi_fr(pnx_fcw, d109 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].a_0[0].f_4));
                    l_a4.f_0 = (float)((float)((double)((float)d112)));
                    d113 = xi_fr(pnx_fcw, d109 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].a_0[0].f_8));
                    l_a0.f_0 = (float)((float)((double)((float)d113)));
                    d114 = (double)((struct o_102e039f_v313 *)eax)[-1].f_c;
                    d115 = xi_fr(pnx_fcw, d114 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].a_0[0].f_4));
                    d116 = xi_fr(pnx_fcw, d114 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].a_0[0].f_0));
                    d117 = xi_fr(pnx_fcw, d109 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)->f_0)].a_0[0].f_c));
                    l_c4.f_0 = (float)((float)((double)((float)d115)));
                    d118 = xi_fr(pnx_fcw, d114 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].a_0[0].f_8));
                    l_c0.f_0 = (float)((float)((double)((float)d118)));
                    d119 = xi_fr(pnx_fcw, d114 * ((double)((struct o_102e039f_v462 *)loc_2c)->a_0[(int32_t)(*(uint32_t *)&((struct o_102e039f_v313 *)eax)[-1].f_8)].a_0[0].f_c));
                    l_bc.f_0 = (float)((float)((double)((float)d119)));
                    d120 = (double)((float)xi_fr(pnx_fcw, d116 + ((double)((float)d110))));
                    l_e8.f_0 = (float)((float)d120);
                    d121 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d115)) + ((double)((float)d112))));
                    l_e4.f_0 = (float)((float)d121);
                    d122 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d118)) + ((double)((float)d113))));
                    l_e0.f_0 = (float)((float)d122);
                    d123 = xi_fr(pnx_fcw, d120 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_108.f_0 = (float)((float)((double)((float)d123)));
                    d124 = xi_fr(pnx_fcw, d121 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_104.f_0 = (float)((float)((double)((float)d124)));
                    d125 = xi_fr(pnx_fcw, d122 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    l_100.f_0 = (float)((float)((double)((float)d125)));
                    d126 = xi_fr(pnx_fcw, ((double)((float)d119)) + d117);
                    d127 = xi_fr(pnx_fcw, d126 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v410 *)ebx) - 4))->f_0));
                    d128 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d123)) + ((double)((float)d105))));
                    l_148.f_0 = (float)((float)d128);
                    d129 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d124)) + ((double)((float)d106))));
                    l_144.f_0 = (float)((float)d129);
                    d130 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d125)) + ((double)((float)d107))));
                    l_140.f_0 = (float)((float)d130);
                    d131 = xi_fr(pnx_fcw, d128 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v436 *)loc_14) - 4))->f_0));
                    l_168.f_0 = (float)((float)((double)((float)d131)));
                    d132 = xi_fr(pnx_fcw, d129 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v436 *)loc_14) - 4))->f_0));
                    l_164.f_0 = (float)((float)((double)((float)d132)));
                    d133 = xi_fr(pnx_fcw, d130 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v436 *)loc_14) - 4))->f_0));
                    l_160.f_0 = (float)((float)((double)((float)d133)));
                    d134 = xi_fr(pnx_fcw, d127 + d111);
                    d135 = xi_fr(pnx_fcw, d134 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102e039f_v436 *)loc_14) - 4))->f_0));
                    l_54 = (uintptr_t)((((struct o_102e039f_v313 *)loc_54) + (1)));
                    d136 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d131)) + ((double)((float)d87))));
                    l_1a8 = (float)((float)d136);
                    l_24 = (uint32_t)(loc_24 + 1u);
                    d137 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d132)) + ((double)((float)d88))));
                    l_1a4.f_0 = (float)((float)d137);
                    d138 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d133)) + ((double)((float)d89))));
                    l_1a0.f_0 = (float)((float)d138);
                    d139 = (double)((float)xi_fr(pnx_fcw, d135 + d93));
                    l_19c.f_0 = (float)((float)d139);
                    t140 = l_58;
                    esi = (uintptr_t)(&l_1a8);
                    edi = (uintptr_t)((struct o_102e039f_v313 *)loc_54);
                    *(uint32_t *)&((struct o_102e039f_v313 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
                    *(uint32_t *)&((struct o_102e039f_v313 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
                    *(uint32_t *)&((struct o_102e039f_v313 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
                    *(uint32_t *)&((struct o_102e039f_v313 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
                    if ((loc_24 + 1u) < (uint32_t)t140->f_4->f_1058)
                    {
                        eax = (uintptr_t)((((struct o_102e039f_v313 *)eax) + (1)));
                        edi = (uintptr_t)((struct o_10003710_v59 *)loc_30);
                        loc_24 = loc_24 + 1u;
                        loc_54 = (uintptr_t)((((struct o_102e039f_v313 *)loc_54) + (1)));
                        goto L_102e05fe;
                    }
                    edx = loc_24 + 1u;
                    edi = (uintptr_t)((struct o_10003710_v59 *)loc_30);
                    loc_24 = loc_24 + 1u;
                E_102e0a46:;
                    esi = (uintptr_t)l_58;
                }
            E_102e0a49:;
                t141 = l_38;
                l_1b8.f_0 = t141;
                l_1bc.f_0 = loc_3c;
                l_1c0.f_0 = loc_28;
                *out_edx = edx;
                XI_CALL_AT(-436, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_4->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e039f_v351 *)esi)->f_4, (uintptr_t)0u, 3u, (uintptr_t)loc_28, (uintptr_t)loc_3c, (uintptr_t)t141);
                t142 = (*out_edx);
                t143 = l_28.f_0 + 1u;
                l_28.f_0 = t143;
                if (t143 < ((struct o_102e039f_v351 *)esi)->f_4->f_105c)
                {
                    edx = t142;
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_34 = (uintptr_t)l_34;
                    loc_3c = l_3c;
                    loc_20 = (uintptr_t)l_20;
                    loc_2c = (uintptr_t)l_2c;
                    loc_44 = (uintptr_t)l_44;
                    loc_30 = (uintptr_t)l_30;
                    loc_14 = l_14;
                    loc_28 = t143;
                    loc_1c = l_1c.f_0;
                    loc_18 = l_18.f_0;
                    goto L_102e055a;
                }
                edx = t142;
                loc_34 = (uintptr_t)l_34;
                loc_3c = l_3c;
                loc_20 = (uintptr_t)l_20;
                loc_2c = (uintptr_t)l_2c;
                loc_44 = (uintptr_t)l_44;
                loc_30 = (uintptr_t)l_30;
                loc_14 = l_14;
                loc_28 = t143;
                loc_1c = l_1c.f_0;
                loc_18 = l_18.f_0;
            }
        E_102e0a72:;
            l_14 = (uint32_t)((uint32_t)loc_14 + 0x10u);
            l_3c = (uint32_t)(((uint32_t)loc_3c) + 1u);
            if ((((uint32_t)loc_3c) + 1u) < ((struct o_102e039f_v351 *)esi)->f_4->f_1060)
            {
                eax = (uintptr_t)((struct o_102e039f_v351 *)esi)->f_4;
                loc_3c = ((uint32_t)loc_3c) + 1u;
                loc_14 = (uint32_t)loc_14 + 0x10u;
                goto L_102e053b;
            }
            eax = (uintptr_t)((struct o_102e039f_v351 *)esi)->f_4;
            ecx = ((uint32_t)loc_3c) + 1u;
        }
    E_102e0a8b:;
        esi = 0u;
        loc_40 = l_40.f_0;
        loc_48 = (uintptr_t)l_48;
    L_102e0a94:;
    E_102e0a94:;
        t144 = l_4c.f_0;
        l_1b8.f_0 = t144;
        *out_eax = eax;
        t145 = (uint32_t)(XI_AT(-444) operator_delete(t144, &pnx_callee_eax, out_ecx));
        t146 = (uint32_t)(*out_ecx);
        t147 = (*out_edx);
        t148 = l_50.f_0;
        l_1bc.f_0 = t148;
        t149 = (uint32_t)(XI_AT(-448) operator_delete(t148, &pnx_callee_eax, out_ecx));
        t150 = (uint32_t)(*out_ecx);
        t151 = (*out_edx);
        t152 = l_40.f_0;
        l_1c0.f_0 = t152;
        t153 = (uint32_t)(XI_AT(-452) operator_delete(t152, &pnx_callee_eax, out_ecx));
        t154 = (uint32_t)(*out_ecx);
        t155 = (*out_edx);
        t156 = (uintptr_t)l_48;
        l_1c4.f_0 = t156;
        t157 = (uint32_t)(XI_AT(-456) operator_delete(t156, &pnx_callee_eax, out_ecx));
        t158 = (uint32_t)(*out_ecx);
        t159 = (*out_edx);
        t160 = (uintptr_t)l_34;
        l_1c8.f_0 = t160;
        (XI_AT(-460) operator_delete(t160, &pnx_callee_eax, out_ecx));
        t161 = (*out_edx);
        eax = esi;
        edx = t161;
        ebx = l_1b0.f_0;
        edi = l_1b4.f_0;
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_1ac = l_1ac.f_0;
    }
    else
    {
        loc_10 = t1;
    E_102e03c4:;
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1ac = in_esi;
    }
E_102e0ac3:;
    in_fs_base->f_0 = loc_10;
    *out_ebx = ebx;
    *out_esi = loc_1ac;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e0a8f:;
E_102e0a8f:;
    esi = 0x8007000eu;
    goto L_102e0a94;
    return 0u;
}

#undef l_10
#undef l_100
#undef l_104
#undef l_108
#undef l_110
#undef l_114
#undef l_118
#undef l_120
#undef l_124
#undef l_128
#undef l_130
#undef l_134
#undef l_138
#undef l_14
#undef l_140
#undef l_144
#undef l_148
#undef l_150
#undef l_154
#undef l_158
#undef l_160
#undef l_164
#undef l_168
#undef l_170
#undef l_174
#undef l_178
#undef l_18
#undef l_180
#undef l_184
#undef l_188
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_90
#undef l_94
#undef l_98
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltLinear3D(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltLinear3D(((a0) == 0x102e03c4u ? 1u : (a0) == 0x102e03ceu ? 2u : (a0) == 0x102e0452u ? 3u : (a0) == 0x102e045bu ? 4u : (a0) == 0x102e0463u ? 5u : (a0) == 0x102e0487u ? 6u : (a0) == 0x102e0499u ? 7u : (a0) == 0x102e04a0u ? 8u : (a0) == 0x102e04afu ? 9u : (a0) == 0x102e04d4u ? 10u : (a0) == 0x102e04e3u ? 11u : (a0) == 0x102e04e5u ? 12u : (a0) == 0x102e04f4u ? 13u : (a0) == 0x102e0532u ? 14u : (a0) == 0x102e053bu ? 15u : (a0) == 0x102e0554u ? 16u : (a0) == 0x102e055au ? 17u : (a0) == 0x102e0566u ? 18u : (a0) == 0x102e056du ? 19u : (a0) == 0x102e0597u ? 20u : (a0) == 0x102e05b5u ? 21u : (a0) == 0x102e05bcu ? 22u : (a0) == 0x102e05e2u ? 23u : (a0) == 0x102e05f2u ? 24u : (a0) == 0x102e05feu ? 25u : (a0) == 0x102e0a46u ? 26u : (a0) == 0x102e0a49u ? 27u : (a0) == 0x102e0a72u ? 28u : (a0) == 0x102e0a8bu ? 29u : (a0) == 0x102e0a8fu ? 30u : (a0) == 0x102e0a94u ? 31u : (a0) == 0x102e0ac3u ? 32u : 0u), (struct o_102e039f_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (struct o_10003710_t3 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102e039f_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
