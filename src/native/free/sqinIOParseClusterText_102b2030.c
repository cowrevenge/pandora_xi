/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2030 */
#define XI_TYPED
#include "sqinIOParseClusterText_102b2030.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "sqinClusterDestroy_102af600.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: SqinSkin_ResizeItemArray */
#ifdef XI_JUDGE32
#include "SqinSkin_ResizeItemArray_1029a350.h"
#ifdef XI_STACK
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqinSkin_ResizeItemArray(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqinSkin_ResizeItemArray(sp, ...) (SqinSkin_ResizeItemArray)(__VA_ARGS__)
#endif
/* not converted yet: fn_103170c4 */
#ifdef XI_JUDGE32
#include "fn_103170c4_103170c4.h"
#ifdef XI_STACK
#define fn_103170c4(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_103170c4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_103170c4(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_103170c4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_103170c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_103170c4(sp, ...) (fn_103170c4)(__VA_ARGS__)
#endif
void sqinIOParseClusterText(uint32_t pnx_entry, struct o_1029abf0_2 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint8_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10010020_4 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uintptr_t l_28;
    struct o_100013c0_t3 l_24;
    uint16_t l_20;
    struct o_100013c0_t3 l_1c;
    uint16_t l_18;
    uint8_t l_16;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    int64_t q14;
    int64_t q19;
    int64_t q28;
    int64_t q33;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    struct o_102b2030_v383 *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            loc_4c = l_4c.f_0;
            in_esi = l_40.f_0;
            *out_esi = l_40.f_0;
            goto E_102b20d7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_2c = l_2c.f_0;
            goto E_102b20da;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b2148;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b214d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102b2162;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b217c;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b218c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b219d;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102b21c0;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b2216;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b221b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102b2230;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b224a;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b225a;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b226b;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102b228e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102b22e9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102b22ee;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102b22f0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102b2301;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102b230d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102b231a;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102b232f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_2c = l_2c.f_0;
            goto E_102b2332;
        default:
            break;
    }
    l_8.f_0 = g_103bfb98;
    l_4.f_0 = g_103bfb9c;
    t1 = g_103bfb94;
    t2 = g_103bfb98;
    t3 = g_103bfb88;
    t4 = g_103bfbc0;
    l_20 = (uint16_t)((uint16_t)t3);
    l_c.f_0 = t1;
    l_1c.f_0 = t4;
    t5 = g_103bfb84;
    t6 = g_103bfbb8;
    l_16 = (uint8_t)g_103bfbc6;
    l_24.f_0 = t5;
    l_14.f_0 = t6;
    l_40.f_0 = in_esi;
    l_44.f_0 = (uintptr_t)(&l_38);
    l_18 = (uint16_t)g_103bfbc4;
    l_48.f_0 = (uintptr_t)(&l_c);
    l_4c.f_0 = (uintptr_t)(&g_103bfbb0);
    l_50.f_0 = arg2;
    l_10.f_0 = g_103bfbbc;
    {
        l_48.f_0 = (uintptr_t)(&l_c);
        ((uint32_t)fn_103170c4(-84, (uintptr_t)((struct o_102b1a20_28 *)(*out_ecx)), arg2, (uintptr_t)(&g_103bfbb0), (*out_ebp), (uintptr_t)(&l_c), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfbb0)));
    }
    t7 = (uint32_t)(*out_edx);
    t8 = l_38;
    l_54.f_0 = t8;
    l_58.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)arg1;
    {
        l_50.f_0 = arg2;
        ((uint32_t)SqinSkin_ResizeItemArray(-92, (uintptr_t)arg1, t8, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi)));
    }
    t9 = (*out_ecx);
    l_2c.f_0 = 0u;
    if (((int32_t)l_38) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_40 = in_esi;
    }
    else
    {
        ecx = t9;
    E_102b20d7:;
        l_44.f_0 = in_ebx;
        l_48.f_0 = in_ebp;
        l_4c.f_0 = in_edi;
        loc_40 = in_esi;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_edi;
        loc_2c = 0u;
    L_102b20da:;
    E_102b20da:;
        l_50.f_0 = (uintptr_t)(&l_28);
        l_54.f_0 = (uintptr_t)(&l_24);
        l_58.f_0 = (uintptr_t)(&g_1036ff70);
        l_5c.f_0 = arg2;
        *out_eax = (uintptr_t)(&l_24);
        {
            l_54.f_0 = (uintptr_t)(&l_24);
            t10 = ((uint32_t)fn_103170c4(-96, (*out_ecx), arg2, (uintptr_t)(&g_1036ff70), (*out_ebp), (uintptr_t)(&l_28), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_1036ff70)));
        }
        l_60.f_0 = (uintptr_t)(&a_8);
        l_64.f_0 = (uintptr_t)(&l_1c);
        l_68.f_0 = (uintptr_t)(&g_1036ff70);
        l_6c.f_0 = arg2;
        {
            l_64.f_0 = (uintptr_t)(&l_1c);
            ((uint32_t)fn_103170c4(-112, (*out_ecx), arg2, (uintptr_t)(&g_1036ff70), (*out_ebp), (uintptr_t)(&l_1c), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_1036ff70)));
        }
        t11 = (uint32_t)(*out_edx);
        l_70.f_0 = 0x2efu;
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        l_78.f_0 = (uint32_t)((uint32_t)arg2 * 4u);
        l_7c.f_0 = 1u;
        *out_eax = arg2;
        *out_edx = t11;
        {
            l_6c.f_0 = arg2;
            l_68.f_0 = (uintptr_t)(&g_1036ff70);
            l_64.f_0 = (uintptr_t)(&l_1c);
            l_60.f_0 = (uintptr_t)(&a_8);
            l_5c.f_0 = arg2;
            pnx_callee_eax = (*out_eax);
            t12 = ((uint32_t)sqMemPoolAlloc(-128, 0x0u, 0x2efu, 1u, (uint32_t)arg2 * 4u, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (uint32_t)(*out_edx);
        q14 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)arg2);
        t15 = (uint32_t)(((int32_t)cow_qhi(q14)) >> 5u);
        l_34.f_0 = t12;
        if (((int32_t)(t15 + (t15 >> 0x1fu))) <= 0)
        {
            ebp = 0u;
            loc_34 = t12;
            goto L_102b217c;
        }
        eax = t15 >> 0x1fu;
        edx = t15 + (t15 >> 0x1fu);
        ebp = 0u;
        edi = t12;
        loc_34 = t12;
    L_102b2148:;
    E_102b2148:;
        ecx = arg2;
        ebx = 0x64u;
    L_102b214d:;
    E_102b214d:;
        l_50.f_0 = edi;
        l_54.f_0 = (uintptr_t)(&g_103ba458);
        l_58.f_0 = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_50.f_0 = edi;
            t16 = ((uint32_t)fn_103170c4(-92, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), (*out_ebp), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458)));
        }
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        if (ebx != 1u)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 4u;
            loc_34 = l_34.f_0;
            goto L_102b214d;
        }
        edx = t18;
        edi = (uint32_t)edi + 4u;
    E_102b2162:;
        q19 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)arg2);
        t20 = (uint32_t)(((int32_t)cow_qhi(q19)) >> 5u);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)(t20 + (t20 >> 0x1fu))))
        {
            eax = t20 >> 0x1fu;
            edx = t20 + (t20 >> 0x1fu);
            ebp = (uint32_t)ebp + 1u;
            loc_34 = l_34.f_0;
            goto L_102b2148;
        }
        ebp = (uint32_t)ebp + 1u;
        loc_34 = l_34.f_0;
    L_102b217c:;
    E_102b217c:;
        t21 = xi_divs((uint32_t)arg2, 0x64u);
        t22 = xi_mods((uint32_t)arg2, 0x64u);
        if (((int32_t)t22) > 0)
        {
            edx = t22;
        E_102b218c:;
            eax = loc_34;
            ebx = 0u;
            edi = ((uint32_t)ebp * 0x190u) + loc_34;
        L_102b219d:;
        E_102b219d:;
            l_50.f_0 = edi;
            l_54.f_0 = (uintptr_t)(&g_103ba458);
            l_58.f_0 = arg2;
            {
                l_50.f_0 = edi;
                ((uint32_t)fn_103170c4(-92, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), (*out_ebp), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458)));
            }
            t23 = xi_divs((uint32_t)arg2, 0x64u);
            t24 = xi_mods((uint32_t)arg2, 0x64u);
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t24))
            {
                eax = t23;
                edx = t24;
                ebx = (uint32_t)ebx + 1u;
                edi = (uint32_t)edi + 4u;
                loc_34 = l_34.f_0;
                goto L_102b219d;
            }
            loc_34 = l_34.f_0;
        }
    E_102b21c0:;
        l_50.f_0 = (uintptr_t)(&a_8);
        l_54.f_0 = (uintptr_t)(&l_14);
        l_58.f_0 = (uintptr_t)(&g_1036ff70);
        l_5c.f_0 = arg2;
        *out_eax = (uintptr_t)(&l_14);
        {
            l_54.f_0 = (uintptr_t)(&l_14);
            t25 = ((uint32_t)fn_103170c4(-96, (*out_ecx), arg2, (uintptr_t)(&g_1036ff70), (*out_ebp), (uintptr_t)(&a_8), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_1036ff70)));
        }
        l_60.f_0 = 0x2fbu;
        l_64.f_0 = (uintptr_t)(&g_103bf904);
        l_68.f_0 = (uint32_t)((uint32_t)arg2 * 4u);
        l_6c.f_0 = 1u;
        *out_edx = (uint32_t)arg2 * 4u;
        {
            l_5c.f_0 = arg2;
            l_58.f_0 = (uintptr_t)(&g_1036ff70);
            l_54.f_0 = (uintptr_t)(&l_14);
            l_50.f_0 = (uintptr_t)(&a_8);
            l_4c.f_0 = l_4c.f_0;
            pnx_callee_eax = (*out_eax);
            t26 = ((uint32_t)sqMemPoolAlloc(-112, 0x0u, 0x2fbu, 1u, (uint32_t)arg2 * 4u, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t27 = (uint32_t)(*out_edx);
        q28 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)arg2);
        t29 = (uint32_t)(((int32_t)cow_qhi(q28)) >> 5u);
        l_30.f_0 = t26;
        if (((int32_t)(t29 + (t29 >> 0x1fu))) <= 0)
        {
            ebp = 0u;
            loc_30 = t26;
            goto L_102b224a;
        }
        eax = t29 >> 0x1fu;
        edx = t29 + (t29 >> 0x1fu);
        ebp = 0u;
        edi = t26;
        loc_30 = t26;
    L_102b2216:;
    E_102b2216:;
        ecx = arg2;
        ebx = 0x64u;
    L_102b221b:;
    E_102b221b:;
        l_50.f_0 = edi;
        l_54.f_0 = (uintptr_t)(&g_103bf9bc);
        l_58.f_0 = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_50.f_0 = edi;
            t30 = ((uint32_t)fn_103170c4(-92, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), (*out_ebp), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc)));
        }
        t31 = (*out_ecx);
        t32 = (uint32_t)(*out_edx);
        if (ebx != 1u)
        {
            eax = t30;
            ecx = t31;
            edx = t32;
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 4u;
            loc_30 = l_30.f_0;
            goto L_102b221b;
        }
        edx = t32;
        edi = (uint32_t)edi + 4u;
    E_102b2230:;
        q33 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)arg2);
        t34 = (uint32_t)(((int32_t)cow_qhi(q33)) >> 5u);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)(t34 + (t34 >> 0x1fu))))
        {
            eax = t34 >> 0x1fu;
            edx = t34 + (t34 >> 0x1fu);
            ebp = (uint32_t)ebp + 1u;
            loc_30 = l_30.f_0;
            goto L_102b2216;
        }
        ebp = (uint32_t)ebp + 1u;
        loc_30 = l_30.f_0;
    L_102b224a:;
    E_102b224a:;
        t35 = xi_divs((uint32_t)arg2, 0x64u);
        t36 = xi_mods((uint32_t)arg2, 0x64u);
        if (((int32_t)t36) <= 0)
        {
            eax = t35;
            edx = t36;
        }
        else
        {
            edx = t36;
        E_102b225a:;
            eax = loc_30;
            ebx = 0u;
            edi = ((uint32_t)ebp * 0x190u) + loc_30;
        L_102b226b:;
        E_102b226b:;
            l_50.f_0 = edi;
            l_54.f_0 = (uintptr_t)(&g_103bf9bc);
            l_58.f_0 = arg2;
            {
                l_50.f_0 = edi;
                ((uint32_t)fn_103170c4(-92, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), (*out_ebp), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc)));
            }
            t37 = xi_divs((uint32_t)arg2, 0x64u);
            t38 = xi_mods((uint32_t)arg2, 0x64u);
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t38))
            {
                eax = t37;
                edx = t38;
                ebx = (uint32_t)ebx + 1u;
                edi = (uint32_t)edi + 4u;
                loc_30 = l_30.f_0;
                goto L_102b226b;
            }
            eax = t37;
            edx = t38;
            loc_30 = l_30.f_0;
        }
    E_102b228e:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t39 = ((XI_AT(-80) sqinClusterNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b2030_v383 *)pnx_callee_eax));
        }
        l_3c = (uintptr_t)t39;
        t40 = l_34.f_0;
        t39->f_50 = arg2;
        t39->a_0[12] = t40;
        t41 = l_30.f_0;
        t39->a_0[14] = t41;
        t39->a_0[15] = 0u;
        t42 = l_28;
        l_50.f_0 = t42;
        l_54.f_0 = (uintptr_t)arg1;
        *out_eax = t41;
        *out_edx = t42;
        {
            pnx_callee_eax = (*out_eax);
            t43 = (sqskSkeleton_GetNodeByIndex((struct o_1029a440_0 *)arg1, t42, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t44 = (*out_edx);
        ((struct o_n18824 *)l_3c)->f_9c = t43;
        if (((struct o_n18824 *)l_3c)->f_9c == 0)
        {
            ecx = l_3c;
            edx = t44;
        E_102b22ee:;
            eax = 0u;
        }
        else
        {
            eax = ((struct o_n18824 *)l_3c)->f_9c;
            ecx = l_3c;
            edx = t44;
        E_102b22e9:;
            eax = (uint32_t)eax + 0x24u;
        }
    E_102b22f0:;
        ((struct o_102b1a20_v1845 *)ecx)->f_58 = eax;
        if (((struct o_n18824 *)l_3c)->f_9c == 0)
        {
            eax = l_3c;
            ecx = ((struct o_n18824 *)l_3c)->f_9c;
        E_102b230d:;
            l_50.f_0 = (uintptr_t)(&l_3c);
            {
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-84) sqinClusterDestroy((struct o_10004ed0_0 *)(&l_3c), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
        else
        {
            eax = l_3c;
            ecx = ((struct o_n18824 *)l_3c)->f_9c;
        E_102b2301:;
            l_50.f_0 = eax;
            l_54.f_0 = (uintptr_t)arg1;
            {
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                l_44.f_0 = l_44.f_0;
                pnx_callee_eax = eax;
                ((XI_AT(-88) SqinSkinAppend_Append((struct o_1029a3a0_0 *)arg1, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
    E_102b231a:;
        t45 = l_2c.f_0 + 1u;
        t46 = l_2c.f_0;
        l_2c.f_0 = t45;
        if (((int32_t)(t46 + 1u)) < ((int32_t)l_38))
        {
            ecx = l_38;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_2c = t45;
            goto L_102b20da;
        }
    E_102b232f:;
        ebx = l_44.f_0;
        ebp = l_48.f_0;
        edi = l_4c.f_0;
        loc_40 = l_40.f_0;
    }
E_102b2332:;
    *out_ebx = ebx;
    *out_esi = loc_40;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef sqMemPoolAlloc
#undef SqinSkin_ResizeItemArray
#undef fn_103170c4
#undef a_8
#undef l_10
#undef l_14
#undef l_16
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOParseClusterText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqinIOParseClusterText(((a0) == 0x102b20d7u ? 1u : (a0) == 0x102b20dau ? 2u : (a0) == 0x102b2148u ? 3u : (a0) == 0x102b214du ? 4u : (a0) == 0x102b2162u ? 5u : (a0) == 0x102b217cu ? 6u : (a0) == 0x102b218cu ? 7u : (a0) == 0x102b219du ? 8u : (a0) == 0x102b21c0u ? 9u : (a0) == 0x102b2216u ? 10u : (a0) == 0x102b221bu ? 11u : (a0) == 0x102b2230u ? 12u : (a0) == 0x102b224au ? 13u : (a0) == 0x102b225au ? 14u : (a0) == 0x102b226bu ? 15u : (a0) == 0x102b228eu ? 16u : (a0) == 0x102b22e9u ? 17u : (a0) == 0x102b22eeu ? 18u : (a0) == 0x102b22f0u ? 19u : (a0) == 0x102b2301u ? 20u : (a0) == 0x102b230du ? 21u : (a0) == 0x102b231au ? 22u : (a0) == 0x102b232fu ? 23u : (a0) == 0x102b2332u ? 24u : 0u), (struct o_1029abf0_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
