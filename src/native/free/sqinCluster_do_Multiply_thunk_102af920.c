/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af920 */
#define XI_TYPED
#include "sqinCluster_do_Multiply_thunk_102af920.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqhiNode_do_sq_matrix44_copy_shared_step_10280020.h"
#include "sqinCluster_do_Multiply_thunk_inner_step_102800c0.h"
#include "sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral_1027f670.h"

uintptr_t sqinCluster_do_Multiply_thunk(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, struct o_102af920_3 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, struct o_10003640_1 *machine_ebx, struct o_10003640_1 *machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_1003d9a0_v105 **)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n23354 *)(uintptr_t)(xi_my + (-256)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_100013c0_t3 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_10005a40_v6653 l_128;
    struct o_10005a40_v6146 l_124;
    struct o_1003d9a0_v105 *l_120;
    struct o_10005a40_v6146 l_11c;
    struct o_10005a40_v6653 l_118;
    struct o_10005a40_v6653 l_114;
    struct o_10005a40_v6653 l_110;
    struct o_10005a40_v6653 l_10c;
    struct o_10005a40_v6653 l_108;
    struct o_10005a40_v6653 l_104;
    struct o_n23354 l_100;
    struct x_YmKeyFrame l_40;
#endif
    double d12;
    double d13;
    double d14;
    double d17;
    double d20;
    double d21;
    double d26;
    double d27;
    double d28;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_11c;
    uintptr_t loc_120;
    uintptr_t loc_124;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_138.f_0;
            in_esi = l_134.f_0;
            in_ebp = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebp = l_130.f_0;
            *out_ebx = l_12c.f_0;
            *out_edi = l_138.f_0;
            *out_esi = l_134.f_0;
            goto E_102af939;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_138.f_0;
            in_esi = l_134.f_0;
            in_ebp = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebp = l_130.f_0;
            *out_ebx = l_12c.f_0;
            *out_edi = l_138.f_0;
            *out_esi = l_134.f_0;
            goto E_102af944;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_138.f_0;
            in_esi = l_134.f_0;
            in_ebp = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebp = l_130.f_0;
            *out_ebx = l_12c.f_0;
            *out_edi = l_138.f_0;
            *out_esi = l_134.f_0;
            goto E_102af94f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af95e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af97b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af992;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af99f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af9ae;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102af9dd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            goto E_102af9fc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            goto E_102afa07;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afa1c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afa2e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afa39;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afa4f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            loc_120 = (uintptr_t)l_120;
            loc_11c = l_11c.f_0;
            goto E_102afa57;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afa80;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afacd;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afb18;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            goto E_102afb23;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            goto E_102afb27;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afb33;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_124 = l_124.f_0;
            loc_11c = l_11c.f_0;
            goto E_102afb37;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102afb5d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_138 = l_138.f_0;
            loc_134 = l_134.f_0;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_124 = l_124.f_0;
            goto E_102afb97;
        default:
            break;
    }
    l_12c.f_0 = in_ebx;
    l_130.f_0 = in_ebp;
    l_134.f_0 = in_esi;
    l_138.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
E_102af939:;
    if (arg1->f_58 == 0u)
    {
        eax = arg1->f_58;
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
    eax = arg1->f_58;
E_102af944:;
    if (arg1->f_14 == 0u)
    {
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
E_102af94f:;
    l_13c.f_0 = (uintptr_t)(&arg1->p_5c);
    l_140.f_0 = eax;
    l_144.f_0 = (uintptr_t)((&l_100.f_40));
    SqMat44_Multiply((struct o_10027e90_1 *)((&l_100.f_40)), (struct o_10027e90_1 *)eax, (struct o_10027e90_1 *)(&arg1->p_5c), pnx_st, pnx_top, pnx_fcw);
E_102af95e:;
    l_148.f_0 = (uintptr_t)((&l_100.f_40));
    l_14c.f_0 = arg2;
    l_150.f_0 = (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0]));
    *out_edx = (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0]));
    SqMat44_Multiply((struct o_10027e90_1 *)(((struct o_n23353 *)&l_100.a_80[0])), (struct o_10027e90_1 *)arg2, (struct o_10027e90_1 *)((&l_100.f_40)), pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_edx);
    edx = t1;
