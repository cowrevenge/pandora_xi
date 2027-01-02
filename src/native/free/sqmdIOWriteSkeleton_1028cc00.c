/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028cc00 */
#define XI_TYPED
#include "sqmdIOWriteSkeleton_1028cc00.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdIOFindShapeForSkin_1028ce40.h"
#include "sqmdIOFindSkeletonForSkin_1028ced0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"
#include "sqmdModel_GetShaderName_10279b40.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdIOWriteSkeleton(uint32_t pnx_entry, void *self, struct o_1028cc00_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_n23005 l_50;
    struct o_n23005 l_48;
    struct o_n23005 l_40;
    struct o_n23005 l_38;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_20;
    uintptr_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t al_m14;
    uintptr_t al_m18;
    uintptr_t al_m20;
    uintptr_t al_m24;
    uintptr_t al_m28;
    uintptr_t al_mc;
    double d21;
    double d22;
    double d23;
    double d27;
    double d28;
    double d29;
    double d30;
    double d34;
    double d35;
    double d36;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_1028cc00_v109 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_1028cc00_v195 *t17;
    uint32_t t18;
    uint32_t t19;
    struct o_1028cc00_2 *t2;
    uintptr_t t20;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_1028cc00_v297 *t48;
    struct o_1028cc00_2 *t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1028cc1a;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1028cc28;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m28 = l_30.f_0;
            al_m24 = l_2c.f_0;
            al_m20 = l_28.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            loc_4 = l_4.f_0;
            goto E_1028cc2b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028cc46;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028cc4c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028cc57;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_1028cc9f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_1028cd20;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028cd33;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_mc = l_14.f_0;
            goto E_1028cd94;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_mc = l_14.f_0;
            goto E_1028cda9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028ce09;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028ce10;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028ce17;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m14 = l_1c;
            goto E_1028ce26;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            al_m28 = l_30.f_0;
            al_m24 = l_2c.f_0;
            al_m20 = l_28.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            loc_4 = l_4.f_0;
            goto E_1028ce36;
        default:
            break;
    }
