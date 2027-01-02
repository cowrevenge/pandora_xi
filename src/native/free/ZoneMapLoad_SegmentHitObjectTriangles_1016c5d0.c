/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c5d0 */
#define XI_TYPED
#include "ZoneMapLoad_SegmentHitObjectTriangles_1016c5d0.h"
#include "XiModelActor_fn_1016bdf0_1016bdf0.h"
#include "ZoneMapLoad_TriangleNormal_1016cb60.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

void ZoneMapLoad_SegmentHitObjectTriangles(uint32_t pnx_entry, void *self, struct o_10003890_v392 *arg4, struct o_10032e10_0 *arg5, uintptr_t arg6, struct o_10038a20_0 *arg7, struct o_10005a40_v6653 *arg1, struct o_1016c5d0_7 *arg2, struct o_10003890_v392 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1008e260_v5 *machine_edi, struct o_10024a70_8 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_119 (*(uint8_t *)(uintptr_t)(xi_my + (-281)))
#define l_118 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-276)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(void **)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(uint32_t *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_1008e260_v5 **)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_n22269 *)(uintptr_t)(xi_my + (-188)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_3c (*(struct o_n23186 *)(uintptr_t)(xi_my + (-60)))
#else
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    uint8_t l_119;
    struct o_10005a40_v6653 l_118;
    struct o_100c63d0_v5265 l_114;
    struct o_10005a40_v6653 l_108;
    struct o_10005a40_v6653 l_104;
    struct o_10005a40_v6653 l_100;
    struct o_10005a40_v6653 l_fc;
    struct o_10005a40_v6653 l_f8;
    struct o_10005a40_v6653 l_f4;
    struct o_10005a40_v6653 l_f0;
    struct o_10005a40_v6146 l_ec;
    void *l_e8;
    uint32_t l_e4;
    struct o_10005a40_v6146 l_e0;
    struct o_10005a40_v6146 l_dc;
    struct o_10005a40_v6653 l_d8;
    struct o_10005a40_v6653 l_d4;
    struct o_10005a40_v6653 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_1008e260_v5 *l_c8;
    struct o_10005a40_v6146 l_c4;
    struct o_10001520_v178 *l_c0;
    struct o_n22269 l_bc;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_n23186 l_3c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d22;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_100_f;
    double loc_104_f;
    double loc_118_f;
    uintptr_t loc_120;
    uintptr_t loc_124;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    double loc_74_f;
    double loc_78_f;
    double loc_7c_f;
    uintptr_t loc_c0;
    uintptr_t loc_c4;
    uintptr_t loc_c8;
    double loc_d0_f;
    double loc_d4_f;
    double loc_d8_f;
    uintptr_t loc_dc;
    uintptr_t loc_e0;
    uint32_t loc_e4;
    uintptr_t loc_e8;
    uintptr_t loc_ec;
    double loc_f0_f;
    double loc_f4_f;
    double loc_f8_f;
    double loc_fc_f;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t21;
    uintptr_t t23;
    uint32_t t27;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10003640_1 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t48;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uint32_t t61;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_12c.f_0;
            in_esi = l_128.f_0;
            in_ebp = l_124.f_0;
            in_ebx = l_120.f_0;
            self = l_e8;
            *out_ebp = l_124.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_12c.f_0;
            *out_esi = l_128.f_0;
            goto E_1016c605;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c801;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c80c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c81e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c824;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c828;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c858;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c876;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016c87a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016c8cd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016c8d5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016c90b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118_f = l_118.f_0;
            goto E_1016c97f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118_f = l_118.f_0;
            goto E_1016c996;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016c9dc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016c9e4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016cab2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016cad8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118_f = l_118.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            goto E_1016cada;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb01;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb17;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb23;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb30;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb38;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_118_f = l_118.f_0;
            loc_104_f = l_104.f_0;
            loc_100_f = l_100.f_0;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8.f_0;
            loc_f4_f = l_f4.f_0;
            loc_f0_f = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = (uintptr_t)l_e8;
            loc_e4 = l_e4;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8_f = l_d8.f_0;
            loc_d4_f = l_d4.f_0;
            loc_d0_f = l_d0.f_0;
            loc_c8 = (uintptr_t)l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = (uintptr_t)l_c0;
            loc_7c_f = l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_4c = *(uint32_t *)&l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_44 = *(uint32_t *)&l_44.f_0;
            goto E_1016cb45;
        default:
            break;
    }
    l_120.f_0 = in_ebx;
    l_124.f_0 = in_ebp;
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    l_130.f_0 = (uintptr_t)arg3;
    l_134.f_0 = (uintptr_t)arg4;
    l_138.f_0 = (uintptr_t)(&l_bc);
    l_e8 = self;
    *(uint32_t *)&l_108.f_0 = *(uint32_t *)&arg1->f_0;
    t1 = *(uint32_t *)&arg1->f_0;
    (XI_AT(-316) XiModelActor_fn_1016bdf0(0u, (uintptr_t)(&l_bc), (struct o_10020ba0_v534 *)arg4, arg3, (struct o_10003710_v59 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10001520_v178 *)(*out_ebp), (struct o_10003710_v59 *)(*out_ebx), (struct o_10001520_v178 *)(*out_edi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_1016c605:;
    t2 = *(uint32_t *)&arg3->f_8;
    d3 = xi_fr(pnx_fcw, cos((double)arg4->f_0));
    *(uint32_t *)&l_44.f_0 = t2;
    *(uint32_t *)&l_4c.f_0 = *(uint32_t *)&arg3->f_0;
    t4 = *(uint32_t *)&arg3->f_4;
    *(uint32_t *)&l_48.f_0 = t4;
    d5 = xi_fr(pnx_fcw, cos((double)arg4->f_8));
    d6 = xi_fr(pnx_fcw, d5 * xi_fr(pnx_fcw, cos((double)arg4->f_4)));
    d7 = xi_fr(pnx_fcw, sin((double)arg4->f_8));
    d8 = xi_fr(pnx_fcw, sin((double)arg4->f_4));
    d9 = xi_fr(pnx_fcw, sin((double)arg4->f_0));
    d10 = xi_fr(pnx_fcw, cos((double)arg4->f_4));
    l_7c.f_0 = (float)((float)((double)((float)d6)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d7 * d3);
    d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d9) * d5) - xi_fr(pnx_fcw, d7 * d3)));
    l_6c.f_0 = (float)((float)d11);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d7 * d9);
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d5) * d3) + xi_fr(pnx_fcw, d7 * d9)));
    l_5c.f_0 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, d7 * d10));
    l_78.f_0 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, d7 * d8);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d5 * d3);
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d9) + xi_fr(pnx_fcw, d5 * d3)));
    l_68.f_0 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d3) - xi_fr(pnx_fcw, d9 * d5)));
    l_58.f_0 = (float)((float)d16);
    l_74.f_0 = (float)((float)((double)((float)(-d8))));
    d17 = (double)((float)xi_fr(pnx_fcw, d9 * d10));
    l_64.f_0 = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, d10 * d3));
    l_54.f_0 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[7]))) * ((double)arg5->f_8));
    d20 = xi_fr(pnx_fcw, ((double)l_bc.f_0) * ((double)arg5->f_0));
    l_e4 = 0u;
    t21 = arg2->f_44;
    d22 = xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[3]))) * ((double)arg5->f_4));
    l_c4.f_0 = t21;
    t23 = (uint32_t)arg2->f_4 + 0x3cu;
    l_c0 = (struct o_10001520_v178 *)t23;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 + d19) + d22) + ((double)(*((float *)&l_bc.a_4[11]))));
    l_104.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[8]))) * ((double)arg5->f_8)) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[4]))) * ((double)arg5->f_4))) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[0]))) * ((double)arg5->f_0))) + ((double)(*((float *)&l_bc.a_4[12]))));
    l_100.f_0 = (float)((float)((double)((float)d25)));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[9]))) * ((double)arg5->f_8)) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[5]))) * ((double)arg5->f_4))) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[1]))) * ((double)arg5->f_0))) + ((double)(*((float *)&l_bc.a_4[13]))));
    l_fc.f_0 = (float)((float)((double)((float)d26)));
    t27 = *(uint32_t *)&arg3->f_0;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[1]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_0)) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[9]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_8))) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[5]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_4)));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[0]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_0)) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[8]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_8))) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[4]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_4))) + ((double)(*((float *)&l_bc.a_4[12]))));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_bc.f_0) * ((double)((struct o_1016c5d0_4 *)arg6)->f_0)) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[7]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_8))) + xi_fr(pnx_fcw, ((double)(*((float *)&l_bc.a_4[3]))) * ((double)((struct o_1016c5d0_4 *)arg6)->f_4))) + ((double)(*((float *)&l_bc.a_4[11]))));
    l_119 = (uint8_t)0u;
    d31 = xi_fr(pnx_fcw, d28 + ((double)(*((float *)&l_bc.a_4[13]))));
    l_f0.f_0 = (float)((float)((double)((float)d31)));
    d32 = (double)((float)xi_fr(pnx_fcw, d30 - ((double)((float)d24))));
    l_d8.f_0 = (float)((float)d32);
    d33 = (double)((float)xi_fr(pnx_fcw, d29 - ((double)((float)d25))));
    l_d4.f_0 = (float)((float)d33);
    d34 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d31)) - ((double)((float)d26))));
    l_d0.f_0 = (float)((float)d34);
    if (((int32_t)t21) <= 0)
    {
        loc_120 = in_ebx;
        loc_124 = in_ebp;
        loc_128 = in_esi;
        loc_12c = in_edi;
        goto L_1016cb45;
    }
    eax = (uint32_t)arg6 & 0xffffff00u;
    ebx = t21;
    ebp = 0u;
    esi = t23;
    loc_120 = in_ebx;
    loc_124 = in_ebp;
    loc_128 = in_esi;
    loc_12c = in_edi;
    loc_e8 = (uintptr_t)self;
    loc_44 = t2;
    loc_4c = t27;
    loc_48 = t4;
    loc_7c_f = (double)((float)d6);
    loc_6c_f = d11;
    loc_5c_f = d12;
    loc_78_f = d13;
    loc_68_f = d15;
    loc_58_f = d16;
    loc_74_f = (double)((float)(-d8));
    loc_64_f = d17;
    loc_54_f = d18;
    loc_e4 = 0u;
    loc_c4 = t21;
    loc_c0 = t23;
    loc_104_f = (double)((float)d24);
    loc_100_f = (double)((float)d25);
    loc_fc_f = (double)((float)d26);
    loc_d8_f = d32;
    loc_d4_f = d33;
    loc_d0_f = d34;
