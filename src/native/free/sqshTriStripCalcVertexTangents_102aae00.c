/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aae00 */
#define XI_TYPED
#include "sqshTriStripCalcVertexTangents_102aae00.h"
#include "sqVtxAllocateField_102a99a0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqshTriStripCalcVertexTangents(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6146 l_50;
    uint32_t l_48;
    struct o_100013c0_t3 l_44;
    uint32_t l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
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
    double d11;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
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
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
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
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_20_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    double loc_4_f;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uintptr_t t119;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            loc_44 = l_44.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae19;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae24;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae2b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae35;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae38;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae3f;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae49;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae4c;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae6a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aae73;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaea7;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaec5;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaec9;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaed2;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaee3;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaee8;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102aaeec;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab01b;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab02a;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab032;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab0fd;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab10c;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab114;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab1e3;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab1f2;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab1fa;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2b6;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2bb;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2c3;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2c7;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2ee;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2f3;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2f9;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab2fd;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab30c;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab42c;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab43b;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab443;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab50e;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab51d;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab525;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab5f4;
        case 43:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab603;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab60b;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab6c7;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab6cf;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_70.f_0;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab6de;
        case 48:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab6f5;
        case 49:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab831;
        case 50:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            loc_44 = l_44.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab838;
        case 51:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            loc_44 = l_44.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab84c;
        case 52:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_44 = l_44.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab85b;
        case 53:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebx = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_102ab85e;
        default:
            break;
    }
    t1 = ((struct o_102aae00_13 *)arg_0x4)->f_34;
    if (((struct o_102aae00_13 *)arg_0x4)->f_34 == 0u)
    {
        eax = (uintptr_t)((struct o_102aae00_13 *)arg_0x4);
        goto L_102ab838;
    }
    esi = t1;
    loc_44 = t1;
E_102aae19:;
    if (((struct o_10028cd0_v255 *)esi)->f_14 == 0u)
    {
        eax = ((struct o_10028cd0_v255 *)esi)->f_14;
        goto L_102ab838;
    }
E_102aae24:;
    if (((struct o_1003ba20_v296 *)esi)->f_64 != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1003ba20_v296 *)esi)->f_64;
    E_102aae2b:;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_6c.f_0 = in_edi;
            l_68.f_0 = in_esi;
            l_64.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-124) sqVtxAllocateField((struct o_102a99a0_0 *)((struct o_10299b50_v211 *)esi), 4u, 3u, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    E_102aae35:;
    }
E_102aae38:;
    if (((struct o_1000ad70_v9 *)esi)->f_68 == 0u)
    {
        eax = ((struct o_1000ad70_v9 *)esi)->f_68;
    E_102aae3f:;
        {
            l_6c.f_0 = in_edi;
            l_68.f_0 = in_esi;
            l_64.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-124) sqVtxAllocateField((struct o_102a99a0_0 *)((struct o_10299b50_v211 *)esi), 5u, 3u, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    E_102aae49:;
    }
E_102aae4c:;
    t4 = ((struct o_102aae00_v404 *)esi)->f_64;
    t5 = ((struct o_102aae00_v404 *)esi)->f_68;
    if (((int32_t)((struct o_102aae00_v404 *)esi)->f_14) <= 0)
    {
        ecx = ((struct o_102aae00_v404 *)esi)->f_54;
        edx = ((struct o_102aae00_v404 *)esi)->f_5c;
        loc_50 = t4;
        loc_54 = t5;
    }
    else
    {
        eax = t4;
        ecx = ((struct o_102aae00_v404 *)esi)->f_54;
        edx = ((struct o_102aae00_v404 *)esi)->f_5c;
        edi = t5;
        loc_50 = t4;
        loc_54 = t5;
    E_102aae6a:;
        eax = (uint32_t)eax + 8u;
        ebx = 0u;
        ebp = (uint32_t)edi - (uint32_t)loc_50;
    L_102aae73:;
    E_102aae73:;
        ((struct o_102aae00_v420 *)eax)[-2].f_0_4 = 0u;
        ((struct o_102aae00_v420 *)eax)[-1].f_0_4 = 0u;
        ((struct o_102aae00_v420 *)eax)->f_0_4 = 0u;
        ((struct o_102aae00_v423 *)edi)->f_0 = 0u;
        ((struct o_102aae00_v423 *)edi)->f_4 = 0u;
        *(uint32_t *)&((struct o_102aae00_v420 *)eax)->a_0_1[(int32_t)ebp] = 0u;
        if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)((struct o_100fe5f0_2 *)esi)->f_14))
        {
            eax = (uintptr_t)((((struct o_102aae00_v420 *)eax) + (3)));
            ebx = ((uint32_t)ebx) + 1u;
            edi = (uintptr_t)(&((struct o_102aae00_v423 *)edi)->p_c);
            goto L_102aae73;
        }
    }
