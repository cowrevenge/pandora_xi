/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001dd00 */
#define XI_TYPED
#include "Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP_1001dd00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d2;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
            edx = (*out_edx);
            goto E_1001ddf2;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de08;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de20;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de38;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de50;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de68;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de80;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001de98;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001deb0;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001dec8;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001dee0;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001def8;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001df0f;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001df25;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001df3a;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1001df50;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg1)) + ((double)g_1032a344));
    l_70.f_0 = (uint32_t)arg1;
    l_6c.f_0 = arg2;
    l_54.f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg2)) + ((double)g_1032a344));
    l_50.f_0 = arg2;
    l_68.f_0 = 0x3f800000u;
    l_64.f_0 = 0x3f800000u;
    l_60.f_0 = 0x80808080u;
    l_34.f_0 = (float)((float)((double)((float)d2)));
    l_1c.f_0 = (float)((float)((double)((float)d1)));
    l_5c.f_0 = 0u;
    l_58.f_0 = 0u;
    l_18.f_0 = (float)((float)((double)((float)d2)));
    l_4c.f_0 = 0x3f800000u;
    l_48.f_0 = 0x3f800000u;
    l_44.f_0 = 0x80808080u;
    l_40.f_0 = 0x3f800000u;
    l_3c.f_0 = 0u;
    l_38.f_0 = (uint32_t)arg1;
    l_30.f_0 = 0x3f800000u;
    l_2c.f_0 = 0x3f800000u;
    l_28.f_0 = 0x80808080u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0x3f800000u;
    l_14.f_0 = 0x3f800000u;
    l_10.f_0 = 0x3f800000u;
    l_c.f_0 = 0x80808080u;
    l_8.f_0 = 0x3f800000u;
    l_4.f_0 = 0x3f800000u;
    l_74.f_0 = 0u;
    l_78.f_0 = 0xfu;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t3;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0xfu, (uintptr_t)0u);
E_1001ddf2:;
    l_74.f_0 = 0u;
    l_78.f_0 = 7u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t4;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)7u, (uintptr_t)0u);
E_1001de08:;
    l_74.f_0 = 0u;
    l_78.f_0 = 0xbu;
    l_7c.f_0 = 0u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t5;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
E_1001de20:;
    l_74.f_0 = 1u;
    l_78.f_0 = 0x10u;
    l_7c.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t6;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
E_1001de38:;
    l_74.f_0 = 1u;
    l_78.f_0 = 0x11u;
    l_7c.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t7;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
E_1001de50:;
    l_74.f_0 = 3u;
    l_78.f_0 = 0xdu;
    l_7c.f_0 = 0u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t8;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
E_1001de68:;
    l_74.f_0 = 3u;
    l_78.f_0 = 0xeu;
    l_7c.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t9;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
E_1001de80:;
    l_74.f_0 = 2u;
    l_78.f_0 = 1u;
    l_7c.f_0 = 0u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t10;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
E_1001de98:;
    l_74.f_0 = 2u;
    l_78.f_0 = 2u;
    l_7c.f_0 = 0u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t11;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
E_1001deb0:;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c.f_0 = 0u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t12;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)1u);
E_1001dec8:;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c.f_0 = 1u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t13;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
E_1001dee0:;
    l_74.f_0 = 1u;
    l_78.f_0 = 1u;
    l_7c.f_0 = 1u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t14;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
E_1001def8:;
    l_74.f_0 = 0x144u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_78.f_0 = t15;
    *out_eax = t15;
    t16 = XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)0x144u);
    eax = t16;
E_1001df0f:;
    l_74.f_0 = 0x1cu;
    l_78.f_0 = (uintptr_t)(&l_70);
    l_7c.f_0 = 2u;
    l_80.f_0 = 5u;
    *out_edx = (uintptr_t)(&l_70);
    (XI_AT(-132) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t17 = (*out_edx);
    edx = t17;
E_1001df25:;
    l_74.f_0 = 1u;
    l_78.f_0 = 0xfu;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t18;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0xfu, (uintptr_t)1u);
E_1001df3a:;
    l_74.f_0 = 1u;
    l_78.f_0 = 7u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_7c.f_0 = t19;
    XI_CALL_AT(-112, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)7u, (uintptr_t)1u);
E_1001df50:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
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
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(((a0) == 0x1001ddf2u ? 1u : (a0) == 0x1001de08u ? 2u : (a0) == 0x1001de20u ? 3u : (a0) == 0x1001de38u ? 4u : (a0) == 0x1001de50u ? 5u : (a0) == 0x1001de68u ? 6u : (a0) == 0x1001de80u ? 7u : (a0) == 0x1001de98u ? 8u : (a0) == 0x1001deb0u ? 9u : (a0) == 0x1001dec8u ? 10u : (a0) == 0x1001dee0u ? 11u : (a0) == 0x1001def8u ? 12u : (a0) == 0x1001df0fu ? 13u : (a0) == 0x1001df25u ? 14u : (a0) == 0x1001df3au ? 15u : (a0) == 0x1001df50u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