L_1016c801:;
E_1016c801:;
    if (((uint32_t *)esi)[(int32_t)((uint32_t)ebp)] != 0u)
    {
        ecx = ((uint32_t *)esi)[(int32_t)((uint32_t)ebp)];
    E_1016c80c:;
        if (((int32_t)(*(uint32_t *)(ecx + arg2->f_4))) <= 0)
        {
            eax = (uint32_t)ecx + (uint32_t)arg2->f_4;
        }
        else
        {
            edi = ((uint32_t)ecx + (uint32_t)arg2->f_4) + 0x20u;
            ecx = *(uintptr_t *)(ecx + arg2->f_4);
        E_1016c81e:;
            l_e0.f_0 = ecx;
            loc_e0 = ecx;
        L_1016c828:;
        E_1016c828:;
            t35 = (uintptr_t)(((unsigned char *)((struct o_1016c5d0_v255 *)edi) + 24 + ((int32_t)(arg2->f_28 * (((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu))) + ((int32_t)(((*(uint32_t *)&((struct o_1016c5d0_v255 *)edi)->a_14[(int32_t)(arg2->f_28 * (((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu))]) + 1u) & 0xfffffffeu)) * 2));
            l_c8 = (struct o_1008e260_v5 *)t35;
            if ((((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu) == 0u)
            {
                loc_c8 = t35;
            }
            else
            {
                eax = t35;
                ecx = ((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu;
                ebx = *(uint32_t *)&((struct o_1016c5d0_v255 *)edi)->a_14[(int32_t)(arg2->f_28 * (((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu))];
                esi = (uintptr_t)(((unsigned char *)((struct o_1016c5d0_v255 *)edi) + 24 + ((int32_t)(arg2->f_28 * (((struct o_1016c5d0_v255 *)edi)->f_10 & 0xfffffffu)))));
                edi = (uintptr_t)(&((struct o_1016c5d0_v255 *)edi)->a_14[0]);
                loc_c8 = t35;
            E_1016c858:;
                l_dc.f_0 = 0u;
                if (((int32_t)((uint32_t)ebx - 2u)) <= 0)
                {
                    ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_1015b300_1 *)esi)->f_2;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1015b300_1 *)esi)->f_0;
                    ebx = (uint32_t)ebx - 2u;
                    ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_1015b300_1 *)esi)->f_2;
                    esi = (uintptr_t)(&((struct o_1015b300_1 *)esi)->p_4);
                E_1016c876:;
                    l_ec.f_0 = ebx;
                    edx = 0u;
                    loc_dc = 0u;
                    loc_ec = ebx;
                L_1016c87a:;
                E_1016c87a:;
                    t36 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)esi));
                    l_cc.f_0 = t36;
                    l_130.f_0 = edx;
                    t37 = (struct o_10003640_1 *)XI_NARROW((uint32_t)edi + (((uint16_t)eax) * 0x24u));
                    *(&l_3c.f_30) = (uintptr_t)t37;
                    t38 = (uint32_t)edi + (((uint16_t)ebp) * 0x24u);
                    *((uintptr_t *)&l_3c.f_34) = t38;
                    l_134.f_0 = (uintptr_t)(&l_3c);
                    t39 = (uint32_t)edi + (((uint16_t)t36) * 0x24u);
                    *((uintptr_t *)&l_3c.f_38) = t39;
                    *out_eax = t39;
                    t40 = ZoneMapLoad_TriangleNormal((struct o_1016cb60_0 *)(&l_3c), edx, in_fswx, pnx_st, pnx_top, pnx_fcw);
                    eax = t40;
                E_1016c8cd:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_1016c8d5:;
                        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0) * ((double)l_d0.f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_28)->f_0) * ((double)l_d4.f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_24)->f_0) * ((double)l_d8.f_0)));
                        if (d41 == ((double)g_103295d8))
                        {
                            x0 = d41;
                            goto L_1016cad8;
                        }
                        x0 = d41;
                    E_1016c90b:;
                        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0) * ((double)l_fc.f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_28)->f_0) * ((double)l_100.f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_24)->f_0) * ((double)l_104.f_0))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0) * ((double)((struct o_10003890_v392 *)(*(&l_3c.f_30)))->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_28)->f_0) * ((double)((struct o_10003890_v392 *)(*(&l_3c.f_30)))->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_24)->f_0) * ((double)((struct o_10003890_v392 *)(*(&l_3c.f_30)))->f_0))));
                        d43 = xi_fr(pnx_fcw, d42 * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                        l_118.f_0 = (float)((float)((double)((float)d43)));
                        if (((double)((float)d43)) < ((double)g_103295d8))
                        {
                            goto L_1016cada;
                        }
                        eax = ((uint32_t)(*(&l_3c.f_30)) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d43), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                        loc_118_f = (double)((float)d43);
                    E_1016c97f:;
                        if ((xi_fsw(loc_118_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                        {
                            goto L_1016cada;
                        }
                    E_1016c996:;
                        d44 = xi_fr(pnx_fcw, loc_118_f * ((double)l_d8.f_0));
                        l_130.f_0 = (uintptr_t)(&l_3c);
                        d45 = xi_fr(pnx_fcw, d44 + ((double)l_104.f_0));
                        l_134.f_0 = (uintptr_t)(&l_114);
                        l_114.f_0 = (float)((float)((double)((float)d45)));
                        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * ((double)l_d4.f_0)) + ((double)l_100.f_0));
                        ((struct o_10005a40_v6653 *)&l_114.p_4)->f_0 = (float)((float)((double)((float)d46)));
                        d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * ((double)l_d0.f_0)) + ((double)l_fc.f_0));
                        ((struct o_10005a40_v6653 *)&l_114.p_8)->f_0 = (float)((float)((double)((float)d47)));
                        t48 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_114), (struct o_1016c390_1 *)(&l_3c), (uintptr_t)(&l_114), (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                        eax = t48;
                    E_1016c9dc:;
                        if (((uint8_t)eax) == 0u)
                        {
                            goto L_1016cada;
                        }
                    E_1016c9e4:;
                        d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_5c.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_8)->f_0)) + xi_fr(pnx_fcw, ((double)l_7c.f_0) * ((double)l_114.f_0))) + xi_fr(pnx_fcw, ((double)l_6c.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_4)->f_0))) + ((double)l_4c.f_0));
                        l_f8.f_0 = (float)((float)((double)((float)d49)));
                        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_58.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_8)->f_0)) + xi_fr(pnx_fcw, ((double)l_68.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_4)->f_0))) + xi_fr(pnx_fcw, ((double)l_78.f_0) * ((double)l_114.f_0))) + ((double)l_48.f_0));
                        l_f4.f_0 = (float)((float)((double)((float)d50)));
                        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_54.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_8)->f_0)) + xi_fr(pnx_fcw, ((double)l_64.f_0) * ((double)((struct o_10005a40_v6653 *)&l_114.p_4)->f_0))) + xi_fr(pnx_fcw, ((double)l_74.f_0) * ((double)l_114.f_0))) + ((double)l_44.f_0));
                        l_f0.f_0 = (float)((float)((double)((float)d51)));
                        d52 = xi_fr(pnx_fcw, ((double)arg5->f_8) - ((double)((float)d51)));
                        d53 = xi_fr(pnx_fcw, ((double)arg5->f_4) - ((double)((float)d50)));
                        d54 = xi_fr(pnx_fcw, ((double)arg5->f_0) - ((double)((float)d49)));
                        d55 = (double)l_108.f_0;
                        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
                        if (d55 <= d56)
                        {
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
                            goto L_1016cad8;
                        }
                        loc_f8_f = (double)((float)d49);
                        loc_f4_f = (double)((float)d50);
                        loc_f0_f = (double)((float)d51);
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
                    E_1016cab2:;
                        l_119 = (uint8_t)1u;
                        l_108.f_0 = (float)((float)((double)((float)x0)));
                        arg7->f_0 = (uint32_t)cow_f2bits(loc_f8_f);
                        t57 = *(uint32_t *)&l_f0.f_0;
                        arg7->f_4 = (uint32_t)cow_f2bits(loc_f4_f);
                        arg7->f_8 = t57;
                    }
                L_1016cada:;
                E_1016cada:;
                    t58 = 1u - (uint32_t)l_dc.f_0;
                    l_dc.f_0 = t58;
                    t59 = (uint32_t)l_ec.f_0 - 1u;
                    t60 = l_ec.f_0;
                    l_ec.f_0 = t59;
                    if (t60 != 1u)
                    {
                        eax = ebp;
                        ecx = t59;
                        edx = t58;
                        ebp = l_cc.f_0;
                        esi = (uint32_t)esi + 2u;
                        loc_120 = l_120.f_0;
                        loc_124 = l_124.f_0;
                        loc_128 = l_128.f_0;
                        loc_12c = l_12c.f_0;
                        loc_e8 = (uintptr_t)l_e8;
                        loc_44 = *(uint32_t *)&l_44.f_0;
                        loc_4c = *(uint32_t *)&l_4c.f_0;
                        loc_48 = *(uint32_t *)&l_48.f_0;
                        loc_7c_f = (double)l_7c.f_0;
                        loc_6c_f = (double)l_6c.f_0;
                        loc_5c_f = (double)l_5c.f_0;
                        loc_78_f = (double)l_78.f_0;
                        loc_68_f = (double)l_68.f_0;
                        loc_58_f = (double)l_58.f_0;
                        loc_74_f = (double)l_74.f_0;
                        loc_64_f = (double)l_64.f_0;
                        loc_54_f = (double)l_54.f_0;
                        loc_e4 = l_e4;
                        loc_c4 = l_c4.f_0;
                        loc_c0 = (uintptr_t)l_c0;
                        loc_104_f = (double)l_104.f_0;
                        loc_100_f = (double)l_100.f_0;
                        loc_fc_f = (double)l_fc.f_0;
                        loc_d8_f = (double)l_d8.f_0;
                        loc_d4_f = (double)l_d4.f_0;
                        loc_d0_f = (double)l_d0.f_0;
                        loc_e0 = l_e0.f_0;
                        loc_c8 = (uintptr_t)l_c8;
                        loc_dc = t58;
                        loc_ec = t59;
                        goto L_1016c87a;
                    }
                    ebp = l_cc.f_0;
                    loc_120 = l_120.f_0;
                    loc_124 = l_124.f_0;
                    loc_128 = l_128.f_0;
                    loc_12c = l_12c.f_0;
                    loc_e8 = (uintptr_t)l_e8;
                    loc_44 = *(uint32_t *)&l_44.f_0;
                    loc_4c = *(uint32_t *)&l_4c.f_0;
                    loc_48 = *(uint32_t *)&l_48.f_0;
                    loc_7c_f = (double)l_7c.f_0;
                    loc_6c_f = (double)l_6c.f_0;
                    loc_5c_f = (double)l_5c.f_0;
                    loc_78_f = (double)l_78.f_0;
                    loc_68_f = (double)l_68.f_0;
                    loc_58_f = (double)l_58.f_0;
                    loc_74_f = (double)l_74.f_0;
                    loc_64_f = (double)l_64.f_0;
                    loc_54_f = (double)l_54.f_0;
                    loc_e4 = l_e4;
                    loc_c4 = l_c4.f_0;
                    loc_c0 = (uintptr_t)l_c0;
                    loc_104_f = (double)l_104.f_0;
                    loc_100_f = (double)l_100.f_0;
                    loc_fc_f = (double)l_fc.f_0;
                    loc_d8_f = (double)l_d8.f_0;
                    loc_d4_f = (double)l_d4.f_0;
                    loc_d0_f = (double)l_d0.f_0;
                    loc_e0 = l_e0.f_0;
                    loc_c8 = (uintptr_t)l_c8;
                }
            }
        E_1016cb01:;
            l_e0.f_0 = (uint32_t)((uint32_t)loc_e0 - 1u);
            if (loc_e0 != 1u)
            {
                loc_e0 = (uint32_t)loc_e0 - 1u;
                goto L_1016c824;
            }
            eax = (uint32_t)loc_e0 - 1u;
        E_1016cb17:;
            ebx = loc_c4;
            ebp = loc_e4;
            esi = (uintptr_t)((struct o_10001520_v178 *)loc_c0);
        }
    }
