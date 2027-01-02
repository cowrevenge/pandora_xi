/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278eb0 */
#define XI_TYPED
#include "sqmdModelLookAt_10278eb0.h"
#include "SqBoneTransform_ComputeTransform_1027cd50.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_NegateInPlace_1027b080.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqVec_Sub_102749e0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "vec4_copy_1027a720.h"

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
void sqmdModelLookAt(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg5, struct o_10278010_v1125 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(float *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10278eb0_v299 *)(uintptr_t)(xi_my + (-100)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    float l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10278eb0_v299 l_64;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct x_YmMcb l_4c;
    struct o_100be760_v3108 l_40;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double d12;
    double d13;
    double d14;
    double d19;
    double d20;
    double d21;
    double d25;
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
    uint32_t loc_68;
    uintptr_t loc_6c;
    double loc_6c_f;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uintptr_t loc_7c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1026e750_v74 *t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = *(uint32_t *)&l_6c;
            loc_68 = l_68.f_0;
            goto E_10278ed1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10278ed8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10278ee9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278efc;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f0b;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f14;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f3f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f56;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f5d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f6e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278f78;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278fad;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278fb4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278fbb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278fcc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10278fd6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027900e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10279011;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c_f = l_6c;
            goto E_1027902f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027903a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10279050;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10279056;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c_f = l_6c;
            goto E_10279058;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c_f = l_6c;
            goto E_1027905f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027906e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10279081;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027908c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c_f = l_6c;
            goto E_1027908f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_6c_f = l_6c;
            goto E_1027909c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_6c_f = l_6c;
            loc_68 = l_68.f_0;
            goto E_102790a0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = *(uint32_t *)&l_6c;
            loc_68 = l_68.f_0;
            goto E_102790b0;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102790b8;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102790c7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = *(uint32_t *)&l_6c;
            loc_68 = l_68.f_0;
            goto E_102790ca;
        default:
            break;
    }
    l_70.f_0 = in_ebx;
    l_74.f_0 = in_ebp;
    l_78.f_0 = in_esi;
    l_7c.f_0 = in_edi;
    l_68.f_0 = 0u;
    *(uint32_t *)&l_6c = 0u;
    if (((int32_t)arg1->f_44) <= 0)
    {
        loc_70 = in_ebx;
        loc_74 = in_ebp;
        loc_78 = in_esi;
        loc_7c = in_edi;
        goto L_102790ca;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = in_ebx;
    ebp = 0u;
    loc_70 = in_ebx;
    loc_74 = in_ebp;
    loc_78 = in_esi;
    loc_7c = in_edi;
    loc_68 = 0u;
    loc_6c = 0u;
L_10278ed1:;
E_10278ed1:;
    l_80.f_0 = ebp;
    l_84.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-136) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, ebp, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10278ed8:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0xb0001u)
    {
        loc_68 = l_68.f_0;
        goto L_102790a0;
    }
    esi = (uintptr_t)((struct o_100013c0_t3 *)eax);
E_10278ee9:;
    if (l_68.f_0 != arg2)
    {
        ecx = arg2;
        goto L_1027909c;
    }
    eax = l_68.f_0;
E_10278efc:;
    if (((int32_t)arg3) < 0)
    {
        goto L_102790b8;
    }
E_10278f0b:;
    if (((int32_t)arg3) >= ((int32_t)((struct o_1009b550_v2061 *)esi)->f_28))
    {
        goto L_102790b8;
    }
