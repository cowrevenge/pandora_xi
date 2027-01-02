/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c210 */
#define XI_TYPED
#include "sqmdIOWriteStatistics_1028c210.h"
#include "SqmdModel_GetItemKind3_102798b0.h"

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
void sqmdIOWriteStatistics(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10279850_0 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1028c210_11 *t8;
    struct o_1028c210_v296 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c25b;
        case 2:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c26c;
        case 3:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c279;
        case 4:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c283;
        case 5:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c288;
        case 6:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c28d;
        case 7:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c291;
        case 8:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c296;
        case 9:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2ac;
        case 10:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2bb;
        case 11:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2bf;
        case 12:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2ce;
        case 13:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2d6;
        case 14:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2e5;
        case 15:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2ed;
        case 16:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c2fc;
        case 17:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c31d;
        case 18:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c327;
        case 19:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c32c;
        case 20:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c33c;
        case 21:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c344;
        case 22:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c34e;
        case 23:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c353;
        case 24:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c363;
        case 25:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c367;
        case 26:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c371;
        case 27:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c376;
        case 28:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c386;
        case 29:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c38e;
        case 30:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c398;
        case 31:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c39d;
        case 32:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3ad;
        case 33:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3b5;
        case 34:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3bf;
        case 35:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3c4;
        case 36:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3d4;
        case 37:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3dc;
        case 38:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3e6;
        case 39:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3eb;
        case 40:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c3fb;
        case 41:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c403;
        case 42:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1028c412;
        default:
            break;
    }
    t1 = ((struct o_1028c210_11 *)arg_0x4)->f_24;
    t2 = ((struct o_1028c210_11 *)arg_0x4)->f_34;
    t3 = ((struct o_1028c210_11 *)arg_0x4)->f_44;
    t4 = ((struct o_1028c210_11 *)arg_0x4)->f_7c;
    t5 = ((struct o_1028c210_11 *)arg_0x4)->f_90;
    t6 = ((struct o_1028c210_11 *)arg_0x4)->f_68;
    t7 = ((struct o_1028c210_11 *)arg_0x4)->f_58;
    t8 = ((struct o_1028c210_11 *)arg_0x4);
    arg_0x4 = 0u;
    if (((int32_t)t7) <= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = 0u;
        ebp = t7;
        loc_18 = t1;
        loc_14 = t2;
        loc_10 = t3;
        loc_c = t4;
        loc_8 = t5;
        loc_4 = t6;
        loc_1c = 0u;
        goto L_1028c296;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    ebp = t7;
    esi = (uintptr_t)t8;
    edi = 0u;
    loc_18 = t1;
    loc_14 = t2;
    loc_10 = t3;
    loc_c = t4;
    loc_8 = t5;
    loc_4 = t6;
    loc_1c = 0u;
L_1028c25b:;
E_1028c25b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-56) SqmdModel_GetItemKind3(((struct o_10279850_0 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028c210_v296 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    if (t9->f_34 == 0)
    {
        eax = (uintptr_t)t9;
        edx = t10;
    }
    else
    {
        eax = (uintptr_t)t9;
        ecx = (uintptr_t)t9->f_34;
    E_1028c26c:;
        t11 = loc_1c + ((struct o_1028c210_v304 *)ecx)->f_14;
        edx = t11;
        loc_1c = t11;
    }
E_1028c279:;
    if (*((uintptr_t *)eax) == 0xa0002u)
    {
        ecx = (uint32_t)(*((uintptr_t *)eax)) - 0xa0002u;
    E_1028c28d:;
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
    }
    else
    {
        ecx = (uint32_t)(*((uintptr_t *)eax)) - 0xa0002u;
    E_1028c283:;
        if (ecx != 7u)
        {
            ecx = (uint32_t)ecx - 7u;
        }
        else
        {
            ecx = (uint32_t)ecx - 7u;
        E_1028c288:;
            ebx = (uint32_t)ebx + (uint32_t)((struct o_1028c210_v315 *)eax)->f_44;
        }
    }
E_1028c291:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
    {
        edi = (uint32_t)edi + 1u;
        goto L_1028c25b;
    }
L_1028c296:;
E_1028c296:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebp;
        t12 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9afc), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9afc)));
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (ebp == 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1028c2ac:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_30.f_0 = ebp;
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            t15 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9ae8), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ae8)));
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
E_1028c2bb:;
    if (ebx != 0)
    {
    E_1028c2bf:;
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_30.f_0 = ebx;
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9ad4), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ad4)));
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        ecx = t18;
        edx = t19;
    }
E_1028c2ce:;
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
    E_1028c2d6:;
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9ac0), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ac0)));
        }
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        ecx = t20;
        edx = t21;
    }
