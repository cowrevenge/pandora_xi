/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ded0 */
#define XI_TYPED
#include "SqSnapRef_do_M4fInverse_1028ded0.h"
#include "M4fInverse_1027f100.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqVec_Normalize_10274910.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void SqSnapRef_do_M4fInverse(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t arg_0x4, struct o_1028ded0_12 *arg_0x8, struct o_1028ded0_13 *arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-228)))
#define l_d8 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-216)))
#define l_cc (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-204)))
#define l_c0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_100013c0_t3 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_10005a40_v6146 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_10003640_1 l_e4;
    struct o_10003640_1 l_d8;
    struct x_YmMcb l_cc;
    struct x_YmMcb l_c0;
    struct x_YmMcb l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d20;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_e8;
    uintptr_t loc_ec;
    uint32_t loc_f0;
    uint32_t t1;
    uintptr_t t10;
    struct o_10003640_1 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1028de60_t3 *t15;
    uintptr_t t16;
    struct o_10003640_1 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_1028de60_t3 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1028de60_t3 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028deee;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028def4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028defb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028deff;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df05;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df0c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df10;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df14;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df17;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df1b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df1f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_100.f_0;
            in_esi = l_fc.f_0;
            in_ebp = l_f8.f_0;
            in_ebx = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_e8 = l_e8.f_0;
            *out_ebp = l_f8.f_0;
            *out_ebx = l_f4.f_0;
            *out_edi = l_100.f_0;
            *out_esi = l_fc.f_0;
            goto E_1028df22;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1028df34;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1028df46;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1028df54;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028df66;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            goto E_1028df7a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028df99;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028dfb1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028dfcd;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028dfe6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1028dff0;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028e006;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028e022;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028e03e;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1028e048;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028e05e;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            goto E_1028e073;
        default:
            break;
    }
    l_f4.f_0 = in_ebx;
    l_f8.f_0 = in_ebp;
    l_fc.f_0 = in_esi;
    l_100.f_0 = in_edi;
    if (arg_0xc->f_34 != 0)
    {
        eax = (uintptr_t)arg_0xc->f_34;
        ecx = (uintptr_t)arg_0x8->f_34;
    E_1028def4:;
        t1 = ((struct o_1028ded0_v188 *)eax)->f_54;
        l_e8.f_0 = t1;
        edx = t1;
        loc_e8 = t1;
    }
    else
    {
        eax = (uintptr_t)arg_0xc->f_34;
        ecx = (uintptr_t)arg_0x8->f_34;
    E_1028deee:;
        l_e8.f_0 = 0u;
        edx = in_edx;
        loc_e8 = 0u;
    }
E_1028defb:;
    if (ecx != 0)
    {
    E_1028df05:;
        t2 = ((struct o_1002dc10_v2434 *)ecx)->f_54;
        l_f0.f_0 = t2;
        edx = t2;
        loc_f0 = t2;
    }
    else
    {
    E_1028deff:;
        l_f0.f_0 = 0u;
        loc_f0 = 0u;
    }
E_1028df0c:;
    if (eax != 0)
    {
    E_1028df14:;
        ebp = ((struct o_1028ded0_v201 *)eax)->f_58;
    }
    else
    {
    E_1028df10:;
        ebp = 0u;
    }
E_1028df17:;
    if (ecx != 0)
    {
    E_1028df1f:;
        ebx = ((struct o_100412b0_v748 *)ecx)->f_58;
    }
    else
    {
    E_1028df1b:;
        ebx = 0u;
    }
