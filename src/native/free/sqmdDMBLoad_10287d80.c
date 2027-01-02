/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287d80 */
#define XI_TYPED
#include "sqmdDMBLoad_10287d80.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "StChannel_AllocFromPool_set_global_helper_10275c50.h"
#include "StChannel_AllocFromPool_shared_step_10275c80.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "mdlview_printf_to_output_10291220.h"
#include "pathPrefix_1028a380.h"
#include "sqMemFree_10276110.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqTimerNow_102750b0.h"
#include "sq_path_ends_with_slash_1028a2b0.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t sqmdDMBLoad(uint32_t pnx_entry, void *self, struct o_1026ea20_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(uintptr_t *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6146 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_100013c0_t3 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    uintptr_t l_208;
    struct o_10005a40_v6146 l_204;
    struct o_100013c0_t3 l_200;
    struct o_100013c0_t3 l_1fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_208;
    uintptr_t loc_21c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    void *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    void *t55;
    uint32_t t56;
    uintptr_t t57;
    void *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    void *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1027a310_v8 *t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_218.f_0;
            in_esi = l_214.f_0;
            in_ebp = l_210.f_0;
            *out_ebp = l_210.f_0;
            *out_edi = l_218.f_0;
            *out_esi = l_214.f_0;
            goto E_10287d8f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287d98;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287d9c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287da6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287db6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_21c = l_21c.f_0;
            goto E_10287dc8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287dd2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287ddc;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10287dec;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10287df1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287df9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287e03;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e13;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e23;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287e28;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e37;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e3a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287e4a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e59;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e64;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287e73;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10287e83;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_208 = l_208;
            goto E_10287e89;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287ea4;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10287ebb;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_208 = l_208;
            goto E_10287ecf;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10287edf;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10287eed;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287ef4;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287ef7;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            loc_208 = l_208;
            goto E_10287efb;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287f16;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f2d;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_208 = l_208;
            goto E_10287f41;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287f55;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287f63;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287f6a;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_21c = l_21c.f_0;
            goto E_10287f6d;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f73;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f79;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f7e;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f8c;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f95;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287f9c;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10287fb3;
        default:
            break;
    }
    l_20c.f_0 = in_ebx;
    l_210.f_0 = in_ebp;
    l_214.f_0 = in_esi;
    l_218.f_0 = in_edi;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-540) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_10287d8f:;
    l_204.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_10287d98:;
    if (eax == 0)
    {
        goto L_10287db6;
    }
E_10287d9c:;
    l_21c.f_0 = (uintptr_t)(&g_103b8a0c);
    {
        l_218.f_0 = l_218.f_0;
        sq_debug_printf(-544, (uintptr_t)(&g_103b8a0c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8a0c));
    }
E_10287da6:;
    *out_ebx = l_20c.f_0;
    *out_esi = l_214.f_0;
    *out_edi = l_218.f_0;
    *out_ebp = l_210.f_0;
    return 0u;
L_10287db6:;
E_10287db6:;
    l_21c.f_0 = (uintptr_t)(&g_1036bf68);
    l_220.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((struct o_1027a310_v8 *)(XI_AT(-548) mdlview_printf_to_output(0u, (uintptr_t)((void *)ecx), (uintptr_t)arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi)));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = (uintptr_t)t7;
    ecx = (uintptr_t)t8;
    edx = t9;
E_10287dc8:;
    l_21c.f_0 = (uintptr_t)arg1;
    if (eax != 0)
    {
        ebp = eax;
        goto L_10287dec;
    }
E_10287dd2:;
    l_220.f_0 = (uintptr_t)(&g_103b89d4);
    {
        l_21c.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-548, (uintptr_t)(&g_103b89d4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b89d4));
    }
E_10287ddc:;
    *out_ebx = l_20c.f_0;
    *out_esi = l_214.f_0;
    *out_edi = l_218.f_0;
    *out_ebp = l_210.f_0;
    return 0u;
