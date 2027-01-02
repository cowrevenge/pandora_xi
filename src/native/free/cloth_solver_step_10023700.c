/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "cloth_solver_step_10023700.h"
#include "Mem_AllocObject_10028640.h"
#include "SkinVerticesFinish_Commit_10023bd0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_10026fa0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void cloth_solver_step(uint32_t pnx_entry, struct o_10023700_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg2, struct o_100031f0_4 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_10003710_t3 *machine_ebp, uintptr_t machine_ebx, struct o_10023700_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(float *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10023700_v518 *)(uintptr_t)(xi_my + (-36)))
#else
    _Alignas(16) unsigned char xi_block[304];
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_50 (*(float *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_3c (*(float *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_24 (*(struct o_10023700_v518 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d39;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d70;
    double d71;
    double d72;
    double d93;
    double d94;
    double d95;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t11;
    struct o_10023700_16 *t12;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10023700_16 *t38;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    struct o_10003890_v392 *t64;
    struct o_10023700_v667 *t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    struct o_10023700_v667 *t87;
    struct o_10003890_v392 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_34 = *(uint32_t *)&l_34.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_10023740;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_1002374a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023758;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023762;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1002376c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023773;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023797;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100237b2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100237c1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100237d1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100237fd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023815;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023820;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023823;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_10023837;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_38 = l_38.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_10023852;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_38 = l_38.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_10023860;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1002386e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023878;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1002387f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023886;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100238aa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100238c5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100238d4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100238e4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023910;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023928;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023933;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023936;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_38 = l_38.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_10023953;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023979;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023989;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10023991;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100239b0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a00;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023a0f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023a23;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a3e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a45;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a54;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a57;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a5f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a6e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023a73;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023a75;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10023a92;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10023aad;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023af6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023b05;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023b19;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b34;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b3f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b4e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b51;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b55;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b64;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023b69;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10023b6b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10023b88;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10023b97;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10023bb2;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10023bbd;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10023bc0;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    t1 = (uint32_t)arg4 + (self->f_42->f_0 * 0x3cu);
    *(uint32_t *)&l_34.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_134;
    *(uint32_t *)&l_3c = (uint32_t)t2;
    if (((int32_t)self->f_5a) >= ((int32_t)self->f_42->f_0))
    {
        ebx = self->f_5a;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_34 = t1;
        loc_3c = t2;
    }
    else
    {
        ecx = t2;
        ebx = self->f_5a;
        loc_34 = t1;
        loc_3c = t2;
    E_10023740:;
        edx = (uint32_t)ebx * 0xfu;
        esi = ((uint32_t)arg4 + ((uint32_t)ebx * 0x3cu)) + 0x24u;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
    L_1002374a:;
    E_1002374a:;
        *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_n21841 *)((unsigned char *)((struct o_10023700_v460 *)esi) - 12)));
        l_54.f_0 = (uintptr_t)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v460 *)esi) - 24)));
        l_58.f_0 = (uintptr_t)((struct o_10023700_v460 *)esi);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub((struct o_10003890_v392 *)((struct o_10023700_v460 *)esi), (struct o_10003890_v392 *)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v460 *)esi) - 24))), (struct o_10003890_v392 *)(((struct o_n21841 *)((unsigned char *)((struct o_10023700_v460 *)esi) - 12))), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
        ebp = (uintptr_t)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v460 *)esi) - 24)));
    E_10023758:;
        t5 = self->f_70;
        l_5c.f_0 = t5;
        l_60.f_0 = esi;
        *out_ecx = ecx;
        *out_edx = edx;
        (vec3_scale_inplace((struct o_10003890_v392 *)esi, xi_as_f32((uint32_t)t5), &pnx_callee_eax), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_10023762:;
        l_64.f_0 = ebp;
        l_68.f_0 = (uint32_t)((uint32_t)esi - 0xcu);
        *out_eax = (uint32_t)esi - 0xcu;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)XI_NARROW((uint32_t)esi - 0xcu), (struct o_10026eb0_1 *)ebp, &pnx_callee_eax, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_1002376c:;
        l_6c.f_0 = esi;
        l_70.f_0 = ebp;
        *out_eax = eax;
        t11 = vec3_add_inplace((struct o_10003890_v392 *)ebp, (struct o_10003890_v392 *)esi);
        eax = t11;
    E_10023773:;
        t12 = ((struct o_10023700_16 *)arg_0x4);
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_74) * ((double)g_1032a378)) + ((double)((float *)esi)[-5]));
        ((float *)esi)[-5] = (float)((float)d13);
        if (t12->f_17c != 0u)
        {
            ecx = (uintptr_t)t12;
        }
        else
        {
            ecx = (uintptr_t)t12;
        E_10023797:;
            t14 = g_1065cb04 + 0x124u;
            *(uint32_t *)&l_50 = (uint32_t)t14;
            l_54.f_0 = (uint32_t)((uint32_t)esi + 0xcu);
            l_58.f_0 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            t15 = (uint32_t)vec3_add((struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)XI_NARROW((uint32_t)esi + 0xcu), (struct o_10003890_v392 *)t14);
            eax = t15;
        E_100237b2:;
            l_5c.f_0 = (uintptr_t)(&l_24);
            l_60.f_0 = (uintptr_t)(&l_24);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_24);
            *out_edx = (uintptr_t)(&l_24);
            t16 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            d19 = xi_fpop(pnx_st, pnx_top);
            eax = t16;
            ecx = t17;
            edx = t18;
            x0 = d19;
        E_100237c1:;
            if (x0 < ((double)g_10329a18))
            {
            E_100237d1:;
                d20 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_124) - ((double)((struct o_100235c0_0 *)esi)->f_c));
                l_24.f_0 = (float)((float)((double)((float)d20)));
                d21 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_128) - ((double)((struct o_100235c0_0 *)esi)->f_10));
                ((struct o_10005a40_v6653 *)&l_24.f_4)->f_0 = (float)((float)((double)((float)d21)));
                d22 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_12c) - ((double)((struct o_100235c0_0 *)esi)->f_14));
                ((struct o_10005a40_v6653 *)&l_24.f_8)->f_0 = (float)((float)((double)((float)d22)));
            }
        E_100237fd:;
            d23 = xi_fr(pnx_fcw, ((double)l_3c) * ((double)g_1032a378));
            *(uint32_t *)&l_50 = (uint32_t)ecx;
            l_50 = (float)((float)((double)((float)d23)));
            l_54.f_0 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_edx = edx;
            t24 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_24), xi_as_f32(cow_f2bits((double)((float)d23))), &pnx_callee_eax), pnx_callee_eax);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        E_10023815:;
            l_58.f_0 = (uintptr_t)(&l_24);
            l_5c.f_0 = ebp;
            *out_ecx = (uintptr_t)(&l_24);
            vec3_add_inplace((struct o_10003890_v392 *)ebp, (struct o_10003890_v392 *)(&l_24));
            t26 = (*out_ecx);
            ecx = t26;
        E_10023820:;
        }
    E_10023823:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)self->f_42->f_0))
        {
            edx = (uintptr_t)self->f_42;
            ebx = (uint32_t)ebx + 1u;
            esi = (uint32_t)esi + 0x3cu;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto L_1002374a;
        }
        ebx = (uint32_t)ebx + 1u;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_34 = *(uint32_t *)&l_34.f_0;
        loc_3c = *(uint32_t *)&l_3c;
    }