E_1016cb23:;
    l_e4 = (uint32_t)((uint32_t)ebp + 1u);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
    {
        loc_e4 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_1016c801;
    }
E_1016cb30:;
    if (l_119 != 0u)
    {
    E_1016cb38:;
        t61 = *(uint32_t *)&l_108.f_0;
        *(uint32_t *)&arg1->f_0 = t61;
        loc_120 = l_120.f_0;
        loc_124 = l_124.f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
L_1016cb45:;
E_1016cb45:;
    *out_ebx = loc_120;
    *out_esi = loc_128;
    *out_edi = loc_12c;
    *out_ebp = loc_124;
    return;
L_1016c824:;
E_1016c824:;
    edi = (uintptr_t)((struct o_1008e260_v5 *)loc_c8);
    goto L_1016c828;
L_1016cad8:;
E_1016cad8:;
    goto L_1016cada;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_114
#undef l_118
#undef l_119
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_3c
#undef l_44
#undef l_48
#undef l_4c
#undef l_54
#undef l_58
#undef l_5c
#undef l_64
#undef l_68
#undef l_6c
#undef l_74
#undef l_78
#undef l_7c
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_SegmentHitObjectTriangles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a18) ZoneMapLoad_SegmentHitObjectTriangles(((a0) == 0x1016c605u ? 1u : (a0) == 0x1016c801u ? 2u : (a0) == 0x1016c80cu ? 3u : (a0) == 0x1016c81eu ? 4u : (a0) == 0x1016c824u ? 5u : (a0) == 0x1016c828u ? 6u : (a0) == 0x1016c858u ? 7u : (a0) == 0x1016c876u ? 8u : (a0) == 0x1016c87au ? 9u : (a0) == 0x1016c8cdu ? 10u : (a0) == 0x1016c8d5u ? 11u : (a0) == 0x1016c90bu ? 12u : (a0) == 0x1016c97fu ? 13u : (a0) == 0x1016c996u ? 14u : (a0) == 0x1016c9dcu ? 15u : (a0) == 0x1016c9e4u ? 16u : (a0) == 0x1016cab2u ? 17u : (a0) == 0x1016cad8u ? 18u : (a0) == 0x1016cadau ? 19u : (a0) == 0x1016cb01u ? 20u : (a0) == 0x1016cb17u ? 21u : (a0) == 0x1016cb23u ? 22u : (a0) == 0x1016cb30u ? 23u : (a0) == 0x1016cb38u ? 24u : (a0) == 0x1016cb45u ? 25u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10032e10_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10038a20_0 *)(uintptr_t)(a5), (struct o_10005a40_v6653 *)(uintptr_t)(a6), (struct o_1016c5d0_7 *)(uintptr_t)(a7), (struct o_10003890_v392 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_1008e260_v5 *)(uintptr_t)(a16), (struct o_10024a70_8 *)(uintptr_t)(a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