E_1028cc00:;
    l_4.f_0 = in_ebp;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (arg1->f_44 == 0)
    {
        loc_4 = in_ebp;
        al_m20 = in_ebx;
        al_m24 = in_esi;
        al_m28 = in_edi;
    }
    else
    {
        eax = arg1->f_44;
    E_1028cc1a:;
        l_20.f_0 = 0u;
        if (((int32_t)eax) <= 0)
        {
            loc_4 = in_ebp;
            al_m20 = in_ebx;
            al_m24 = in_esi;
            al_m28 = in_edi;
        }
        else
        {
        E_1028cc28:;
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = 0u;
            loc_4 = in_ebp;
            al_m20 = in_ebx;
            al_m24 = in_esi;
            al_m28 = in_edi;
            al_m18 = 0u;
        L_1028cc2b:;
        E_1028cc2b:;
            *(&l_38.f_4) = ebx;
            l_38.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = ((XI_AT(-60) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, ebx, out_eax, out_ecx, out_edx)), ((struct o_1028cc00_v109 *)(*out_eax)));
            t2 = ((struct o_1028cc00_2 *)(*out_ecx));
            t3 = (*out_edx);
            l_1c = (uintptr_t)t1;
            if (((int32_t)t1->f_0) > 1376257)
            {
                eax = t1->f_0;
                ecx = (uintptr_t)t2;
                edx = t3;
                goto L_1028ce09;
            }
            eax = t1->f_0;
            ecx = (uintptr_t)t2;
            edx = t3;
            zf = t1->f_0 == 0x150001u;
            al_m14 = (uintptr_t)t1;
        E_1028cc46:;
            if (zf)
            {
                goto L_1028cd33;
            }
        E_1028cc4c:;
            if (eax != 0xb0001u)
            {
                goto L_1028ce17;
            }
        E_1028cc57:;
            *(&l_38.f_4) = (uintptr_t)(&g_103ba22c);
            l_38.f_0 = arg2;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t4 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103ba22c), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba22c)));
            t5 = (uint32_t)(*out_ecx);
            t6 = (*out_edx);
            *(&l_40.f_4) = ebx;
            l_40.f_0 = (uintptr_t)arg1;
            *out_ecx = t5;
            *out_edx = t6;
            t7 = (sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, ebx, 0u, out_eax, out_ecx, out_edx), (*out_eax));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *(&l_48.f_4) = t7;
            l_48.f_0 = (uintptr_t)(&g_103ba21c);
            *(&l_50.f_4) = arg2;
            *out_ebx = ebx;
            *out_ecx = t8;
            t10 = ((uint32_t)fn_10314d95(-80, (*out_ecx), arg2, (uintptr_t)(&g_103ba21c), ebx, 0u, t9, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba21c)));
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            l_50.f_0 = ebx;
            l_54.f_0 = 2u;
            l_58.f_0 = (uintptr_t)arg1;
            *out_ecx = t11;
            *out_edx = t12;
            t13 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)arg1, 2u, ebx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            l_5c.f_0 = t13;
            l_60.f_0 = (uintptr_t)(&g_103ba214);
            l_64.f_0 = arg2;
            *out_ebx = ebx;
            *out_eax = fn_10314d95(-104, (*out_ecx), arg2, (uintptr_t)(&g_103ba214), ebx, 0u, t15, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba214));
            t16 = (uint32_t)(*out_edx);
            if (((struct o_1028cc00_v297 *)l_1c)->f_1c->f_68 == 0)
            {
                eax = (uintptr_t)((struct o_1028cc00_v297 *)l_1c)->f_1c->f_68;
                ecx = (uintptr_t)((struct o_1028cc00_v297 *)l_1c)->f_1c;
                edx = t16;
            }
            else
            {
                eax = (uintptr_t)((struct o_1028cc00_v297 *)l_1c)->f_1c->f_68;
                ecx = (uintptr_t)((struct o_1028cc00_v297 *)l_1c)->f_1c;
                edx = t16;
            E_1028cc9f:;
                *(&l_38.f_4) = (uintptr_t)(&g_103ba208);
                l_38.f_0 = arg2;
                *out_ebx = (uintptr_t)((struct o_1028be30_v53 *)eax)->f_64;
                *out_eax = eax;
                *out_ecx = ecx;
                t17 = ((struct o_1028be30_v53 *)eax)->f_64;
                t18 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103ba208), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba208)));
                t19 = (uint32_t)(*out_ecx);
                t20 = (*out_edx);
                d21 = (double)t17->f_64;
                *(double *)((unsigned char *)&l_38) = (double)d21;
                d22 = (double)t17->f_60;
                *(double *)((unsigned char *)&l_40) = (double)d22;
                d23 = (double)t17->f_5c;
                *(double *)((unsigned char *)&l_48) = (double)d23;
                *(&l_50.f_4) = (uintptr_t)(&g_103ba1ec);
                l_50.f_0 = arg2;
                *out_ebx = (uintptr_t)t17;
                *out_ecx = t19;
                t24 = ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba1ec), ebx, 0u, t20, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba1ec)));
                t25 = (uint32_t)(*out_ecx);
                t26 = (*out_edx);
                d27 = (double)t17->f_74;
                *(double *)((unsigned char *)&l_38) = (double)d27;
                d28 = (double)t17->f_70;
                *(double *)((unsigned char *)&l_40) = (double)d28;
                d29 = (double)t17->f_6c;
                *(double *)((unsigned char *)&l_48) = (double)d29;
                d30 = (double)t17->f_68;
                *(double *)((unsigned char *)&l_50) = (double)d30;
                l_54.f_0 = (uintptr_t)(&g_103ba1d0);
                l_58.f_0 = arg2;
                *out_ebx = (uintptr_t)t17;
                *out_ecx = t25;
                t31 = ((uint32_t)fn_10314d95(-92, (*out_ecx), arg2, (uintptr_t)(&g_103ba1d0), ebx, 0u, t26, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba1d0)));
                t32 = (uint32_t)(*out_ecx);
                t33 = (*out_edx);
                d34 = (double)t17->f_80;
                *(double *)((unsigned char *)&l_38) = (double)d34;
                d35 = (double)t17->f_7c;
                *(double *)((unsigned char *)&l_40) = (double)d35;
                d36 = (double)t17->f_78;
                *(double *)((unsigned char *)&l_48) = (double)d36;
                *(&l_50.f_4) = (uintptr_t)(&g_103ba1b8);
                l_50.f_0 = arg2;
                *out_ebx = (uintptr_t)t17;
                *out_ecx = t32;
                t37 = ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba1b8), ebx, 0u, t33, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba1b8)));
                t38 = (uint32_t)(*out_ecx);
                t39 = (uint32_t)(*out_edx);
                eax = t37;
                ecx = t38;
                edx = t39;
                ebx = l_20.f_0;
            }
        E_1028cd20:;
            *(&l_38.f_4) = (uintptr_t)(&g_103b3238);
            l_38.f_0 = arg2;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_eax = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
            t40 = (uint32_t)(*out_ecx);
            t41 = (*out_edx);
            ecx = t40;
            edx = t41;
        L_1028ce26:;
        E_1028ce26:;
            l_20.f_0 = (uint32_t)((uint32_t)ebx + 1u);
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_44))
            {
                eax = arg1->f_44;
                loc_4 = l_4.f_0;
                al_m20 = l_28.f_0;
                al_m24 = l_2c.f_0;
                al_m28 = l_30.f_0;
                al_m18 = (uint32_t)ebx + 1u;
                ebx = (uint32_t)ebx + 1u;
                goto L_1028cc2b;
            }
            loc_4 = l_4.f_0;
            al_m20 = l_28.f_0;
            al_m24 = l_2c.f_0;
            al_m28 = l_30.f_0;
        }
    }