E_10023837:;
    t27 = self->f_5c;
    l_38.f_0 = t27;
    if (((int32_t)t27) < ((int32_t)self->f_42->f_2))
    {
        eax = t27;
        edx = self->f_42->f_2;
        loc_38 = t27;
    E_10023852:;
        ecx = loc_34;
        esi = (((uint32_t)eax * 0x3cu) + loc_34) + 0x24u;
        eax = (uint32_t)eax * 0xfu;
    L_10023860:;
    E_10023860:;
        *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_n21841 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 12)));
        l_54.f_0 = (uintptr_t)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 24)));
        l_58.f_0 = (uintptr_t)((struct o_10023700_v549 *)esi);
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (vec3_sub((struct o_10003890_v392 *)((struct o_10023700_v549 *)esi), (struct o_10003890_v392 *)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 24))), (struct o_10003890_v392 *)(((struct o_n21841 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 12))), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t29 = (uint32_t)(*out_ecx);
        eax = t28;
        ecx = t29;
        ebx = (uintptr_t)(((struct o_n21842 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 24)));
        ebp = (uintptr_t)(((struct o_n21841 *)((unsigned char *)((struct o_10023700_v549 *)esi) - 12)));
    E_1002386e:;
        t30 = self->f_70;
        l_5c.f_0 = t30;
        l_60.f_0 = esi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t30;
        t31 = (vec3_scale_inplace((struct o_10003890_v392 *)esi, xi_as_f32((uint32_t)t30), &pnx_callee_eax), pnx_callee_eax);
        t32 = (*out_ecx);
        t33 = (uint32_t)(*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_10023878:;
        l_64.f_0 = ebx;
        l_68.f_0 = ebp;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)ebp, (struct o_10026eb0_1 *)ebx, &pnx_callee_eax, out_edx);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_1002387f:;
        l_6c.f_0 = esi;
        l_70.f_0 = ebx;
        *out_ecx = ecx;
        vec3_add_inplace((struct o_10003890_v392 *)ebx, (struct o_10003890_v392 *)esi);
        t37 = (*out_ecx);
        ecx = t37;
    E_10023886:;
        t38 = ((struct o_10023700_16 *)arg_0x4);
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_74) * ((double)g_1032a378)) + ((double)((float *)esi)[-5]));
        ((float *)esi)[-5] = (float)((float)d39);
        if (t38->f_17c == 0u)
        {
            eax = (uintptr_t)t38;
        E_100238aa:;
            t40 = g_1065cb04 + 0x124u;
            *(uint32_t *)&l_50 = (uint32_t)t40;
            l_54.f_0 = (uint32_t)((uint32_t)esi + 0xcu);
            l_58.f_0 = (uintptr_t)(&l_24);
            *out_edx = (uintptr_t)(&l_24);
            vec3_add((struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)XI_NARROW((uint32_t)esi + 0xcu), (struct o_10003890_v392 *)t40);
            t41 = (*out_edx);
            edx = t41;
            ebp = (uint32_t)esi + 0xcu;
        E_100238c5:;
            l_5c.f_0 = (uintptr_t)(&l_24);
            l_60.f_0 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_ecx = (uintptr_t)(&l_24);
            t42 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
            t43 = (*out_ecx);
            d44 = xi_fpop(pnx_st, pnx_top);
            eax = t42;
            ecx = t43;
            x0 = d44;
        E_100238d4:;
            if (!(x0 < ((double)g_10329a18)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
            E_100238e4:;
                d45 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_124) - ((double)((struct o_10005a40_v6653 *)ebp)->f_0));
                l_24.f_0 = (float)((float)((double)((float)d45)));
                d46 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_128) - ((double)((struct o_10023700_v616 *)esi)->f_10));
                ((struct o_10005a40_v6653 *)&l_24.f_4)->f_0 = (float)((float)((double)((float)d46)));
                d47 = xi_fr(pnx_fcw, ((double)((struct o_1003d9a0_v19 *)g_1065cb04)->f_12c) - ((double)((struct o_10023700_v616 *)esi)->f_14));
                ((struct o_10005a40_v6653 *)&l_24.f_8)->f_0 = (float)((float)((double)((float)d47)));
                eax = g_1065cb04;
            }
        E_10023910:;
            d48 = xi_fr(pnx_fcw, ((double)l_3c) * ((double)g_1032a378));
            *(uint32_t *)&l_50 = (uint32_t)ecx;
            l_50 = (float)((float)((double)((float)d48)));
            l_54.f_0 = (uintptr_t)(&l_24);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_24);
            (vec3_scale_inplace((struct o_10003890_v392 *)(&l_24), xi_as_f32(cow_f2bits((double)((float)d48))), &pnx_callee_eax), pnx_callee_eax);
            t49 = (*out_ecx);
            t50 = (*out_edx);
            ecx = t49;
            edx = t50;
        E_10023928:;
            l_58.f_0 = (uintptr_t)(&l_24);
            l_5c.f_0 = ebx;
            vec3_add_inplace((struct o_10003890_v392 *)ebx, (struct o_10003890_v392 *)(&l_24));
        E_10023933:;
        }
    E_10023936:;
        t51 = (uint32_t)l_38.f_0 + 1u;
        t52 = l_38.f_0;
        l_38.f_0 = t51;
        if (((int32_t)((uint32_t)t52 + 1u)) < ((int32_t)self->f_42->f_2))
        {
            eax = t51;
            ecx = (uintptr_t)self->f_42;
            edx = self->f_42->f_2;
            esi = (uint32_t)esi + 0x3cu;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_38 = t51;
            goto L_10023860;
        }
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
E_10023953:;
    g_10456e3c = (uint8_t)1u;
    *(uint32_t *)&l_50 = 4u;
    t53 = (uint32_t)(((int32_t)((self->f_64 + self->f_66) + (((uint32_t)(((int32_t)(self->f_64 + self->f_66)) >> 0x1fu)) & 3u))) >> 2u);
    l_54.f_0 = t53;
    t54 = self->f_64;
    t55 = self->f_66;
    t56 = (uint32_t)(XI_AT(-88) Mem_AllocObject(t54, t53, 4u, ((uint32_t)(((int32_t)((uint32_t)t54 + t55)) >> 0x1fu)) & 3u, out_ecx, out_edx));
    t57 = (*out_ecx);
    t58 = (uint32_t)(*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_10023979:;
    g_10456e38 = eax;
    if (eax != 0)
    {
    E_10023989:;
        l_38.f_0 = 4u;
        loc_38 = 4u;
    L_10023991:;
    E_10023991:;
        t59 = self->f_64;
        t60 = self->f_5e;
        arg_0x4 = 0u;
        if (((int32_t)(t59 >> 2u)) <= 0)
        {
            ebp = (uintptr_t)(((unsigned char *)t60 + ((int32_t)(t59 >> 2u)) * 8));
            esi = t60;
            goto L_10023a92;
        }
        ebp = (uintptr_t)(((unsigned char *)t60 + ((int32_t)(t59 >> 2u)) * 8));
        esi = t60;
    L_100239b0:;
    E_100239b0:;
        t61 = ((uint32_t)ebx & 0xffff0000u) | ((struct o_10023700_v655 *)esi)->f_0;
        t62 = *(uint32_t *)&((struct o_10023700_v655 *)esi)->f_4;
        *(uint32_t *)&l_34.f_0 = t62;
        t63 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023700_v655 *)esi)->f_2;
        l_30.f_0 = t63;
        t64 = (struct o_10003890_v392 *)XI_NARROW(((uint32_t)arg4 + (((uint32_t)t61 & 0x7fffu) * 0x3cu)) + 0xcu);
        *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)t64;
        *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)t64;
        t65 = (struct o_10023700_v667 *)XI_NARROW(((uint32_t)arg4 + (((uint32_t)t63 & 0x7fffu) * 0x3cu)) + 0xcu);
        l_54.f_0 = (uintptr_t)t65;
        l_58.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        l_2c = (uintptr_t)t65;
        *out_edx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)), (struct o_10003890_v392 *)t65, t64, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t66 = (uint32_t)(*out_edx);
        edx = t66;
        ebx = t61;
    E_10023a00:;
        l_5c.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        l_60.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        *out_eax = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        *out_ecx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
        *out_edx = edx;
        t67 = sceVu0InnerProduct((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)), (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)), pnx_st, pnx_top, pnx_fcw);
        t68 = (*out_ecx);
        t69 = (*out_edx);
        d70 = xi_fpop(pnx_st, pnx_top);
        eax = t67;
        ecx = t68;
        edx = t69;
        x0 = d70;
    E_10023a0f:;
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a1a8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            x0 = xi_fr(pnx_fcw, sqrt(x0));
        E_10023a73:;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a1a8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = xi_fr(pnx_fcw, sqrt(x0));
        E_10023a23:;
            d71 = xi_fr(pnx_fcw, ((double)l_34.f_0) - x0);
            *(uint32_t *)&l_50 = (uint32_t)ecx;
            d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * ((double)self->f_68)) / x0);
            l_50 = (float)((float)((double)((float)d72)));
            l_54.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
            (vec3_scale_inplace((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)), xi_as_f32(cow_f2bits((double)((float)d72))), &pnx_callee_eax), pnx_callee_eax);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ecx = t73;
            edx = t74;
        E_10023a3e:;
            if (((int8_t)((uint32_t)ebx >> 8u)) >= 0)
            {
            E_10023a45:;
                *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
                t75 = *(uint32_t *)&l_3c;
                l_54.f_0 = t75;
                *out_ecx = t75;
                *out_edx = edx;
                Vec3_SubInPlace((struct o_10003890_v392 *)t75, (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)));
                t76 = (*out_ecx);
                t77 = (*out_edx);
                ecx = t76;
                edx = t77;
            E_10023a54:;
            }
        E_10023a57:;
            if (((int8_t)((uint32_t)l_30.f_0 >> 8u)) >= 0)
            {
            E_10023a5f:;
                *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
                t78 = l_2c;
                l_54.f_0 = t78;
                *out_edx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_c));
                vec3_add_inplace((struct o_10003890_v392 *)t78, (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_c)));
                t79 = (*out_edx);
                edx = t79;
            E_10023a6e:;
            }
        }
    E_10023a75:;
        t80 = (uint32_t)arg_0x4 + 1u;
        t81 = self->f_64;
        t82 = arg_0x4;
        arg_0x4 = t80;
        if (((int32_t)((uint32_t)t82 + 1u)) < ((int32_t)(t81 >> 2u)))
        {
            ecx = t81 >> 2u;
            esi = (uint32_t)esi + 8u;
            loc_38 = l_38.f_0;
            goto L_100239b0;
        }
        ecx = t81 >> 2u;
        esi = (uint32_t)esi + 8u;
        loc_38 = l_38.f_0;
    L_10023a92:;
    E_10023a92:;
        t83 = self->f_66;
        arg_0x4 = 0u;
        if ((t83 & 0xfffcu) == 0u)
        {
            edx = t83 & 0xfffcu;
            goto L_10023b88;
        }
    L_10023aad:;
    E_10023aad:;
        t84 = *(uint32_t *)&((struct o_10023700_v655 *)ebp)->f_4;
        *(uint32_t *)&l_28.f_0 = t84;
        t85 = ((uint32_t)esi & 0xffff0000u) | ((struct o_10023700_v655 *)ebp)->f_0;
        t86 = ((uint32_t)ebx & 0xffff0000u) | ((struct o_10023700_v655 *)ebp)->f_2;
        t87 = (struct o_10023700_v667 *)XI_NARROW(((uint32_t)arg4 + (((uint32_t)t85 & 0x7fffu) * 0x3cu)) + 0xcu);
        l_2c = (uintptr_t)t87;
        *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)t87;
        t88 = (struct o_10003890_v392 *)XI_NARROW(((uint32_t)arg4 + (((uint32_t)t86 & 0x7fffu) * 0x3cu)) + 0xcu);
        l_54.f_0 = (uintptr_t)t88;
        l_58.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        l_30.f_0 = (uintptr_t)t88;
        *out_ecx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)), t88, (struct o_10003890_v392 *)t87, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t89 = (*out_ecx);
        ecx = t89;
        ebx = t86;
        esi = t85;
    E_10023af6:;
        l_5c.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        l_60.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        *out_eax = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
        t90 = sceVu0InnerProduct((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)), (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)), pnx_st, pnx_top, pnx_fcw);
        t91 = (*out_ecx);
        t92 = (*out_edx);
        d93 = xi_fpop(pnx_st, pnx_top);
        eax = t90;
        ecx = t91;
        edx = t92;
        x0 = d93;
    E_10023b05:;
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a1a8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            x0 = xi_fr(pnx_fcw, sqrt(x0));
        E_10023b69:;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a1a8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = xi_fr(pnx_fcw, sqrt(x0));
        E_10023b19:;
            d94 = xi_fr(pnx_fcw, ((double)l_28.f_0) - x0);
            *(uint32_t *)&l_50 = (uint32_t)ecx;
            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d94 * ((double)self->f_6c)) / x0);
            l_50 = (float)((float)((double)((float)d95)));
            l_54.f_0 = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
            *out_eax = eax;
            *out_ecx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
            *out_edx = edx;
            t96 = (vec3_scale_inplace((struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)), xi_as_f32(cow_f2bits((double)((float)d95))), &pnx_callee_eax), pnx_callee_eax);
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
        E_10023b34:;
            if (((uint32_t)esi & 0x8000u) == 0u)
            {
            E_10023b3f:;
                *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
                t99 = l_2c;
                l_54.f_0 = t99;
                *out_eax = t99;
                *out_edx = (uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
                t100 = Vec3_SubInPlace((struct o_10003890_v392 *)t99, (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)));
                t101 = (*out_edx);
                eax = t100;
                edx = t101;
            E_10023b4e:;
            }
        E_10023b51:;
            if (((int8_t)((uint32_t)ebx >> 8u)) >= 0)
            {
            E_10023b55:;
                *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)(((struct o_10023700_v667 *)&l_24.p_18));
                t102 = l_30.f_0;
                l_54.f_0 = t102;
                *out_edx = t102;
                vec3_add_inplace((struct o_10003890_v392 *)t102, (struct o_10003890_v392 *)(((struct o_10023700_v667 *)&l_24.p_18)));
                t103 = (*out_edx);
                edx = t103;
            E_10023b64:;
            }
        }
    E_10023b6b:;
        t104 = (uint32_t)arg_0x4 + 1u;
        t105 = self->f_66;
        t106 = arg_0x4;
        arg_0x4 = t104;
        if (((int32_t)((uint32_t)t106 + 1u)) < ((int32_t)(t105 >> 2u)))
        {
            ebp = (uint32_t)ebp + 8u;
            loc_38 = l_38.f_0;
            goto L_10023aad;
        }
        ecx = t105 >> 2u;
        loc_38 = l_38.f_0;
    L_10023b88:;
    E_10023b88:;
        l_38.f_0 = (uint32_t)((uint32_t)loc_38 - 1u);
        if (loc_38 != 1u)
        {
            loc_38 = (uint32_t)loc_38 - 1u;
            goto L_10023991;
        }
    E_10023b97:;
        *(uint32_t *)&l_50 = (uint32_t)arg5;
        l_54.f_0 = arg4;
        l_58.f_0 = (uintptr_t)arg3;
        l_5c.f_0 = arg2;
        *out_edx = arg2;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-96) SkinVerticesFinish_Commit(0u, (struct o_10023bd0_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10023bd0_1 *)(*out_esi), arg2, arg3, arg4, arg5, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t107 = (*out_ecx);
        t108 = (*out_edx);
        ecx = t107;
        edx = t108;
    E_10023bb2:;
        *(uint32_t *)&l_50 = (uint32_t)g_10456e38;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), g_10456e38);
    E_10023bbd:;
    }