E_102af97b:;
    l_154.f_0 = (uintptr_t)(&g_103bf540);
    l_158.f_0 = (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0]));
    l_15c.f_0 = (uintptr_t)(&l_100);
    SqhiNode_do_sq_matrix44_copy_shared_step((struct o_10280020_0 *)(&l_100), (struct o_10280020_1 *)(((struct o_n23353 *)&l_100.a_80[0])), (struct o_10280020_2 *)(&g_103bf540));
E_102af992:;
    if (arg1->f_54->f_3c == 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        goto L_102af9dd;
    }
    ecx = (uintptr_t)arg1->f_54;
E_102af99f:;
    l_13c.f_0 = (uintptr_t)(&l_100);
    l_140.f_0 = (uintptr_t)((&l_100.f_40));
    M4fTranspose((struct o_10003890_v407 *)((&l_100.f_40)), (struct o_10003890_v407 *)(&l_100));
E_102af9ae:;
    t2 = (uintptr_t)arg1->f_54->f_38;
    esi = (uintptr_t)((&l_100.f_40));
    edi = ((arg5 * 0x40u) + arg1->f_54->f_38->f_78) + 0x40u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_12c.f_0;
    *out_esi = l_134.f_0;
    *out_edi = l_138.f_0;
    *out_ebp = l_130.f_0;
    *out_edx = t2;
    return (arg5 * 0x40u) + 0x40u;
L_102af9dd:;
E_102af9dd:;
    t3 = arg1->f_30;
    l_124.f_0 = t3;
    if (arg4 == 0u)
    {
        eax = t3;
        ebp = arg1->f_38;
        esi = arg1->f_50;
        edi = (uintptr_t)((struct o_102af920_v215 *)ecx)->f_18;
        goto L_102afb23;
    }
    eax = t3;
    ebp = arg1->f_38;
    esi = arg1->f_50;
    edi = (uintptr_t)((struct o_102af920_v215 *)ecx)->f_18;
    loc_124 = t3;
E_102af9fc:;
    if (((struct o_102af920_v219 *)ecx)->f_20 == 0)
    {
        goto L_102afb23;
    }
    ebx = (uintptr_t)((struct o_102af920_v219 *)ecx)->f_20;