E_1028ce36:;
    *out_ebx = al_m20;
    *out_esi = al_m24;
    *out_edi = al_m28;
    *out_ebp = loc_4;
    return;
L_1028cd33:;
E_1028cd33:;
    *(&l_38.f_4) = ebx;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t42 = (XI_AT(-60) sqmdIOFindShapeForSkin(((void *)(*out_ecx)), (struct o_10279fd0_1 *)arg1, ebx, edx, out_eax, out_ecx, out_edx));
    t43 = (*out_ecx);
    t44 = l_20.f_0;
    *(&l_40.f_4) = t44;
    l_40.f_0 = 2u;
    *(&l_48.f_4) = (uintptr_t)arg1;
    *out_ecx = t43;
    *out_edx = t44;
    t45 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)arg1, 2u, t44);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    l_48.f_0 = t42;
    *(&l_50.f_4) = (uintptr_t)arg1;
    l_10.f_0 = t45;
    *out_ecx = t46;
    *out_edx = t47;
    t48 = (SqmdModel_GetItemNameKind3((uintptr_t)arg1, t42, 0u, out_eax, out_ecx, out_edx), ((struct o_1028cc00_v297 *)(*out_eax)));
    t49 = ((struct o_1028cc00_2 *)(*out_ecx));
    t50 = (*out_edx);
    l_50.f_0 = t42;
    l_54.f_0 = 3u;
    l_58.f_0 = (uintptr_t)arg1;
    l_1c = (uintptr_t)t48;
    *out_ecx = (uintptr_t)t49;
    *out_edx = t50;
    t51 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)arg1, 3u, t42);
    t52 = (uintptr_t)((struct o_1028cc00_2 *)(*out_ecx));
    t53 = (*out_edx);
    l_c.f_0 = t51;
    t54 = l_20.f_0;
    l_5c.f_0 = t54;
    l_60.f_0 = (uintptr_t)arg1;
    *out_eax = t54;
    t55 = (XI_AT(-100) sqmdIOFindSkeletonForSkin((void *)((struct o_1028cc00_2 *)(*out_ecx)), (struct o_10278010_v1125 *)arg1, t54, edx, out_eax, out_ecx, out_edx));
    l_18.f_0 = t55;
    t56 = arg1->f_98[(int32_t)((uint32_t)t42)];
    l_64.f_0 = t56;
    l_68.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)arg1->f_98;
    *out_edx = t56;
    t57 = (uintptr_t)arg1->f_98;
    t58 = (sqmdModel_GetShaderName((uintptr_t)arg1, t56, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_14.f_0 = t58;
    if (g_109a2794 == 0u)
    {
        ecx = t59;
        edx = t60;
        ebx = t42;
        al_mc = t58;
    }
    else
    {
        eax = ((uint32_t)t58 & 0xffffff00u) | g_109a2794;
        ecx = t59;
        edx = t60;
        ebx = t42;
        al_mc = t58;
    E_1028cd94:;
        *(&l_38.f_4) = (uintptr_t)(&g_103ba188);
        l_38.f_0 = arg2;
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_eax = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103ba188), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba188)));
        t61 = (*out_ecx);
        t62 = (uint32_t)(*out_edx);
        g_109a2794 = (uint8_t)0u;
        ecx = t61;
        edx = t62;
        al_mc = l_14.f_0;
    }