E_10278f14:;
    t4 = ((struct o_10278eb0_v269 *)esi)->f_1c->f_68;
    ((struct o_10278eb0_v269 *)esi)->f_1c->f_68 = 0u;
    l_80.f_0 = (uintptr_t)(&l_10);
    l_84.f_0 = (uintptr_t)(&l_4c);
    t5 = ((uint32_t)arg3 * 0xf8u) + ((struct o_10278eb0_v269 *)esi)->f_20;
    l_88.f_0 = t5;
    l_8c.f_0 = (uintptr_t)((struct o_10278eb0_v269 *)esi);
    ((XI_AT(-144) SqBoneTransform_ComputeTransform(&l_10, (struct o_1027cd50_1 *)((struct o_10278eb0_v269 *)esi), (struct o_1024e000_v146 *)t5, (uintptr_t)(&l_4c), 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    ebx = t4;
    edi = t5;
E_10278f3f:;
    l_90.f_0 = (uintptr_t)(&l_4c);
    l_94.f_0 = arg4;
    l_98.f_0 = (uintptr_t)(&l_64);
    *out_ecx = arg4;
    *out_edx = (uintptr_t)(&l_64);
    SqVec_Sub((struct o_10003890_v392 *)(&l_64), (struct o_10003890_v392 *)arg4, (struct o_10003890_v392 *)(&l_4c));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_10278f56:;
    if (ebx != 0)
    {
    E_10278f5d:;
        t8 = ((struct o_1003ba20_v296 *)ebx)->f_64 + 0x68u;
        l_80.f_0 = t8;
        l_84.f_0 = (uintptr_t)(&l_40);
        *out_eax = t8;
        *out_ecx = (uintptr_t)(&l_40);
        t9 = ((struct o_1003ba20_v296 *)ebx)->f_64;
        t10 = vec4_copy((struct o_1000f790_1 *)(&l_40), (struct o_1000f790_1 *)t8);
        t11 = (*out_ecx);
        eax = t10;
        ecx = t11;
        ebp = t9;
    E_10278f6e:;
        l_88.f_0 = (uintptr_t)(&l_40);
        SqQuatMul_NegateInPlace((struct o_1004e360_1 *)(&l_40));
    E_10278f78:;
        d12 = xi_fr(pnx_fcw, ((double)l_64.f_0) - ((double)((struct o_10278eb0_v312 *)ebp)->f_5c));
        l_8c.f_0 = (uintptr_t)(&l_64);
        l_90.f_0 = (uintptr_t)(&l_40);
        l_94.f_0 = (uintptr_t)(&l_64);
        l_64.f_0 = (float)((float)((double)((float)d12)));
        d13 = xi_fr(pnx_fcw, ((double)(*((float *)&l_64.a_4[0]))) - ((double)((struct o_10278eb0_v312 *)ebp)->f_60));
        *((float *)&l_64.a_4[0]) = (float)((float)((double)((float)d13)));
        d14 = xi_fr(pnx_fcw, ((double)(*((float *)&l_64.a_4[1]))) - ((double)((struct o_10278eb0_v312 *)ebp)->f_64));
        *((float *)&l_64.a_4[1]) = (float)((float)((double)((float)d14)));
        *out_ecx = (uintptr_t)(&l_40);
        *out_edx = (uintptr_t)(&l_64);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-152) SqQuatMul_RotateVec(0u, (*out_edx), (*out_esi), (struct o_100be760_v3108 *)(*out_esi), (struct o_1004e360_1 *)(&l_64), &l_40, (struct o_1004e360_1 *)(&l_64), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    E_10278fad:;
        ebp = *(uint32_t *)&l_6c;
    }
E_10278fb4:;
    if (((struct o_10278eb0_v327 *)edi)->f_68 == 0)
    {
        eax = ((struct o_10278eb0_v327 *)edi)->f_68;
    }
    else
    {
        eax = ((struct o_10278eb0_v327 *)edi)->f_68;
    E_10278fbb:;
        l_80.f_0 = (uintptr_t)(&l_30);
        l_84.f_0 = (uintptr_t)(&l_58);
        l_88.f_0 = eax;
        l_8c.f_0 = (uintptr_t)((struct o_10278eb0_v331 *)esi);
        *out_ecx = (uintptr_t)(&l_30);
        *out_edx = (uintptr_t)(&l_58);
        ((XI_AT(-144) SqBoneTransform_ComputeTransform(&l_30, (struct o_1027cd50_1 *)((struct o_10278eb0_v331 *)esi), (struct o_1024e000_v146 *)eax, (uintptr_t)(&l_58), 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    E_10278fcc:;
        l_90.f_0 = (uintptr_t)(&l_30);
        SqQuatMul_NegateInPlace((struct o_1004e360_1 *)(&l_30));
    E_10278fd6:;
        d19 = xi_fr(pnx_fcw, ((double)l_64.f_0) - ((double)l_58.f_0));
        l_94.f_0 = (uintptr_t)(&l_64);
        l_98.f_0 = (uintptr_t)(&l_30);
        l_9c.f_0 = (uintptr_t)(&l_64);
        l_64.f_0 = (float)((float)((double)((float)d19)));
        d20 = xi_fr(pnx_fcw, ((double)(*((float *)&l_64.a_4[0]))) - ((double)l_54.f_0));
        *((float *)&l_64.a_4[0]) = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, ((double)(*((float *)&l_64.a_4[1]))) - ((double)l_50.f_0));
        *((float *)&l_64.a_4[1]) = (float)((float)((double)((float)d21)));
        *out_eax = (uintptr_t)(&l_64);
        *out_ecx = (uintptr_t)(&l_64);
        *out_edx = (uintptr_t)(&l_30);
        {
            pnx_callee_eax = (*out_eax);
            t22 = ((XI_AT(-160) SqQuatMul_RotateVec(0u, (*out_edx), (*out_esi), (struct o_100be760_v3108 *)(*out_esi), (struct o_1004e360_1 *)(&l_64), &l_30, (struct o_1004e360_1 *)(&l_64), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_1027900e:;
    }
E_10279011:;
    d25 = xi_fr(pnx_fcw, atan2((double)l_64.f_0, (double)(*((float *)&l_64.a_4[1]))));
    l_6c = (float)((float)((double)((float)d25)));
    d26 = (double)xi_as_f32((uint32_t)arg5);
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1027902f:;
        *(uint32_t *)&l_6c = (uint32_t)arg5;
        ecx = arg5;
    }
E_1027903a:;
    d27 = (double)l_6c;
    d28 = -((double)xi_as_f32((uint32_t)arg5));
    if (!(d27 < d28))
    {
        x0 = -((double)xi_as_f32((uint32_t)arg5));
    E_10279056:;
        loc_6c_f = (double)l_6c;
    }
    else
    {
        x0 = -((double)xi_as_f32((uint32_t)arg5));
    E_10279050:;
        l_6c = (float)((float)((double)((float)x0)));
        loc_6c_f = (double)((float)x0);
    }
E_10279058:;
    if (((struct o_1003ba20_v296 *)edi)->f_64 != 0u)
    {
        edi = ((struct o_1003ba20_v296 *)edi)->f_64;
    E_1027905f:;
        l_80.f_0 = (uint32_t)cow_f2bits(loc_6c_f);
        l_84.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        t29 = SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_20), xi_as_f32(cow_f2bits(loc_6c_f)), pnx_st, pnx_top, pnx_fcw);
        eax = t29;
    E_1027906e:;
        l_88.f_0 = (uint32_t)((uint32_t)edi + 0x68u);
        l_8c.f_0 = (uintptr_t)(&l_20);
        l_90.f_0 = (uintptr_t)(&l_40);
        *out_ecx = (uintptr_t)(&l_20);
        *out_edx = (uintptr_t)(&l_40);
        SqQuatMul_Mul((uintptr_t)(&l_40), (struct o_1005ed30_2 *)(&l_20), (uint32_t)edi + 0x68u, pnx_st, pnx_top, pnx_fcw);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
        edi = (uint32_t)edi + 0x68u;
    E_10279081:;
        l_94.f_0 = (uintptr_t)(&l_40);
        l_98.f_0 = edi;
        *out_edx = edx;
        vec4_copy((struct o_1000f790_1 *)edi, (struct o_1000f790_1 *)(&l_40));
        t32 = (*out_edx);
        edx = t32;
    E_1027908c:;
    }
E_1027908f:;
    t33 = ((struct o_10278eb0_v390 *)esi)->f_1c;
    t33->f_68 = ebx;
    ecx = (uintptr_t)t33;
L_1027909c:;
E_1027909c:;
    t35 = l_68.f_0 + 1u;
    l_68.f_0 = t35;
    loc_68 = t35;
L_102790a0:;
E_102790a0:;
    *(uint32_t *)&l_6c = (uint32_t)((uint32_t)ebp + 1u);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_44))
    {
        eax = arg1->f_44;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
        loc_7c = l_7c.f_0;
        loc_6c = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_10278ed1;
    }
E_102790b0:;
    *out_ebx = l_70.f_0;
    *out_esi = l_78.f_0;
    *out_edi = l_7c.f_0;
    *out_ebp = l_74.f_0;
    return;
L_102790b8:;
E_102790b8:;
    t34 = ((struct o_10005a40_v7194 *)esi)->f_28;
    l_80.f_0 = t34;
    l_84.f_0 = arg3;
    l_88.f_0 = (uintptr_t)(&g_103b3c30);
    *out_ebx = ebx;
    {
        l_84.f_0 = arg3;
        sq_debug_printf(-140, (uintptr_t)(&g_103b3c30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3c30));
    }
E_102790c7:;
    loc_70 = l_70.f_0;
    loc_74 = l_74.f_0;
    loc_78 = l_78.f_0;
    loc_7c = l_7c.f_0;
L_102790ca:;
E_102790ca:;
    *out_ebx = loc_70;
    *out_esi = loc_78;
    *out_edi = loc_7c;
    *out_ebp = loc_74;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelLookAt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a18) sqmdModelLookAt(((a0) == 0x10278ed1u ? 1u : (a0) == 0x10278ed8u ? 2u : (a0) == 0x10278ee9u ? 3u : (a0) == 0x10278efcu ? 4u : (a0) == 0x10278f0bu ? 5u : (a0) == 0x10278f14u ? 6u : (a0) == 0x10278f3fu ? 7u : (a0) == 0x10278f56u ? 8u : (a0) == 0x10278f5du ? 9u : (a0) == 0x10278f6eu ? 10u : (a0) == 0x10278f78u ? 11u : (a0) == 0x10278fadu ? 12u : (a0) == 0x10278fb4u ? 13u : (a0) == 0x10278fbbu ? 14u : (a0) == 0x10278fccu ? 15u : (a0) == 0x10278fd6u ? 16u : (a0) == 0x1027900eu ? 17u : (a0) == 0x10279011u ? 18u : (a0) == 0x1027902fu ? 19u : (a0) == 0x1027903au ? 20u : (a0) == 0x10279050u ? 21u : (a0) == 0x10279056u ? 22u : (a0) == 0x10279058u ? 23u : (a0) == 0x1027905fu ? 24u : (a0) == 0x1027906eu ? 25u : (a0) == 0x10279081u ? 26u : (a0) == 0x1027908cu ? 27u : (a0) == 0x1027908fu ? 28u : (a0) == 0x1027909cu ? 29u : (a0) == 0x102790a0u ? 30u : (a0) == 0x102790b0u ? 31u : (a0) == 0x102790b8u ? 32u : (a0) == 0x102790c7u ? 33u : (a0) == 0x102790cau ? 34u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10278010_v1125 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