E_102afa07:;
    l_13c.f_0 = (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0]));
    l_140.f_0 = (uintptr_t)(&l_40);
    *out_ecx = (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0]));
    *out_edx = (uintptr_t)(&l_40);
    {
        l_138.f_0 = l_138.f_0;
        l_134.f_0 = l_134.f_0;
        l_130.f_0 = l_130.f_0;
        l_12c.f_0 = l_12c.f_0;
        *(uint32_t *)&l_128.f_0 = *(uint32_t *)&l_128.f_0;
        l_124.f_0 = loc_124;
        l_120 = l_120;
        l_11c.f_0 = l_11c.f_0;
        *(uint32_t *)&l_118.f_0 = *(uint32_t *)&l_118.f_0;
        *(uint32_t *)&l_114.f_0 = *(uint32_t *)&l_114.f_0;
        *(uint32_t *)&l_110.f_0 = *(uint32_t *)&l_110.f_0;
        *(uint32_t *)&l_10c.f_0 = *(uint32_t *)&l_10c.f_0;
        *(uint32_t *)&l_108.f_0 = *(uint32_t *)&l_108.f_0;
        *(uint32_t *)&l_104.f_0 = *(uint32_t *)&l_104.f_0;
        l_100.f_0 = l_100.f_0;
        *((uint32_t *)&l_100.p_4) = *((uint32_t *)&l_100.p_4);
        ((struct o_100013c0_t3 *)&l_100.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_1c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_20)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_24)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_28)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_28)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_2c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_2c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_30)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_34)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_34)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_38)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_38)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_3c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_3c)->f_0;
        *(&l_100.f_40) = *(&l_100.f_40);
        ((struct o_100013c0_t3 *)&l_100.p_44)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_44)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_48)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_48)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_4c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_4c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_50)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_50)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_54)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_54)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_58)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_58)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_5c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_5c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_60)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_60)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_64)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_64)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_68)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_68)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_6c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_6c)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_70)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_70)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_74)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_74)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_78)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_78)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_7c)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_7c)->f_0;
        ((struct o_n23353 *)&l_100.a_80[0])->f_0 = ((struct o_n23353 *)&l_100.a_80[0])->f_0;
        *(&l_100.a_80[1]) = *(&l_100.a_80[1]);
        *(&l_100.a_80[2]) = *(&l_100.a_80[2]);
        *(&l_100.a_80[3]) = *(&l_100.a_80[3]);
        ((struct o_100013c0_t3 *)&l_100.p_90)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_90)->f_0;
        ((struct o_100013c0_t3 *)&l_100.p_94)->f_0 = ((struct o_100013c0_t3 *)&l_100.p_94)->f_0;
        (XI_AT(-324) sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral((struct o_10027e90_1 *)(&l_40), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)(((struct o_n23353 *)&l_100.a_80[0])), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_102afa1c:;
    l_144.f_0 = (uintptr_t)(&g_103bf540);
    l_148.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = edx;
    t6 = sqinCluster_do_Multiply_thunk_inner_step((struct o_10027e90_1 *)(&l_40), (struct o_10280020_2 *)(&g_103bf540));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102afa2e:;
    if (((int32_t)esi) <= 0)
    {
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        loc_134 = l_134.f_0;
        loc_138 = l_138.f_0;
        goto L_102afb97;
    }
E_102afa39:;
    l_120 = (struct o_1003d9a0_v105 *)ebp;
    t8 = (uint32_t)l_124.f_0 - (uint32_t)ebp;
    l_11c.f_0 = t8;
    l_124.f_0 = esi;
    eax = ebp;
    ecx = t8;
    loc_120 = ebp;
    loc_11c = t8;
    loc_124 = esi;
L_102afa57:;
E_102afa57:;
    *(uint32_t *)&l_128.f_0 = *(uint32_t *)&((struct o_102af920_v246 *)eax)->f_0_4;
    t9 = arg3 + ((*(uint32_t *)&((struct o_102af920_v246 *)eax)->a_0_1[(int32_t)((uint32_t)ecx)]) * 0xcu);
    l_13c.f_0 = t9;
    l_140.f_0 = (uintptr_t)(&l_100);
    l_144.f_0 = (uintptr_t)(&l_118);
    t10 = *(uint32_t *)&((struct o_102af920_v246 *)eax)->a_0_1[(int32_t)((uint32_t)ecx)];
    t11 = *(uint32_t *)&((struct o_102af920_v246 *)eax)->f_0_4;
    M4fTransform((struct o_10003890_v392 *)(&l_118), (struct o_1016c160_1 *)(&l_100), (struct o_10003890_v392 *)t9, pnx_st, pnx_top, pnx_fcw);
    ebp = (uint32_t)t10 * 0xcu;
    esi = t10;
E_102afa80:;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0));
    l_148.f_0 = (uint32_t)(arg4 + (uint32_t)ebp);
    l_14c.f_0 = (uintptr_t)(&l_40);
    l_150.f_0 = (uintptr_t)(&l_10c);
    ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4));
    ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_8));
    ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_8 = (float)((float)d14);
    *out_edx = (uintptr_t)(&l_10c);
    M4fTransform((struct o_10003890_v392 *)l_150.f_0, (struct o_1016c160_1 *)l_14c.f_0, (struct o_10003890_v392 *)l_148.f_0, pnx_st, pnx_top, pnx_fcw);
    t15 = (*out_edx);
    edx = t15;
    esi = (uint32_t)esi * 3u;
E_102afacd:;
    t16 = (uintptr_t)((l_120 + (1)));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)l_128.f_0)) + ((double)((struct o_102aae00_v540 *)ebx)->a_0[(int32_t)((uint32_t)esi)]));
    l_120 = (struct o_1003d9a0_v105 *)t16;
    t18 = (uint32_t)l_124.f_0 - 1u;
    t19 = l_124.f_0;
    l_124.f_0 = t18;
    ((struct o_102aae00_v540 *)ebx)->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d17);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)l_128.f_0)) + ((double)((struct o_102aae00_v540 *)ebx)->a_4[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)ebx)->a_4[(int32_t)((uint32_t)esi)] = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)l_128.f_0)) + ((double)((struct o_102aae00_v540 *)ebx)->a_8[(int32_t)((uint32_t)esi)]));
    ((struct o_102aae00_v540 *)ebx)->a_8[(int32_t)((uint32_t)esi)] = (float)((float)d21);
    if (t19 != 1u)
    {
        goto L_102afa4f;
    }
    eax = t18;
E_102afb18:;
    *out_ebx = l_12c.f_0;
    *out_esi = l_134.f_0;
    *out_edi = l_138.f_0;
    *out_ebp = l_130.f_0;
    *out_edx = edx;
    return eax;