E_10023bc0:;
    *out_ebx = l_40.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = l_44.f_0;
    return;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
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
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define cloth_solver_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a15) cloth_solver_step(((a0) == 0x10023740u ? 1u : (a0) == 0x1002374au ? 2u : (a0) == 0x10023758u ? 3u : (a0) == 0x10023762u ? 4u : (a0) == 0x1002376cu ? 5u : (a0) == 0x10023773u ? 6u : (a0) == 0x10023797u ? 7u : (a0) == 0x100237b2u ? 8u : (a0) == 0x100237c1u ? 9u : (a0) == 0x100237d1u ? 10u : (a0) == 0x100237fdu ? 11u : (a0) == 0x10023815u ? 12u : (a0) == 0x10023820u ? 13u : (a0) == 0x10023823u ? 14u : (a0) == 0x10023837u ? 15u : (a0) == 0x10023852u ? 16u : (a0) == 0x10023860u ? 17u : (a0) == 0x1002386eu ? 18u : (a0) == 0x10023878u ? 19u : (a0) == 0x1002387fu ? 20u : (a0) == 0x10023886u ? 21u : (a0) == 0x100238aau ? 22u : (a0) == 0x100238c5u ? 23u : (a0) == 0x100238d4u ? 24u : (a0) == 0x100238e4u ? 25u : (a0) == 0x10023910u ? 26u : (a0) == 0x10023928u ? 27u : (a0) == 0x10023933u ? 28u : (a0) == 0x10023936u ? 29u : (a0) == 0x10023953u ? 30u : (a0) == 0x10023979u ? 31u : (a0) == 0x10023989u ? 32u : (a0) == 0x10023991u ? 33u : (a0) == 0x100239b0u ? 34u : (a0) == 0x10023a00u ? 35u : (a0) == 0x10023a0fu ? 36u : (a0) == 0x10023a23u ? 37u : (a0) == 0x10023a3eu ? 38u : (a0) == 0x10023a45u ? 39u : (a0) == 0x10023a54u ? 40u : (a0) == 0x10023a57u ? 41u : (a0) == 0x10023a5fu ? 42u : (a0) == 0x10023a6eu ? 43u : (a0) == 0x10023a73u ? 44u : (a0) == 0x10023a75u ? 45u : (a0) == 0x10023a92u ? 46u : (a0) == 0x10023aadu ? 47u : (a0) == 0x10023af6u ? 48u : (a0) == 0x10023b05u ? 49u : (a0) == 0x10023b19u ? 50u : (a0) == 0x10023b34u ? 51u : (a0) == 0x10023b3fu ? 52u : (a0) == 0x10023b4eu ? 53u : (a0) == 0x10023b51u ? 54u : (a0) == 0x10023b55u ? 55u : (a0) == 0x10023b64u ? 56u : (a0) == 0x10023b69u ? 57u : (a0) == 0x10023b6bu ? 58u : (a0) == 0x10023b88u ? 59u : (a0) == 0x10023b97u ? 60u : (a0) == 0x10023bb2u ? 61u : (a0) == 0x10023bbdu ? 62u : (a0) == 0x10023bc0u ? 63u : 0u), (struct o_10023700_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100031f0_4 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10003710_t3 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10023700_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