E_102aaea7:;
    if (((struct o_102aae00_13 *)arg_0x4)->f_48->f_0 != 0u)
    {
        eax = ((struct o_102aae00_13 *)arg_0x4)->f_48->f_0;
        ebx = (uintptr_t)(&((struct o_102aae00_13 *)arg_0x4)->f_48->p_4);
    E_102aaec5:;
        edi = 0u;
        loc_60 = 0u;
        loc_5c = 0u;
        loc_40 = (uint32_t)eax;
    L_102aaec9:;
    E_102aaec9:;
        if (((int32_t)((struct o_1014ca20_0 *)ebx)->f_0) > 0)
        {
            eax = ((struct o_1014ca20_0 *)ebx)->f_0;
            ebx = (uintptr_t)(&((struct o_1014ca20_0 *)ebx)->p_4);
            goto L_102aaeec;
        }
        eax = ((struct o_1014ca20_0 *)ebx)->f_0;
        ebx = (uintptr_t)(&((struct o_1014ca20_0 *)ebx)->p_4);
    E_102aaed2:;
        arg_0x4 = -((uint32_t)eax);
        if ((-((uint32_t)eax)) == 0u)
        {
            goto L_102ab6cf;
        }
    E_102aaee3:;
        eax = 0u;
    L_102ab2c3:;
    E_102ab2c3:;
        if (((uint32_t)eax) != 0u)
        {
        E_102ab2ee:;
            if (((uint32_t)eax) != 1u)
            {
            E_102ab2f9:;
                loc_60 = edi;
            }
            else
            {
            E_102ab2f3:;
                loc_5c = edi;
            }
        E_102ab2fd:;
            t9 = (uint32_t)arg_0x4 - 1u;
            arg_0x4 = t9;
            loc_48 = -((uint32_t)eax);
        }
        else
        {
        E_102ab2c7:;
            t6 = ((struct o_10257400_v15 *)ebx)->f_4;
            t7 = (uint32_t)arg_0x4 - 3u;
            t8 = ((struct o_10257400_v15 *)ebx)->f_0;
            arg_0x4 = t7;
            ebx = (uintptr_t)(&((struct o_10257400_v15 *)ebx)->p_8);
            loc_60 = t6;
            loc_5c = t8;
            loc_48 = 1u;
        }
    E_102ab30c:;
        d10 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)loc_5c)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)loc_60)) * 12)))));
        d11 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_60)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12)))));
        d12 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)loc_60)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12)))));
        d13 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_60)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12)))));
        d14 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_5c)) * 12)))));
        d15 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)loc_5c)) * 12)))));
        d16 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_5c)) * 12)))));
        d17 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_5c)].f_0) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_60)].f_0)));
        t18 = (uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0 * 2u;
        d19 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_5c)].f_4) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_60)].f_4)));
        d20 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_60)].f_0) - ((double)(*(float *)((unsigned char *)((struct o_102aae00_v485 *)edx) + ((int32_t)t18) * 4)))));
        d21 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_60)].f_4) - ((double)(*(float *)((unsigned char *)((struct o_102aae00_v485 *)edx) + 4 + ((int32_t)t18) * 4)))));
        d22 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aae00_v485 *)edx) + ((int32_t)t18) * 4))) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_5c)].f_0)));
        d23 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aae00_v485 *)edx) + 4 + ((int32_t)t18) * 4))) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)loc_5c)].f_4)));
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d22) - xi_fr(pnx_fcw, d23 * d17));
        if (!(d24 < g_10340b18))
        {
            ebp = (uint32_t)loc_60 * 3u;
            esi = (uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0 * 3u;
            edi = (uint32_t)loc_5c * 3u;
            loc_58 = ((struct o_100a12a0_v388 *)ebx)->f_0;
            ebx = (uintptr_t)(&((struct o_100a12a0_v388 *)ebx)->p_4);
            loc_20_f = d10;
            loc_18_f = d11;
            loc_14_f = d12;
            loc_10_f = d13;
            loc_c_f = d14;
            loc_8_f = d15;
            loc_4_f = d16;
            loc_3c_f = d17;
            loc_38_f = d19;
            loc_34_f = d20;
            loc_30_f = d21;
            loc_2c_f = d22;
            loc_28_f = d23;
            x2 = d24;
            x1 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_5c)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_60)) * 12))));
            x0 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_5c)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_60)) * 12))));
        }
        else
        {
            eax = (((uint32_t)loc_5c * 2u) & 0xffff0000u) | ((uint16_t)xi_fsw(d24, g_10340b18, (*pnx_top), 3u, in_fswx));
            ebp = (uint32_t)loc_60 * 3u;
            esi = (uint32_t)((struct o_100a12a0_v388 *)ebx)->f_0 * 3u;
            edi = (uint32_t)loc_5c * 3u;
            loc_58 = ((struct o_100a12a0_v388 *)ebx)->f_0;
            ebx = (uintptr_t)(&((struct o_100a12a0_v388 *)ebx)->p_4);
            loc_20_f = d10;
            loc_18_f = d11;
            loc_14_f = d12;
            loc_10_f = d13;
            loc_c_f = d14;
            loc_8_f = d15;
            loc_4_f = d16;
            loc_3c_f = d17;
            loc_38_f = d19;
            loc_34_f = d20;
            loc_30_f = d21;
            loc_2c_f = d22;
            loc_28_f = d23;
            x2 = d24;
            x1 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_5c)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)loc_60)) * 12))));
            x0 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_5c)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)loc_60)) * 12))));
        E_102ab42c:;
            if ((xi_fsw(x2, g_10340b50, (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
            {
            E_102ab43b:;
                x2 = (double)g_1032a42c;
            }
        }
    E_102ab443:;
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (-xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2)))) - xi_fr(pnx_fcw, loc_c_f * (-xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2))))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)((uint32_t)edi)]));
        d26 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
        d27 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
        d28 = xi_fr(pnx_fcw, ((double)g_1032961c) / x2);
        ((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)((uint32_t)edi)] = (float)((float)d25);
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * (-d27)) - xi_fr(pnx_fcw, loc_8_f * (-d26))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)((uint32_t)edi)]));
        ((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)((uint32_t)edi)] = (float)((float)d29);
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (-d27)) - xi_fr(pnx_fcw, loc_4_f * (-d26))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)((uint32_t)edi)]));
        ((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)((uint32_t)edi)] = (float)((float)d30);
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)edi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)edi)] = (float)((float)d31);
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)edi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)edi)] = (float)((float)d32);
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)edi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)edi)] = (float)((float)d33);
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * loc_3c_f) - xi_fr(pnx_fcw, loc_34_f * loc_38_f));
        if (!(d34 < g_10340b18))
        {
            x2 = d34;
        }
        else
        {
            eax = ((uint32_t)loc_54 & 0xffff0000u) | ((uint16_t)xi_fsw(d34, g_10340b18, (*pnx_top), 3u, in_fswx));
            x2 = d34;
        E_102ab50e:;
            if ((xi_fsw(x2, g_10340b50, (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
            {
            E_102ab51d:;
                x2 = (double)g_1032a42c;
            }
        }
    E_102ab525:;
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * (-xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2)))) - xi_fr(pnx_fcw, x0 * (-xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2))))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)ebp]));
        d36 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
        d37 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
        d38 = xi_fr(pnx_fcw, ((double)g_1032961c) / x2);
        ((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)ebp] = (float)((float)d35);
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * (-d37)) - xi_fr(pnx_fcw, loc_20_f * (-d36))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)ebp]));
        ((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)ebp] = (float)((float)d39);
        d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * (-d37)) - xi_fr(pnx_fcw, x1 * (-d36))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)ebp]));
        ((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)ebp] = (float)((float)d40);
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_34_f * d38))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)ebp]));
        ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)ebp] = (float)((float)d41);
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_34_f * d38))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)ebp]));
        ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)ebp] = (float)((float)d42);
        d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_34_f * d38))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)ebp]));
        ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)ebp] = (float)((float)d43);
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * loc_28_f) - xi_fr(pnx_fcw, loc_30_f * loc_2c_f));
        if (!(d44 < g_10340b18))
        {
            edi = (uintptr_t)((struct o_102aae00_v540 *)loc_50);
            x0 = d44;
        }
        else
        {
            eax = ((uint32_t)loc_54 & 0xffff0000u) | ((uint16_t)xi_fsw(d44, g_10340b18, (*pnx_top), 1u, in_fswx));
            edi = (uintptr_t)((struct o_102aae00_v540 *)loc_50);
            x0 = d44;
        E_102ab5f4:;
            if ((xi_fsw(x0, g_10340b50, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
            {
            E_102ab603:;
                x0 = (double)g_1032a42c;
            }
        }
    E_102ab60b:;
        d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * (-xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0)))) - xi_fr(pnx_fcw, loc_18_f * (-xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0))))) + ((double)((struct o_102aae00_v540 *)edi)->a_0[(int32_t)((uint32_t)esi)]));
        d46 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0));
        d47 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0));
        d48 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
        ((struct o_102aae00_v540 *)edi)->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d45);
        d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * (-d47)) - xi_fr(pnx_fcw, loc_14_f * (-d46))) + ((double)((struct o_102aae00_v540 *)edi)->a_4[(int32_t)((uint32_t)esi)]));
        ((struct o_102aae00_v540 *)edi)->a_4[(int32_t)((uint32_t)esi)] = (float)((float)d49);
        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * (-d47)) - xi_fr(pnx_fcw, loc_10_f * (-d46))) + ((double)((struct o_102aae00_v540 *)edi)->a_8[(int32_t)((uint32_t)esi)]));
        ((struct o_102aae00_v540 *)edi)->a_8[(int32_t)((uint32_t)esi)] = (float)((float)d50);
        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)esi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d51);
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)esi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)esi)] = (float)((float)d52);
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)esi)]));
        ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)esi)] = (float)((float)d53);
        if (arg_0x4 != 0)
        {
            goto L_102ab2bb;
        }
    L_102ab6c7:;
    E_102ab6c7:;
        esi = loc_44;
        edi = loc_58;
    L_102ab6cf:;
    E_102ab6cf:;
        if (loc_40 != 1u)
        {
            loc_40 = loc_40 - 1u;
            goto L_102aaec9;
        }
    }