L_102afa4f:;
E_102afa4f:;
    eax = (uintptr_t)l_120;
    ecx = l_11c.f_0;
    loc_120 = (uintptr_t)l_120;
    loc_11c = l_11c.f_0;
    loc_124 = l_124.f_0;
    goto L_102afa57;
L_102afb23:;
E_102afb23:;
    if (((int32_t)esi) <= 0)
    {
        edx = arg4;
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        loc_134 = l_134.f_0;
        loc_138 = l_138.f_0;
    }
    else
    {
    E_102afb27:;
        l_11c.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)ebp);
        ebx = ebp;
        loc_11c = (uint32_t)eax - (uint32_t)ebp;
        eax = (uint32_t)eax - (uint32_t)ebp;
        ebp = esi;
    L_102afb37:;
    E_102afb37:;
        *(uint32_t *)&l_128.f_0 = *(uint32_t *)&((struct o_102af920_v246 *)ebx)->f_0_4;
        t22 = arg3 + ((*(uint32_t *)&((struct o_102af920_v246 *)ebx)->a_0_1[(int32_t)((uint32_t)eax)]) * 0xcu);
        l_13c.f_0 = t22;
        l_140.f_0 = (uintptr_t)(&l_100);
        l_144.f_0 = (uintptr_t)(&l_118);
        *out_edx = (uintptr_t)(&l_118);
        t23 = *(uint32_t *)&((struct o_102af920_v246 *)ebx)->a_0_1[(int32_t)((uint32_t)eax)];
        t24 = *(uint32_t *)&((struct o_102af920_v246 *)ebx)->f_0_4;
        M4fTransform((struct o_10003890_v392 *)(&l_118), (struct o_1016c160_1 *)(&l_100), (struct o_10003890_v392 *)t22, pnx_st, pnx_top, pnx_fcw);
        t25 = (*out_edx);
        edx = t25;
        esi = t23;
    E_102afb5d:;
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0));
        ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0 = (float)((float)d26);
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4));
        ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4 = (float)((float)d27);
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)l_128.f_0)) + ((double)((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_8));
        ((struct o_10167f50_v484 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_8 = (float)((float)d28);
        if (ebp != 1u)
        {
            ebx = (uint32_t)ebx + 4u;
            ebp = (uint32_t)ebp - 1u;
            goto L_102afb33;
        }
        eax = (uint32_t)esi * 3u;
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        loc_134 = l_134.f_0;
        loc_138 = l_138.f_0;
    }
L_102afb97:;
E_102afb97:;
    *out_ebx = loc_12c;
    *out_esi = loc_134;
    *out_edi = loc_138;
    *out_ebp = loc_130;
    *out_edx = edx;
    return eax;
L_102afb33:;
E_102afb33:;
    eax = l_11c.f_0;
    loc_11c = l_11c.f_0;
    goto L_102afb37;
    return 0u;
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
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_do_Multiply_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a17) sqinCluster_do_Multiply_thunk(((a0) == 0x102af939u ? 1u : (a0) == 0x102af944u ? 2u : (a0) == 0x102af94fu ? 3u : (a0) == 0x102af95eu ? 4u : (a0) == 0x102af97bu ? 5u : (a0) == 0x102af992u ? 6u : (a0) == 0x102af99fu ? 7u : (a0) == 0x102af9aeu ? 8u : (a0) == 0x102af9ddu ? 9u : (a0) == 0x102af9fcu ? 10u : (a0) == 0x102afa07u ? 11u : (a0) == 0x102afa1cu ? 12u : (a0) == 0x102afa2eu ? 13u : (a0) == 0x102afa39u ? 14u : (a0) == 0x102afa4fu ? 15u : (a0) == 0x102afa57u ? 16u : (a0) == 0x102afa80u ? 17u : (a0) == 0x102afacdu ? 18u : (a0) == 0x102afb18u ? 19u : (a0) == 0x102afb23u ? 20u : (a0) == 0x102afb27u ? 21u : (a0) == 0x102afb33u ? 22u : (a0) == 0x102afb37u ? 23u : (a0) == 0x102afb5du ? 24u : (a0) == 0x102afb97u ? 25u : 0u), (a1), (a2), (struct o_102af920_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_10003640_1 *)(uintptr_t)(a14), (struct o_10003640_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