E_1028df22:;
    t3 = arg_0x18;
    l_104.f_0 = t3;
    l_108.f_0 = (uintptr_t)(&l_c0);
    *out_eax = (uintptr_t)(&l_c0);
    t4 = (uint32_t)(XI_AT(-268) M4fInverse((void *)((struct x_YmCameraManager *)(*out_ecx)), (struct o_10027e90_1 *)(&l_c0), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    eax = t4;
    esi = t3;
E_1028df34:;
    l_10c.f_0 = (uintptr_t)(&l_c0);
    l_110.f_0 = (uintptr_t)(&l_80);
    *out_ecx = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_80);
    M4fTranspose((struct o_10003890_v407 *)(&l_80), (struct o_10003890_v407 *)(&l_c0));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_1028df46:;
    l_114.f_0 = esi;
    l_118.f_0 = (uintptr_t)(&l_40);
    M4fTranspose((struct o_10003890_v407 *)(&l_40), (struct o_10003890_v407 *)esi);
E_1028df54:;
    if (((int32_t)arg_0x4) > 0)
    {
        eax = arg_0x4;
    E_1028df66:;
        l_ec.f_0 = eax;
        esi = arg_0x14;
        edi = (uint32_t)arg_0x10 - (uint32_t)arg_0x14;
        loc_ec = eax;
    L_1028df7a:;
    E_1028df7a:;
        t7 = ((*((uint32_t *)esi)) * 0xcu) + l_e8.f_0;
        l_104.f_0 = t7;
        t8 = arg_0x18;
        l_108.f_0 = t8;
        l_10c.f_0 = (uintptr_t)(&l_cc);
        M4fTransform((struct o_10003890_v392 *)(&l_cc), (struct o_1016c160_1 *)t8, (struct o_10003890_v392 *)t7, pnx_st, pnx_top, pnx_fcw);
    E_1028df99:;
        l_110.f_0 = (uintptr_t)(&l_cc);
        t9 = (struct o_1028de60_t3 *)XI_NARROW(((*(uint32_t *)(edi + esi)) * 0xcu) + l_f0.f_0);
        l_114.f_0 = (uintptr_t)t9;
        sq_vec3_copy((struct o_10274670_0 *)t9, (struct o_1010b4a0_v134 *)(&l_cc));
    E_1028dfb1:;
        t10 = ebp + ((*((uint32_t *)esi)) * 0xcu);
        l_118.f_0 = t10;
        l_11c.f_0 = (uintptr_t)(&l_80);
        l_120.f_0 = (uintptr_t)(&l_d8);
        M4fTransform((struct o_10003890_v392 *)(&l_d8), (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)t10, pnx_st, pnx_top, pnx_fcw);
    E_1028dfcd:;
        t11 = (struct o_10003640_1 *)XI_NARROW(ebx + ((*(uint32_t *)(edi + esi)) * 0xcu));
        l_124.f_0 = (uintptr_t)t11;
        l_128.f_0 = (uintptr_t)(&l_d8);
        l_12c.f_0 = (uintptr_t)(&l_e4);
        *out_ecx = (uintptr_t)(&l_d8);
        *out_edx = (uintptr_t)(&l_e4);
        sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10003890_v392 *)(&l_e4), (struct o_10003890_v392 *)(&l_d8), (struct o_10003890_v392 *)t11);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    E_1028dfe6:;
        l_130.f_0 = (uintptr_t)(&l_e4);
        SqVec_Normalize((struct o_10003890_v392 *)(&l_e4), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        d14 = xi_fpop(pnx_st, pnx_top);
        x0 = d14;
    E_1028dff0:;
        l_134.f_0 = (uintptr_t)(&l_e4);
        t15 = (struct o_1028de60_t3 *)XI_NARROW(ebx + ((*(uint32_t *)(edi + esi)) * 0xcu));
        l_138.f_0 = (uintptr_t)t15;
        sq_vec3_copy((struct o_10274670_0 *)t15, (struct o_1010b4a0_v134 *)(&l_e4));
    E_1028e006:;
        t16 = ebx + ((*(uint32_t *)(edi + esi)) * 0xcu);
        l_13c.f_0 = t16;
        l_140.f_0 = (uintptr_t)(&l_40);
        l_144.f_0 = (uintptr_t)(&l_d8);
        M4fTransform((struct o_10003890_v392 *)(&l_d8), (struct o_1016c160_1 *)(&l_40), (struct o_10003890_v392 *)t16, pnx_st, pnx_top, pnx_fcw);
    E_1028e022:;
        t17 = (struct o_10003640_1 *)XI_NARROW(ebp + ((*((uint32_t *)esi)) * 0xcu));
        l_104.f_0 = (uintptr_t)t17;
        l_108.f_0 = (uintptr_t)(&l_d8);
        l_10c.f_0 = (uintptr_t)(&l_e4);
        *out_ecx = (uintptr_t)(&l_d8);
        *out_edx = (uintptr_t)(&l_e4);
        sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10003890_v392 *)(&l_e4), (struct o_10003890_v392 *)(&l_d8), (struct o_10003890_v392 *)t17);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    E_1028e03e:;
        l_110.f_0 = (uintptr_t)(&l_e4);
        SqVec_Normalize((struct o_10003890_v392 *)(&l_e4), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        d20 = xi_fpop(pnx_st, pnx_top);
        x0 = d20;
    E_1028e048:;
        l_114.f_0 = (uintptr_t)(&l_e4);
        t21 = (struct o_1028de60_t3 *)XI_NARROW(ebp + ((*((uint32_t *)esi)) * 0xcu));
        l_118.f_0 = (uintptr_t)t21;
        sq_vec3_copy((struct o_10274670_0 *)t21, (struct o_1010b4a0_v134 *)(&l_e4));
    E_1028e05e:;
        t22 = (uint32_t)l_ec.f_0 - 1u;
        t23 = l_ec.f_0;
        l_ec.f_0 = t22;
        if (t23 != 1u)
        {
            esi = (uint32_t)esi + 4u;
            loc_ec = t22;
            goto L_1028df7a;
        }
    }
E_1028e073:;
    *out_ebx = l_f4.f_0;
    *out_esi = l_fc.f_0;
    *out_edi = l_100.f_0;
    *out_ebp = l_f8.f_0;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_40
#undef l_80
#undef l_c0
#undef l_cc
#undef l_d8
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_do_M4fInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a10) SqSnapRef_do_M4fInverse(((a0) == 0x1028deeeu ? 1u : (a0) == 0x1028def4u ? 2u : (a0) == 0x1028defbu ? 3u : (a0) == 0x1028deffu ? 4u : (a0) == 0x1028df05u ? 5u : (a0) == 0x1028df0cu ? 6u : (a0) == 0x1028df10u ? 7u : (a0) == 0x1028df14u ? 8u : (a0) == 0x1028df17u ? 9u : (a0) == 0x1028df1bu ? 10u : (a0) == 0x1028df1fu ? 11u : (a0) == 0x1028df22u ? 12u : (a0) == 0x1028df34u ? 13u : (a0) == 0x1028df46u ? 14u : (a0) == 0x1028df54u ? 15u : (a0) == 0x1028df66u ? 16u : (a0) == 0x1028df7au ? 17u : (a0) == 0x1028df99u ? 18u : (a0) == 0x1028dfb1u ? 19u : (a0) == 0x1028dfcdu ? 20u : (a0) == 0x1028dfe6u ? 21u : (a0) == 0x1028dff0u ? 22u : (a0) == 0x1028e006u ? 23u : (a0) == 0x1028e022u ? 24u : (a0) == 0x1028e03eu ? 25u : (a0) == 0x1028e048u ? 26u : (a0) == 0x1028e05eu ? 27u : (a0) == 0x1028e073u ? 28u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (struct o_1028ded0_12 *)(uintptr_t)(a12), (struct o_1028ded0_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
