/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bb90 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000bb90_1000bb90.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000bb90(struct o_1000bb90_0 *self, struct o_10002130_13 *arg1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    struct o_1000bb90_v19 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1000bb90_v19 *t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_1000bb90_v19 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1000bb90_v19 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_1000bb90_v19 *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_1000bb90_v19 *t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (!(g_10456560 & 1u))
    {
        eax = (in_eax & 0xffffff00u) | g_10456560;
        g_10456560 = (uint8_t)((uint8_t)(eax | 1u));
        t1 = arg1->f_0;
        g_10456678 = (float)((float)((double)((int32_t)t1)));
        t2 = arg1->f_4;
        g_10456680 = 0u;
        g_10456684 = 0x3f800000u;
        g_10456688 = 0x80808080u;
        g_1045668c = 0u;
        g_1045667c = (float)((float)((double)((int32_t)t2)));
        g_10456690 = 0u;
        t3 = arg1->f_8;
        g_10456694 = (float)((float)((double)((int32_t)t3)));
        t4 = arg1->f_4;
        g_1045669c = 0u;
        g_104566a0 = 0x3f800000u;
        g_104566a4 = 0x80808080u;
        g_104566a8 = 0x3f800000u;
        g_10456698 = (float)((float)((double)((int32_t)t4)));
        g_104566ac = 0u;
        t5 = arg1->f_0;
        g_104566b0 = (float)((float)((double)((int32_t)t5)));
        t6 = arg1->f_c;
        g_104566b8 = 0u;
        g_104566bc = 0x3f800000u;
        g_104566c0 = 0x80808080u;
        g_104566c4 = 0u;
        g_104566b4 = (float)((float)((double)((int32_t)t6)));
        g_104566c8 = 0x3f800000u;
        t7 = arg1->f_8;
        g_104566cc = (float)((float)((double)((int32_t)t7)));
        t8 = arg1->f_c;
        g_104566d4 = 0u;
        g_104566d8 = 0x3f800000u;
        g_104566dc = 0x80808080u;
        g_104566e0 = 0x3f800000u;
        g_104566d0 = (float)((float)((double)((int32_t)t8)));
        g_104566e4 = 0x3f800000u;
    }
    if (g_104566e8 != 0)
    {
        ecx = g_104566e8;
        t9 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)ecx);
        if (((uint8_t)t9) != 0u)
        {
            if (self->f_82c != 0)
            {
                ecx = self->f_82c;
                t10 = self->f_c;
                *out_edx = t10->f_0;
                t11 = t10->f_0;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t11)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)ecx);
                t12 = (*out_edx);
                t13 = self->f_c;
                t14 = t13->f_0;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t14)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)0x144u);
                t15 = (uint32_t)(*out_ecx);
                t16 = self->f_c;
                *out_edx = t16->f_0;
                t17 = t16->f_0;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t17)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)7u, (uintptr_t)0u);
                t18 = (*out_edx);
                t19 = self->f_c;
                *out_edx = t18;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t19->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t19->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0xeu, (uintptr_t)0u);
                t20 = (*out_edx);
                (XI_AT(-24) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&g_10456678), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t21 = (uint32_t)(*out_ecx);
                t22 = self->f_c;
                *out_edx = t22->f_0;
                t23 = t22->f_0;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t23)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)7u, (uintptr_t)1u);
                t24 = (uint32_t)(*out_ecx);
                t25 = (*out_edx);
                t26 = self->f_c;
                XI_CALL_AT(-4, (uintptr_t)((struct o_1000bb90_v21 *)t26->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0xeu, (uintptr_t)1u);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000bb90(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KO_MapLocation_fn_1000bb90((struct o_1000bb90_0 *)(uintptr_t)(a0), (struct o_10002130_13 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