E_102ab6de:;
    if (((int32_t)((struct o_102aae00_v624 *)esi)->f_14) <= 0)
    {
        eax = ((struct o_102aae00_v624 *)esi)->f_64;
        edx = ((struct o_102aae00_v624 *)esi)->f_58;
        goto L_102ab85e;
    }
    eax = ((struct o_102aae00_v624 *)esi)->f_64;
    ecx = ((struct o_102aae00_v624 *)esi)->f_68;
    edx = ((struct o_102aae00_v624 *)esi)->f_58;
    edi = 0u;
L_102ab6f5:;
E_102ab6f5:;
    d101 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_8) * ((double)((struct o_102aae00_v630 *)edx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_4) * ((double)((struct o_102aae00_v630 *)edx)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)eax)->f_0))) * ((double)((struct o_102aae00_v630 *)edx)->f_0)));
    ((struct o_102aae00_v630 *)eax)->f_0 = (float)((float)d101);
    d102 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_8) * ((double)((struct o_102aae00_v630 *)edx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_4) * ((double)((struct o_102aae00_v630 *)edx)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)eax)->f_0))) * ((double)((struct o_102aae00_v630 *)edx)->f_4)));
    ((struct o_102aae00_v630 *)eax)->f_4 = (float)((float)d102);
    d103 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_8) * ((double)((struct o_102aae00_v630 *)edx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_4) * ((double)((struct o_102aae00_v630 *)edx)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)eax)->f_0))) * ((double)((struct o_102aae00_v630 *)edx)->f_8)));
    ((struct o_102aae00_v630 *)eax)->f_8 = (float)((float)d103);
    d104 = (double)((struct o_102aae00_v630 *)eax)->f_4;
    d105 = (double)((struct o_102aae00_v630 *)eax)->f_8;
    d106 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d104 * d104) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)eax)->f_0) * ((double)((struct o_102aae00_v630 *)eax)->f_0))) + xi_fr(pnx_fcw, d105 * d105)))));
    d107 = xi_fr(pnx_fcw, d106 * ((double)((struct o_102aae00_v630 *)eax)->f_0));
    ((struct o_102aae00_v630 *)eax)->f_0 = (float)((float)d107);
    d108 = xi_fr(pnx_fcw, d106 * ((double)((struct o_102aae00_v630 *)eax)->f_4));
    ((struct o_102aae00_v630 *)eax)->f_4 = (float)((float)d108);
    d109 = xi_fr(pnx_fcw, d106 * ((double)((struct o_102aae00_v630 *)eax)->f_8));
    ((struct o_102aae00_v630 *)eax)->f_8 = (float)((float)d109);
    d110 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)ecx)->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_4) * ((double)((struct o_102aae00_v630 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)ecx)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_8) * ((double)((struct o_102aae00_v630 *)ecx)->f_8))) * ((double)((struct o_102aae00_v630 *)edx)->f_0)));
    ((struct o_102aae00_v630 *)ecx)->f_0 = (float)((float)d110);
    d111 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)ecx)->f_4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_4) * ((double)((struct o_102aae00_v630 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)ecx)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_8) * ((double)((struct o_102aae00_v630 *)ecx)->f_8))) * ((double)((struct o_102aae00_v630 *)edx)->f_4)));
    ((struct o_102aae00_v630 *)ecx)->f_4 = (float)((float)d111);
    d112 = xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)ecx)->f_8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_4) * ((double)((struct o_102aae00_v630 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_0) * ((double)((struct o_102aae00_v630 *)ecx)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)edx)->f_8) * ((double)((struct o_102aae00_v630 *)ecx)->f_8))) * ((double)((struct o_102aae00_v630 *)edx)->f_8)));
    ((struct o_102aae00_v630 *)ecx)->f_8 = (float)((float)d112);
    d113 = (double)((struct o_102aae00_v630 *)ecx)->f_4;
    d114 = (double)((struct o_102aae00_v630 *)ecx)->f_8;
    d115 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * d113) + xi_fr(pnx_fcw, ((double)((struct o_102aae00_v630 *)ecx)->f_0) * ((double)((struct o_102aae00_v630 *)ecx)->f_0))) + xi_fr(pnx_fcw, d114 * d114)))));
    d116 = xi_fr(pnx_fcw, d115 * ((double)((struct o_102aae00_v630 *)ecx)->f_0));
    ((struct o_102aae00_v630 *)ecx)->f_0 = (float)((float)d116);
    d117 = xi_fr(pnx_fcw, d115 * ((double)((struct o_102aae00_v630 *)ecx)->f_4));
    ((struct o_102aae00_v630 *)ecx)->f_4 = (float)((float)d117);
    d118 = xi_fr(pnx_fcw, d115 * ((double)((struct o_102aae00_v630 *)ecx)->f_8));
    ((struct o_102aae00_v630 *)ecx)->f_8 = (float)((float)d118);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_100fe5f0_2 *)esi)->f_14))
    {
        eax = (uintptr_t)(&((struct o_102aae00_v630 *)eax)->p_c);
        ecx = (uintptr_t)(&((struct o_102aae00_v630 *)ecx)->p_c);
        edx = (uintptr_t)(&((struct o_102aae00_v630 *)edx)->p_c);
        edi = (uint32_t)edi + 1u;
        goto L_102ab6f5;
    }
    eax = (uintptr_t)(&((struct o_102aae00_v630 *)eax)->p_c);
    edx = (uintptr_t)(&((struct o_102aae00_v630 *)edx)->p_c);
