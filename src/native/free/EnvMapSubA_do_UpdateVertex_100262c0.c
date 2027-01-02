/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100262c0 */
#define XI_TYPED
#include "EnvMapSubA_do_UpdateVertex_100262c0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzCloth_UpdateVertex_10027ae0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t EnvMapSubA_do_UpdateVertex(uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    uint32_t l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6653 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    double d10;
    double d11;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_70;
    uint32_t t1;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_74.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    l_78.f_0 = (uintptr_t)(&l_6c);
    l_6c.f_0 = 0x3f800000u;
    l_68.f_0 = 0x3f800000u;
    l_64.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_6c);
    *out_edx = t1;
    KzCloth_UpdateVertex((struct o_10003890_v407 *)(&l_40), (struct o_1000f790_1 *)(&l_6c));
    t2 = 0u;
    t3 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_40);
    l_7c.f_0 = 0x100u;
    t4 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), &reg_ecx, out_edx);
    l_5c.f_0 = 0u;
    l_4c.f_0 = 0u;
    l_54.f_0 = 0xffffffffu;
    l_44.f_0 = 0xffffffffu;
    *(uint32_t *)&l_60.f_0 = 0xc1000000u;
    *(uint32_t *)&l_50.f_0 = 0x41000000u;
    l_70 = 0u;
    esi = 0u;
    loc_70 = 0u;
L_10026339:;
    l_78.f_0 = 0x42u;
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_70)) - ((double)g_1032a40c)));
    l_58.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_70)) - ((double)g_1032a40c)));
    l_48.f_0 = (float)((float)d6);
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t7;
    *out_eax = t7;
    t8 = XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)0x42u);
    l_78.f_0 = 0x10u;
    l_7c.f_0 = (uintptr_t)(&l_60);
    l_80.f_0 = 1u;
    l_84.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_60);
    (XI_AT(-136) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_60), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t9 = (*out_edx);
    l_70 = (uint32_t)(esi + 1u);
    if (((int32_t)(esi + 1u)) < 17)
    {
        loc_70 = esi + 1u;
        esi = esi + 1u;
        goto L_10026339;
    }
    edx = t9;
    *(uint32_t *)&l_58.f_0 = 0xc1000000u;
    *(uint32_t *)&l_48.f_0 = 0x41000000u;
    l_70 = 0u;
    esi = 0u;
    loc_70 = 0u;
L_10026395:;
    l_78.f_0 = 0x42u;
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_70)) - ((double)g_1032a40c)));
    l_60.f_0 = (float)((float)d10);
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_70)) - ((double)g_1032a40c)));
    l_50.f_0 = (float)((float)d11);
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t12;
    *out_eax = t12;
    t13 = XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)0x42u);
    l_78.f_0 = 0x10u;
    l_7c.f_0 = (uintptr_t)(&l_60);
    l_80.f_0 = 1u;
    l_84.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_60);
    t14 = (XI_AT(-136) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_60), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t15 = (*out_edx);
    l_70 = (uint32_t)(esi + 1u);
    if (((int32_t)(esi + 1u)) < 17)
    {
        edx = t15;
        loc_70 = esi + 1u;
        esi = esi + 1u;
        goto L_10026395;
    }
    eax = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t16 = 0u;
    t17 = (*out_edx);
    *out_esi = l_74.f_0;
    *out_edx = t17;
    return t16;
}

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
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMapSubA_do_UpdateVertex(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) EnvMapSubA_do_UpdateVertex((a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