E_1028c2e5:;
    if (loc_1c == 0u)
    {
        eax = loc_1c;
    }
    else
    {
        eax = loc_1c;
    E_1028c2ed:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            t22 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9aac), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9aac)));
        }
        t23 = (uint32_t)(*out_ecx);
        t24 = (uint32_t)(*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_1028c2fc:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebp;
        t25 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9afc), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9afc)));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ebx = ebx;
    {
        l_34.f_0 = arg2;
        l_30.f_0 = (uintptr_t)(&g_103b9afc);
        l_2c.f_0 = in_edi;
        ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), (*out_ebx), (*out_edi), t27, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c)));
    }
    t28 = (uint32_t)(*out_edx);
    if (loc_18 == 0)
    {
        edx = t28;
    }
    else
    {
        ecx = loc_18;
        edx = t28;
    E_1028c31d:;
        if (((int32_t)ecx) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c327:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c32c:;
        *out_ebx = ebx;
        {
            l_34.f_0 = ecx;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a94), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a94)));
        }
        t29 = (uint32_t)(*out_edx);
        edx = t29;
    }
E_1028c33c:;
    if (loc_14 == 0)
    {
        ecx = loc_14;
    }
    else
    {
        ecx = loc_14;
    E_1028c344:;
        if (((int32_t)ecx) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c34e:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c353:;
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_34.f_0 = ecx;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a7c), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a7c)));
        }
        t30 = (*out_ecx);
        t31 = (uint32_t)(*out_edx);
        ecx = t30;
        edx = t31;
    }
E_1028c363:;
    if (ebp != 0)
    {
    E_1028c367:;
        if (((int32_t)ebp) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c371:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c376:;
        *out_ebx = ebx;
        {
            l_34.f_0 = ebp;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a64), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a64)));
        }
        t32 = (uint32_t)(*out_edx);
        edx = t32;
    }
E_1028c386:;
    if (loc_10 != 0)
    {
        ecx = loc_10;
    E_1028c38e:;
        if (((int32_t)ecx) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c398:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c39d:;
        *out_ebx = ebx;
        {
            l_34.f_0 = ecx;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a4c), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a4c)));
        }
        t33 = (uint32_t)(*out_edx);
        edx = t33;
    }
E_1028c3ad:;
    if (loc_c != 0)
    {
        ecx = loc_c;
    E_1028c3b5:;
        if (((int32_t)ecx) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c3bf:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c3c4:;
        *out_ebx = ebx;
        {
            l_34.f_0 = ecx;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a38), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a38)));
        }
        t34 = (uint32_t)(*out_edx);
        edx = t34;
    }
E_1028c3d4:;
    if (loc_8 == 0)
    {
        ecx = loc_8;
    }
    else
    {
        ecx = loc_8;
    E_1028c3dc:;
        if (((int32_t)ecx) > 1)
        {
            eax = (uintptr_t)(&g_1034f7b0);
        }
        else
        {
        E_1028c3e6:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1028c3eb:;
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_34.f_0 = ecx;
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9a24), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a24)));
        }
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        ecx = t35;
        edx = t36;
    }
E_1028c3fb:;
    if (loc_4 == 0)
    {
        eax = loc_4;
    }
    else
    {
        eax = loc_4;
    E_1028c403:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_30.f_0 = eax;
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            t37 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9a10), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9a10)));
        }
        t38 = (*out_ecx);
        t39 = (uint32_t)(*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_1028c412:;
    *out_ebx = ebx;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebp;
        ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c)));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef fn_10314d95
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteStatistics(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) sqmdIOWriteStatistics(((a0) == 0x1028c25bu ? 1u : (a0) == 0x1028c26cu ? 2u : (a0) == 0x1028c279u ? 3u : (a0) == 0x1028c283u ? 4u : (a0) == 0x1028c288u ? 5u : (a0) == 0x1028c28du ? 6u : (a0) == 0x1028c291u ? 7u : (a0) == 0x1028c296u ? 8u : (a0) == 0x1028c2acu ? 9u : (a0) == 0x1028c2bbu ? 10u : (a0) == 0x1028c2bfu ? 11u : (a0) == 0x1028c2ceu ? 12u : (a0) == 0x1028c2d6u ? 13u : (a0) == 0x1028c2e5u ? 14u : (a0) == 0x1028c2edu ? 15u : (a0) == 0x1028c2fcu ? 16u : (a0) == 0x1028c31du ? 17u : (a0) == 0x1028c327u ? 18u : (a0) == 0x1028c32cu ? 19u : (a0) == 0x1028c33cu ? 20u : (a0) == 0x1028c344u ? 21u : (a0) == 0x1028c34eu ? 22u : (a0) == 0x1028c353u ? 23u : (a0) == 0x1028c363u ? 24u : (a0) == 0x1028c367u ? 25u : (a0) == 0x1028c371u ? 26u : (a0) == 0x1028c376u ? 27u : (a0) == 0x1028c386u ? 28u : (a0) == 0x1028c38eu ? 29u : (a0) == 0x1028c398u ? 30u : (a0) == 0x1028c39du ? 31u : (a0) == 0x1028c3adu ? 32u : (a0) == 0x1028c3b5u ? 33u : (a0) == 0x1028c3bfu ? 34u : (a0) == 0x1028c3c4u ? 35u : (a0) == 0x1028c3d4u ? 36u : (a0) == 0x1028c3dcu ? 37u : (a0) == 0x1028c3e6u ? 38u : (a0) == 0x1028c3ebu ? 39u : (a0) == 0x1028c3fbu ? 40u : (a0) == 0x1028c403u ? 41u : (a0) == 0x1028c412u ? 42u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10279850_0 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