E_102ab831:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102aaee8:;
E_102aaee8:;
    eax = arg_0x4;
L_102aaeec:;
E_102aaeec:;
    t54 = ((struct o_102aae00_v719 *)ebx)->f_4;
    t55 = ((struct o_102aae00_v719 *)ebx)->f_8;
    t56 = ((struct o_102aae00_v719 *)ebx)->f_0;
    d57 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)((struct o_102aae00_v719 *)ebx)->f_0)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)t54)) * 12))));
    d58 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)((struct o_102aae00_v719 *)ebx)->f_0)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)t54)) * 12))));
    arg_0x4 = (uint32_t)eax - 3u;
    d59 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)t54)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)t55)) * 12)))));
    d60 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)t54)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)t55)) * 12)))));
    d61 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t54)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t55)) * 12)))));
    d62 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)t55)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + ((int32_t)((uint32_t)t56)) * 12)))));
    d63 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)t55)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 4 + ((int32_t)((uint32_t)t56)) * 12)))));
    d64 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t55)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t56)) * 12)))));
    d65 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t56)].f_0) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t54)].f_0)));
    d66 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t56)].f_4) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t54)].f_4)));
    d67 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t54)].f_0) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t55)].f_0)));
    d68 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t54)].f_4) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t55)].f_4)));
    d69 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t55)].f_0) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t56)].f_0)));
    d70 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t55)].f_4) - ((double)((struct o_102aae00_v485 *)edx)->a_0[(int32_t)((uint32_t)t56)].f_4)));
    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d66 * d69) - xi_fr(pnx_fcw, d70 * d65));
    if (!(d71 < g_10340b18))
    {
        ebx = (uintptr_t)(&((struct o_102aae00_v719 *)ebx)->p_c);
        ebp = (uint32_t)t54 * 3u;
        esi = (uint32_t)t55 * 3u;
        edi = (uint32_t)t56 * 3u;
        loc_60 = t54;
        loc_5c = t56;
        loc_58 = t55;
        loc_20_f = (double)((float)d57);
        loc_18_f = d59;
        loc_14_f = d60;
        loc_10_f = d61;
        loc_c_f = d62;
        loc_8_f = d63;
        loc_4_f = d64;
        loc_3c_f = d65;
        loc_38_f = d66;
        loc_34_f = d67;
        loc_30_f = d68;
        loc_2c_f = d69;
        loc_28_f = d70;
        x2 = d71;
        x1 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t56)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t54)) * 12))));
        x0 = d58;
    }
    else
    {
        eax = (((uint32_t)t56 * 2u) & 0xffff0000u) | ((uint16_t)xi_fsw(d71, g_10340b18, (*pnx_top), 3u, in_fswx));
        ebx = (uintptr_t)(&((struct o_102aae00_v719 *)ebx)->p_c);
        ebp = (uint32_t)t54 * 3u;
        esi = (uint32_t)t55 * 3u;
        edi = (uint32_t)t56 * 3u;
        loc_60 = t54;
        loc_5c = t56;
        loc_58 = t55;
        loc_20_f = (double)((float)d57);
        loc_18_f = d59;
        loc_14_f = d60;
        loc_10_f = d61;
        loc_c_f = d62;
        loc_8_f = d63;
        loc_4_f = d64;
        loc_3c_f = d65;
        loc_38_f = d66;
        loc_34_f = d67;
        loc_30_f = d68;
        loc_2c_f = d69;
        loc_28_f = d70;
        x2 = d71;
        x1 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t56)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_1016dfd0_v8 *)ecx) + 8 + ((int32_t)((uint32_t)t54)) * 12))));
        x0 = d58;
    E_102ab01b:;
        if ((xi_fsw(x2, g_10340b50, (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
        {
        E_102ab02a:;
            x2 = (double)g_1032a42c;
        }
    }
E_102ab032:;
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (-xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2)))) - xi_fr(pnx_fcw, loc_c_f * (-xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2))))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)((uint32_t)edi)]));
    d73 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
    d74 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
    d75 = xi_fr(pnx_fcw, ((double)g_1032961c) / x2);
    ((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)((uint32_t)edi)] = (float)((float)d72);
    d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * (-d74)) - xi_fr(pnx_fcw, loc_8_f * (-d73))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)((uint32_t)edi)]));
    ((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)((uint32_t)edi)] = (float)((float)d76);
    d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (-d74)) - xi_fr(pnx_fcw, loc_4_f * (-d73))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)((uint32_t)edi)]));
    ((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)((uint32_t)edi)] = (float)((float)d77);
    d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)edi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)edi)] = (float)((float)d78);
    d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)edi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)edi)] = (float)((float)d79);
    d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)edi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)edi)] = (float)((float)d80);
    d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * loc_3c_f) - xi_fr(pnx_fcw, loc_34_f * loc_38_f));
    if (!(d81 < g_10340b18))
    {
        x2 = d81;
    }
    else
    {
        eax = ((uint32_t)loc_54 & 0xffff0000u) | ((uint16_t)xi_fsw(d81, g_10340b18, (*pnx_top), 3u, in_fswx));
        x2 = d81;
    E_102ab0fd:;
        if ((xi_fsw(x2, g_10340b50, (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
        {
        E_102ab10c:;
            x2 = (double)g_1032a42c;
        }
    }
E_102ab114:;
    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * (-xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2)))) - xi_fr(pnx_fcw, x0 * (-xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2))))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)ebp]));
    d83 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
    d84 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x2));
    d85 = xi_fr(pnx_fcw, ((double)g_1032961c) / x2);
    ((struct o_102aae00_v540 *)loc_50)->a_0[(int32_t)ebp] = (float)((float)d82);
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * (-d84)) - xi_fr(pnx_fcw, loc_20_f * (-d83))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)ebp]));
    ((struct o_102aae00_v540 *)loc_50)->a_4[(int32_t)ebp] = (float)((float)d86);
    d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * (-d84)) - xi_fr(pnx_fcw, x1 * (-d83))) + ((double)((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)ebp]));
    ((struct o_102aae00_v540 *)loc_50)->a_8[(int32_t)ebp] = (float)((float)d87);
    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_34_f * d85))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)ebp]));
    ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)ebp] = (float)((float)d88);
    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_34_f * d85))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)ebp]));
    ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)ebp] = (float)((float)d89);
    d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_34_f * d85))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)ebp]));
    ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)ebp] = (float)((float)d90);
    d91 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * loc_28_f) - xi_fr(pnx_fcw, loc_30_f * loc_2c_f));
    if (!(d91 < g_10340b18))
    {
        edi = (uintptr_t)((struct o_102aae00_v540 *)loc_50);
        x0 = d91;
    }
    else
    {
        eax = ((uint32_t)loc_54 & 0xffff0000u) | ((uint16_t)xi_fsw(d91, g_10340b18, (*pnx_top), 1u, in_fswx));
        edi = (uintptr_t)((struct o_102aae00_v540 *)loc_50);
        x0 = d91;
    E_102ab1e3:;
        if ((xi_fsw(x0, g_10340b50, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
        E_102ab1f2:;
            x0 = (double)g_1032a42c;
        }
    }
E_102ab1fa:;
    d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * (-xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0)))) - xi_fr(pnx_fcw, loc_18_f * (-xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0))))) + ((double)((struct o_102aae00_v540 *)edi)->a_0[(int32_t)((uint32_t)esi)]));
    d93 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0));
    d94 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, ((double)g_1032961c) / x0));
    d95 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    ((struct o_102aae00_v540 *)edi)->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d92);
    d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * (-d94)) - xi_fr(pnx_fcw, loc_14_f * (-d93))) + ((double)((struct o_102aae00_v540 *)edi)->a_4[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)edi)->a_4[(int32_t)((uint32_t)esi)] = (float)((float)d96);
    d97 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * (-d94)) - xi_fr(pnx_fcw, loc_10_f * (-d93))) + ((double)((struct o_102aae00_v540 *)edi)->a_8[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)edi)->a_8[(int32_t)((uint32_t)esi)] = (float)((float)d97);
    d98 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d98);
    d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_4[(int32_t)((uint32_t)esi)] = (float)((float)d99);
    d100 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + ((double)((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)loc_54)->a_8[(int32_t)((uint32_t)esi)] = (float)((float)d100);
    if (arg_0x4 != 0)
    {
        goto L_102aaee8;
    }
E_102ab2b6:;
    goto L_102ab6c7;
L_102ab2bb:;
E_102ab2bb:;
    eax = loc_48;
    edi = loc_58;
    goto L_102ab2c3;
L_102ab838:;
E_102ab838:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103be980);
        t119 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