E_1028cda9:;
    t63 = l_1c;
    *(&l_38.f_4) = t63;
    l_38.f_0 = (uintptr_t)(&g_103ba174);
    *(&l_40.f_4) = arg2;
    *out_ebx = ebx;
    *out_eax = t63;
    t64 = ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103ba174), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba174)));
    t65 = l_18.f_0;
    l_40.f_0 = t65;
    t66 = l_14.f_0;
    *(&l_48.f_4) = t66;
    l_48.f_0 = (uintptr_t)(&g_103ba168);
    *(&l_50.f_4) = arg2;
    *out_ebx = ebx;
    *out_eax = ((uint32_t)fn_10314d95(-80, (*out_ecx), arg2, (uintptr_t)(&g_103ba168), ebx, 0u, t66, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba168)));
    t67 = (*out_edx);
    t68 = l_10.f_0;
    l_50.f_0 = t68;
    t69 = l_c.f_0;
    l_54.f_0 = t69;
    l_58.f_0 = (uintptr_t)(&g_103ba168);
    l_5c.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = t68;
    *out_ecx = t69;
    t70 = ((uint32_t)fn_10314d95(-96, (*out_ecx), arg2, (uintptr_t)(&g_103ba168), ebx, 0u, t67, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba168)));
    t71 = (uint32_t)(*out_ecx);
    t72 = (uint32_t)(*out_edx);
    l_60.f_0 = ebx;
    l_64.f_0 = arg2;
    l_68.f_0 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_ecx = t71;
    *out_edx = t72;
    t73 = (XI_AT(-108) sqmdIOWriteShadowFlags((struct o_1028cf60_0 *)arg1, arg2, ebx, 0u, 0u, 0u, edx, 0u, out_ecx));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&g_103b3238);
    l_70.f_0 = arg2;
    *out_ebx = ebx;
    *out_ecx = t74;
    *out_eax = ((uint32_t)fn_10314d95(-116, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), ebx, 0u, t75, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
    t76 = (uint32_t)(*out_ecx);
    ((uint32_t *)arg3)[(int32_t)((uint32_t)ebx)] = 1u;
    ecx = t76;
    edx = arg3;
    ebx = l_20.f_0;
    goto L_1028ce26;
L_1028ce09:;
E_1028ce09:;
    if (((int32_t)eax) < 1835010)
    {
        goto L_1028ce17;
    }
E_1028ce10:;
    if (((int32_t)eax) <= 1835011)
    {
        goto L_1028ce26;
    }
L_1028ce17:;
E_1028ce17:;
    *(&l_38.f_4) = eax;
    l_38.f_0 = (uintptr_t)(&g_103ba144);
    *(&l_40.f_4) = arg2;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_eax = ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103ba144), ebx, 0u, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba144)));
    t77 = (uint32_t)(*out_ecx);
    t78 = (*out_edx);
    ecx = t77;
    edx = t78;
    goto L_1028ce26;
}

#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_38
#undef l_4
#undef l_40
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteSkeleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqmdIOWriteSkeleton(((a0) == 0x1028cc1au ? 1u : (a0) == 0x1028cc28u ? 2u : (a0) == 0x1028cc2bu ? 3u : (a0) == 0x1028cc46u ? 4u : (a0) == 0x1028cc4cu ? 5u : (a0) == 0x1028cc57u ? 6u : (a0) == 0x1028cc9fu ? 7u : (a0) == 0x1028cd20u ? 8u : (a0) == 0x1028cd33u ? 9u : (a0) == 0x1028cd94u ? 10u : (a0) == 0x1028cda9u ? 11u : (a0) == 0x1028ce09u ? 12u : (a0) == 0x1028ce10u ? 13u : (a0) == 0x1028ce17u ? 14u : (a0) == 0x1028ce26u ? 15u : (a0) == 0x1028ce36u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1028cc00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