L_10287dec:;
E_10287dec:;
    *out_eax = (uintptr_t)((struct o_1027a310_v8 *)eax);
    *out_edx = edx;
    {
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c.f_0 = l_20c.f_0;
        l_208 = l_208;
        l_204.f_0 = l_204.f_0;
        l_200.f_0 = l_200.f_0;
        l_1fc.f_0 = l_1fc.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_1027a310_v8 *)(*out_eax));
        t10 = (XI_AT(-544) pathPrefix(0u, (uintptr_t)((void *)ecx), (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10287df1:;
    l_220.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t13 = (uintptr_t)(XI_AT(-548) sq_path_ends_with_slash((uintptr_t)arg1, in_df, (struct o_1027b660_0 *)(*out_eax), out_ecx, out_edx));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    esi = eax;
    eax = t13;
E_10287df9:;
    l_21c.f_0 = eax;
    if (esi == 0)
    {
        edi = eax;
        loc_21c = eax;
    E_10287e28:;
        l_220.f_0 = (uintptr_t)(&g_103b7e98);
        l_224.f_0 = (uintptr_t)(&l_200);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_200);
        *out_edx = edx;
        {
            l_21c.f_0 = loc_21c;
            l_218.f_0 = l_218.f_0;
            l_214.f_0 = l_214.f_0;
            pnx_callee_eax = (*out_eax);
            t22 = ((uint32_t)fn_10312031(-552, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98)));
        }
        t23 = (uint32_t)(*out_ecx);
        t24 = (uint32_t)(*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_10287e37:;
    }
    else
    {
        edi = eax;
        loc_21c = eax;
    E_10287e03:;
        l_220.f_0 = esi;
        l_224.f_0 = (uintptr_t)(&g_103b7ecc);
        l_228.f_0 = (uintptr_t)(&l_200);
        *out_eax = (uintptr_t)(&l_200);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_220.f_0 = esi;
            l_21c.f_0 = loc_21c;
            l_218.f_0 = l_218.f_0;
            pnx_callee_eax = (*out_eax);
            t16 = ((uint32_t)fn_10312031(-556, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc)));
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10287e13:;
        l_22c.f_0 = 0xb46u;
        l_230.f_0 = (uintptr_t)(&g_103b7ea0);
        l_234.f_0 = esi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t19 = (uint32_t)(XI_AT(-568) sqMemFree(esi, (uintptr_t)(&g_103b7ea0), 0xb46u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10287e23:;
    }
E_10287e3a:;
    l_21c.f_0 = 0xb4cu;
    l_220.f_0 = (uintptr_t)(&g_103b7ea0);
    l_224.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t25 = (uint32_t)(XI_AT(-552) sqMemFree(edi, (uintptr_t)(&g_103b7ea0), 0xb4cu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t26 = ((void *)(*out_ecx));
    eax = t25;
    ecx = (uintptr_t)t26;
E_10287e4a:;
    l_228.f_0 = (uintptr_t)(&g_1036bf68);
    l_22c.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200);
    t27 = (XI_AT(-560) mdlview_printf_to_output(0u, (uintptr_t)((void *)ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10287e59:;
    if (eax != 0)
    {
        ebx = eax;
        goto L_10287e83;
    }
    ebx = eax;
E_10287e64:;
    l_21c.f_0 = (uintptr_t)(&l_200);
    l_220.f_0 = (uintptr_t)(&g_103b89a0);
    *out_ebx = ebx;
    {
        l_21c.f_0 = (uintptr_t)(&l_200);
        sq_debug_printf(-548, (uintptr_t)(&g_103b89a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b89a0));
    }
E_10287e73:;
    *out_ebx = l_20c.f_0;
    *out_esi = l_214.f_0;
    *out_edi = l_218.f_0;
    *out_ebp = l_210.f_0;
    return 0u;
L_10287e83:;
E_10287e83:;
    l_208 = 0u;
    edi = 0u;
    loc_208 = 0u;
L_10287e89:;
E_10287e89:;
    l_21c.f_0 = 0xb5cu;
    l_220.f_0 = (uintptr_t)(&g_103b7ea0);
    l_224.f_0 = (uint32_t)((uint32_t)loc_208 + 0x800u);
    l_228.f_0 = edi;
    *out_eax = eax;
    {
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c.f_0 = l_20c.f_0;
        l_208 = loc_208;
        t30 = (uint32_t)(XI_AT(-556) sqMemRealloc(0u, (struct o_102751f0_9 *)(loc_208 + 2048), (void *)(intptr_t)0xb5cu, (uint32_t)loc_208 + 0x800u, (uintptr_t)(&g_103b7ea0), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), edi, (uint32_t)loc_208 + 0x800u, (uintptr_t)(&g_103b7ea0), 0xb5cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
E_10287ea4:;
    l_22c.f_0 = ebp;
    l_230.f_0 = 0x800u;
    l_234.f_0 = 1u;
    t32 = (uint32_t)eax + (uint32_t)l_208;
    l_238.f_0 = t32;
    *out_eax = t32;
    {
        l_228.f_0 = l_228.f_0;
        l_224.f_0 = l_224.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = l_208;
        t33 = ((XI_AT(-572) fn_103121bf(t32, 1u, 0x800u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    edi = eax;
    eax = t33;
E_10287ebb:;
    t34 = (uint32_t)eax + (uint32_t)l_208;
    l_208 = t34;
    if (eax == 0x800u)
    {
        edx = t34;
        loc_208 = t34;
        goto L_10287e89;
    }
    edx = t34;
    loc_208 = t34;
E_10287ecf:;
    l_21c.f_0 = 0u;
    l_220.f_0 = 0u;
    l_224.f_0 = 0u;
    l_228.f_0 = (uintptr_t)(&l_208);
    l_22c.f_0 = 0u;
    l_230.f_0 = 1u;
    *out_ecx = (uintptr_t)(&l_208);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (StChannel_AllocFromPool_shared_step(1u, 0, (struct o_10004ed0_0 *)(&l_208), 0, 0, 0, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
E_10287edf:;
    if (((int32_t)l_208) <= 262144)
    {
        eax = l_208;
    }
    else
    {
        eax = l_208;
    E_10287eed:;
        l_21c.f_0 = 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        t37 = StChannel_AllocFromPool_set_global_helper(1u);
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
    E_10287ef4:;
    }
E_10287ef7:;
    l_208 = 0u;
    esi = 0u;
    loc_208 = 0u;
L_10287efb:;
E_10287efb:;
    l_21c.f_0 = 0xb72u;
    l_220.f_0 = (uintptr_t)(&g_103b7ea0);
    l_224.f_0 = (uint32_t)((uint32_t)loc_208 + 0x800u);
    l_228.f_0 = esi;
    *out_eax = eax;
    *out_edx = (uint32_t)loc_208 + 0x800u;
    {
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c.f_0 = l_20c.f_0;
        l_208 = loc_208;
        t39 = (uint32_t)(XI_AT(-556) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0xb72u, (uint32_t)loc_208 + 0x800u, (uintptr_t)(&g_103b7ea0), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), esi, (uint32_t)loc_208 + 0x800u, (uintptr_t)(&g_103b7ea0), 0xb72u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (uint32_t)(*out_edx);
    eax = t39;
    edx = t40;
E_10287f16:;
    l_22c.f_0 = ebx;
    l_230.f_0 = 0x800u;
    l_234.f_0 = 1u;
    t41 = (uint32_t)eax + (uint32_t)l_208;
    l_238.f_0 = t41;
    *out_eax = l_208;
    *out_ecx = t41;
    t42 = (uint32_t)l_208;
    {
        l_228.f_0 = l_228.f_0;
        l_224.f_0 = l_224.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t43 = ((XI_AT(-572) fn_103121bf(t41, 1u, 0x800u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    ecx = t44;
    esi = eax;
    eax = t43;
E_10287f2d:;
    t45 = (uint32_t)eax + (uint32_t)l_208;
    l_208 = t45;
    if (eax == 0x800u)
    {
        loc_208 = t45;
        goto L_10287efb;
    }
    loc_208 = t45;
E_10287f41:;
    l_21c.f_0 = 0u;
    l_220.f_0 = 0u;
    l_224.f_0 = 0u;
    l_228.f_0 = (uintptr_t)(&l_208);
    l_22c.f_0 = 0u;
    l_230.f_0 = 1u;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_208);
    {
        pnx_callee_eax = (*out_eax);
        (StChannel_AllocFromPool_shared_step(1u, 0, (struct o_10004ed0_0 *)(&l_208), 0, 0, 0, &pnx_callee_eax), pnx_callee_eax);
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
E_10287f55:;
    if (((int32_t)l_208) <= 262144)
    {
        eax = l_208;
    }
    else
    {
        eax = l_208;
    E_10287f63:;
        l_21c.f_0 = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t48 = StChannel_AllocFromPool_set_global_helper(0u);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    E_10287f6a:;
    }
E_10287f6d:;
    l_21c.f_0 = ebp;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        t51 = (uint32_t)(XI_AT(-544) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebp, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t52 = (uint32_t)(*out_ecx);
    t53 = (uint32_t)(*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_10287f73:;
    l_220.f_0 = ebx;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        t54 = (XI_AT(-548) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t55 = ((void *)(*out_ecx));
    t56 = (uint32_t)(*out_edx);
    eax = t54;
    ecx = (uintptr_t)t55;
    edx = t56;
E_10287f79:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (XI_AT(-548) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t58 = ((void *)(*out_ecx));
    t59 = (*out_edx);
    eax = t57;
    ecx = (uintptr_t)t58;
    edx = t59;
E_10287f7e:;
    t60 = (uint32_t)eax - (uint32_t)l_204.f_0;
    g_109a274c = t60;
    *out_eax = t60;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (XI_AT(-548) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t62 = ((void *)(*out_ecx));
    t63 = (*out_edx);
    eax = t61;
    ecx = (uintptr_t)t62;
    edx = t63;
E_10287f8c:;
    l_224.f_0 = esi;
    l_228.f_0 = edi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t64 = XI_CALL_AT(-540, (uintptr_t)c_10287fd0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)esi, (uintptr_t)l_220.f_0);
    t65 = ((void *)(*out_ecx));
    t66 = (*out_edx);
    ecx = (uintptr_t)t65;
    edx = t66;
    ebx = eax;
    eax = t64;
E_10287f95:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XI_AT(-556) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    ecx = t68;
    edx = t69;
    edi = eax;
    eax = t67;
E_10287f9c:;
    l_22c.f_0 = 0xb87u;
    l_230.f_0 = (uintptr_t)(&g_103b7ea0);
    l_234.f_0 = esi;
    g_109a2784 = (uint32_t)((uint32_t)eax - (uint32_t)ebx);
    (XI_AT(-568) sqMemFree(esi, (uintptr_t)(&g_103b7ea0), 0xb87u, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_10287fb3:;
    *out_ebx = l_20c.f_0;
    *out_esi = l_214.f_0;
    *out_edi = l_218.f_0;
    *out_ebp = l_210.f_0;
    return edi;
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) sqmdDMBLoad(((a0) == 0x10287d8fu ? 1u : (a0) == 0x10287d98u ? 2u : (a0) == 0x10287d9cu ? 3u : (a0) == 0x10287da6u ? 4u : (a0) == 0x10287db6u ? 5u : (a0) == 0x10287dc8u ? 6u : (a0) == 0x10287dd2u ? 7u : (a0) == 0x10287ddcu ? 8u : (a0) == 0x10287decu ? 9u : (a0) == 0x10287df1u ? 10u : (a0) == 0x10287df9u ? 11u : (a0) == 0x10287e03u ? 12u : (a0) == 0x10287e13u ? 13u : (a0) == 0x10287e23u ? 14u : (a0) == 0x10287e28u ? 15u : (a0) == 0x10287e37u ? 16u : (a0) == 0x10287e3au ? 17u : (a0) == 0x10287e4au ? 18u : (a0) == 0x10287e59u ? 19u : (a0) == 0x10287e64u ? 20u : (a0) == 0x10287e73u ? 21u : (a0) == 0x10287e83u ? 22u : (a0) == 0x10287e89u ? 23u : (a0) == 0x10287ea4u ? 24u : (a0) == 0x10287ebbu ? 25u : (a0) == 0x10287ecfu ? 26u : (a0) == 0x10287edfu ? 27u : (a0) == 0x10287eedu ? 28u : (a0) == 0x10287ef4u ? 29u : (a0) == 0x10287ef7u ? 30u : (a0) == 0x10287efbu ? 31u : (a0) == 0x10287f16u ? 32u : (a0) == 0x10287f2du ? 33u : (a0) == 0x10287f41u ? 34u : (a0) == 0x10287f55u ? 35u : (a0) == 0x10287f63u ? 36u : (a0) == 0x10287f6au ? 37u : (a0) == 0x10287f6du ? 38u : (a0) == 0x10287f73u ? 39u : (a0) == 0x10287f79u ? 40u : (a0) == 0x10287f7eu ? 41u : (a0) == 0x10287f8cu ? 42u : (a0) == 0x10287f95u ? 43u : (a0) == 0x10287f9cu ? 44u : (a0) == 0x10287fb3u ? 45u : 0u), (void *)(uintptr_t)(a1), (struct o_1026ea20_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