E_102ab84c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_7c.f_0 = (uintptr_t)(&g_103beafc);
        t122 = sq_debug_printf(-132, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_102ab85b:;
L_102ab85e:;
E_102ab85e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_20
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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_7c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripCalcVertexTangents(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) sqshTriStripCalcVertexTangents(((a0) == 0x102aae19u ? 1u : (a0) == 0x102aae24u ? 2u : (a0) == 0x102aae2bu ? 3u : (a0) == 0x102aae35u ? 4u : (a0) == 0x102aae38u ? 5u : (a0) == 0x102aae3fu ? 6u : (a0) == 0x102aae49u ? 7u : (a0) == 0x102aae4cu ? 8u : (a0) == 0x102aae6au ? 9u : (a0) == 0x102aae73u ? 10u : (a0) == 0x102aaea7u ? 11u : (a0) == 0x102aaec5u ? 12u : (a0) == 0x102aaec9u ? 13u : (a0) == 0x102aaed2u ? 14u : (a0) == 0x102aaee3u ? 15u : (a0) == 0x102aaee8u ? 16u : (a0) == 0x102aaeecu ? 17u : (a0) == 0x102ab01bu ? 18u : (a0) == 0x102ab02au ? 19u : (a0) == 0x102ab032u ? 20u : (a0) == 0x102ab0fdu ? 21u : (a0) == 0x102ab10cu ? 22u : (a0) == 0x102ab114u ? 23u : (a0) == 0x102ab1e3u ? 24u : (a0) == 0x102ab1f2u ? 25u : (a0) == 0x102ab1fau ? 26u : (a0) == 0x102ab2b6u ? 27u : (a0) == 0x102ab2bbu ? 28u : (a0) == 0x102ab2c3u ? 29u : (a0) == 0x102ab2c7u ? 30u : (a0) == 0x102ab2eeu ? 31u : (a0) == 0x102ab2f3u ? 32u : (a0) == 0x102ab2f9u ? 33u : (a0) == 0x102ab2fdu ? 34u : (a0) == 0x102ab30cu ? 35u : (a0) == 0x102ab42cu ? 36u : (a0) == 0x102ab43bu ? 37u : (a0) == 0x102ab443u ? 38u : (a0) == 0x102ab50eu ? 39u : (a0) == 0x102ab51du ? 40u : (a0) == 0x102ab525u ? 41u : (a0) == 0x102ab5f4u ? 42u : (a0) == 0x102ab603u ? 43u : (a0) == 0x102ab60bu ? 44u : (a0) == 0x102ab6c7u ? 45u : (a0) == 0x102ab6cfu ? 46u : (a0) == 0x102ab6deu ? 47u : (a0) == 0x102ab6f5u ? 48u : (a0) == 0x102ab831u ? 49u : (a0) == 0x102ab838u ? 50u : (a0) == 0x102ab84cu ? 51u : (a0) == 0x102ab85bu ? 52u : (a0) == 0x102ab85eu ? 53u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
