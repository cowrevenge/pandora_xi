/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102784b0 */
#define XI_TYPED
#include "sqmdModelUpdate_102784b0.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqIOHooks_CallHook2C_102912b0.h"
#include "SqIOHooks_CallHook3C_102912f0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "sqmdModelValidate_10277a70.h"

/* not converted yet: sqTimerNow */
#ifdef XI_JUDGE32
#include "sqTimerNow_102750b0.h"
#ifdef XI_STACK
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqTimerNow(uint32_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqTimerNow(sp, ...) (sqTimerNow)(__VA_ARGS__)
#endif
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
void sqmdModelUpdate(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1026e5b0_v100 *t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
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
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784bb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784c2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784d6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784e5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784ea;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102784f7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102784fe;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027850b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278512;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027851a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278521;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278529;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027852f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278532;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027853a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278543;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027854a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278552;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278559;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278562;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278564;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027856b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278572;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278574;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027857a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278584;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278588;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027858f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278596;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027859c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027859f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785a7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785b0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785b7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785bf;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785c6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785ce;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785d4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785da;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785dd;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785e5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785ee;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785f5;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102785fd;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278604;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027860c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278612;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278615;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027861d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278623;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278631;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027863c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278647;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027864e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278656;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278664;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027866a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027866d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278675;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027867a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278686;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278694;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027869b;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786a3;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786aa;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786b2;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786b8;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786be;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786c1;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786c9;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786ce;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786dc;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786e9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786f0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786f8;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102786ff;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278707;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027870d;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278710;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10278718;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1027871d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1027872a;
        default:
            break;
    }
    t1 = ((struct o_1026e5b0_v100 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) sqmdModelValidate((uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t1;
E_102784bb:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102784ea;
    }
E_102784c2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102784d6:;
    {
        l_14.f_0 = (uintptr_t)(&g_103b3afc);
        sq_debug_printf(-28, (uintptr_t)(&g_103b3ae4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3ae4));
    }
E_102784e5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102784ea:;
E_102784ea:;
    if ((((struct o_100fb6f0_1 *)esi)->f_a8 & 4u) != 0u)
    {
    E_102784f7:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t8 = sqTimerNow(-16, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_102784fe:;
        arg_0x4 = eax;
        if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
        {
            goto L_1027853a;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
        ebx = 0u;
    L_1027850b:;
    E_1027850b:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10025150_0 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_10278512:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t14;
    E_1027851a:;
        if (((uint8_t)eax) != 0u)
        {
        E_10278521:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0x130001u)
            {
            E_10278529:;
                *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
                *out_edx = edx;
                SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
                t17 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
                t18 = (*out_edx);
                ecx = t17;
                edx = t18;
            E_1027852f:;
            }
        }
    E_10278532:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_1027850b;
        }
    L_1027853a:;
    E_1027853a:;
        if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
        {
            goto L_102785a7;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
        ebx = 0u;
    L_10278543:;
    E_10278543:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10025150_0 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_1027854a:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t22;
    E_10278552:;
        if (((uint8_t)eax) != 0u)
        {
        E_10278559:;
            if (((int32_t)(*((uintptr_t *)edi))) > 1376257)
            {
                eax = *((uintptr_t *)edi);
                goto L_10278588;
            }
            eax = *((uintptr_t *)edi);
            zf = *((uintptr_t *)edi) == 0x150001u;
        E_10278562:;
            if (zf)
            {
                goto L_1027859f;
            }
        E_10278564:;
            if (eax == 0xb0001u)
            {
                goto L_10278574;
            }
        E_1027856b:;
            if (eax == 0x130001u)
            {
                goto L_1027859f;
            }
        E_10278572:;
        L_10278596:;
        E_10278596:;
            *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
            *out_edx = edx;
            SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
            t25 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
        E_1027859c:;
        }
    L_1027859f:;
    E_1027859f:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_10278543;
        }
    L_102785a7:;
    E_102785a7:;
        if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
        {
            goto L_102785e5;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
        ebx = 0u;
    L_102785b0:;
    E_102785b0:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t27 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10025150_0 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    E_102785b7:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t30;
    E_102785bf:;
        if (((uint8_t)eax) != 0u)
        {
        E_102785c6:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0x1c0002u)
            {
            E_102785ce:;
                if (((struct o_10071f80_v7 *)edi)->f_1c == 2u)
                {
                E_102785d4:;
                    *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
                    *out_edx = edx;
                    SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
                    t33 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
                    t34 = (*out_edx);
                    ecx = t33;
                    edx = t34;
                E_102785da:;
                }
            }
        }
    E_102785dd:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_102785b0;
        }
    L_102785e5:;
    E_102785e5:;
        if (((int32_t)((struct o_10183da0_v1001 *)esi)->f_44) <= 0)
        {
            eax = ((struct o_10183da0_v1001 *)esi)->f_44;
            goto L_1027861d;
        }
        eax = ((struct o_10183da0_v1001 *)esi)->f_44;
        ebx = 0u;
    L_102785ee:;
    E_102785ee:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t35 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10183da0_v1001 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_102785f5:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t39 = (*out_ecx);
        t40 = (*out_edx);
        ecx = t39;
        edx = t40;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t38;
    E_102785fd:;
        if (((uint8_t)eax) != 0u)
        {
        E_10278604:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0x150001u)
            {
            E_1027860c:;
                *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
                *out_edx = edx;
                SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
                t41 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
            E_10278612:;
            }
        }
    E_10278615:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10183da0_v1001 *)esi)->f_44))
        {
            eax = ((struct o_10183da0_v1001 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_102785ee;
        }
        eax = ((struct o_10183da0_v1001 *)esi)->f_44;
    L_1027861d:;
    E_1027861d:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t43 = sqTimerNow(-20, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        eax = t43;
        ecx = t44;
        edx = t45;
    E_10278623:;
        t46 = (uint32_t)eax - (uint32_t)arg_0x4;
        g_109f8270.f_0 = t46;
        *out_eax = t46;
        {
            pnx_callee_eax = (*out_eax);
            t47 = sqTimerNow(-20, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    E_10278631:;
        if (((int32_t)((struct o_102784b0_v917 *)esi)->f_58) <= 0)
        {
            ebp = eax;
            eax = ((struct o_102784b0_v917 *)esi)->f_58;
            goto L_10278675;
        }
        ebp = eax;
        edi = 0u;
    L_1027863c:;
    E_1027863c:;
        if (((((uint32_t *)((struct o_102784b0_v922 *)esi)->f_54)[(int32_t)((uint32_t)edi)] >> 8u) & 4u) == 0u)
        {
            ecx = ((struct o_102784b0_v922 *)esi)->f_54;
        }
        else
        {
            eax = ((uint32_t *)((struct o_102784b0_v922 *)esi)->f_54)[(int32_t)((uint32_t)edi)];
            ecx = ((struct o_102784b0_v922 *)esi)->f_54;
        E_10278647:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t50 = ((XI_AT(-28) SqmdModel_GetItemKind3((struct o_10279850_0 *)((struct o_102784b0_v922 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
        E_1027864e:;
            *out_ecx = ecx;
            (XI_AT(-32) SqIOHooks_CallHook2C(0u, (*out_eax), (*out_edx), (uintptr_t)((struct o_100ae9e0_v5 *)eax), out_ecx, out_edx));
            t53 = (*out_ecx);
            ecx = t53;
            ebx = (uintptr_t)((struct o_100ae9e0_v5 *)eax);
        E_10278656:;
            if (((((uint32_t *)((struct o_102784b0_v922 *)esi)->f_54)[(int32_t)((uint32_t)edi)] >> 8u) & 0x10u) == 0u)
            {
                edx = ((struct o_102784b0_v922 *)esi)->f_54;
            }
            else
            {
                eax = ((uint32_t *)((struct o_102784b0_v922 *)esi)->f_54)[(int32_t)((uint32_t)edi)];
                edx = ((struct o_102784b0_v922 *)esi)->f_54;
            E_10278664:;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-24) SqIOHooks_CallHook3C(0u, (*out_eax), (*out_edx), (uintptr_t)((struct x_YmKeyFrame *)ebx), out_ecx, out_edx));
                t54 = (*out_ecx);
                t55 = (*out_edx);
                ecx = t54;
                edx = t55;
            E_1027866a:;
            }
        }
    E_1027866d:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102784b0_v922 *)esi)->f_58))
        {
            edi = (uint32_t)edi + 1u;
            goto L_1027863c;
        }
        eax = ((struct o_102784b0_v922 *)esi)->f_58;
    L_10278675:;
    E_10278675:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t56 = sqTimerNow(-20, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
    E_1027867a:;
        g_109f8274 = (uint32_t)((uint32_t)eax - (uint32_t)ebp);
        *out_eax = (uint32_t)eax - (uint32_t)ebp;
        {
            pnx_callee_eax = (*out_eax);
            t59 = sqTimerNow(-20, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    E_10278686:;
        arg_0x4 = eax;
        if (((int32_t)((struct o_10183da0_v1001 *)esi)->f_44) <= 0)
        {
            eax = ((struct o_10183da0_v1001 *)esi)->f_44;
            goto L_102786c9;
        }
        eax = ((struct o_10183da0_v1001 *)esi)->f_44;
        ebx = 0u;
    L_10278694:;
    E_10278694:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t62 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10183da0_v1001 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
    E_1027869b:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t65 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t66 = (*out_ecx);
        t67 = (*out_edx);
        ecx = t66;
        edx = t67;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t65;
    E_102786a3:;
        if (((uint8_t)eax) != 0u)
        {
        E_102786aa:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0x1c0002u)
            {
            E_102786b2:;
                if (((struct o_10071f80_v7 *)edi)->f_1c != 2u)
                {
                E_102786b8:;
                    *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
                    *out_edx = edx;
                    SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
                    t68 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
                    t69 = (*out_edx);
                    ecx = t68;
                    edx = t69;
                E_102786be:;
                }
            }
        }
    E_102786c1:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10183da0_v1001 *)esi)->f_44))
        {
            eax = ((struct o_10183da0_v1001 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_10278694;
        }
        eax = ((struct o_10183da0_v1001 *)esi)->f_44;
    L_102786c9:;
    E_102786c9:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t70 = sqTimerNow(-16, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t71 = (*out_ecx);
        t72 = (*out_edx);
        eax = t70;
        ecx = t71;
        edx = t72;
    E_102786ce:;
        t73 = (uint32_t)eax - (uint32_t)arg_0x4;
        g_109f8278 = t73;
        *out_eax = t73;
        {
            pnx_callee_eax = (*out_eax);
            t74 = sqTimerNow(-16, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
    E_102786dc:;
        arg_0x4 = eax;
        if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            goto L_10278718;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
        ebx = 0u;
    L_102786e9:;
    E_102786e9:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t77 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10025150_0 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
    E_102786f0:;
        *out_eax = (uintptr_t)((struct o_102505a0_v212 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t80 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_102505a0_v212 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t81 = (*out_ecx);
        t82 = (*out_edx);
        ecx = t81;
        edx = t82;
        edi = (uintptr_t)((struct o_102505a0_v212 *)eax);
        eax = t80;
    E_102786f8:;
        if (((uint8_t)eax) != 0u)
        {
        E_102786ff:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0x1c0003u)
            {
            E_10278707:;
                *out_ecx = (uintptr_t)((struct o_1026e5b0_v86 *)ecx);
                *out_edx = edx;
                SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v86 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx)));
                t83 = (uintptr_t)((struct o_1026e5b0_v86 *)(*out_ecx));
                t84 = (*out_edx);
                ecx = t83;
                edx = t84;
            E_1027870d:;
            }
        }
    E_10278710:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            ebx = (uint32_t)ebx + 1u;
            goto L_102786e9;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
    L_10278718:;
    E_10278718:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t85 = sqTimerNow(-16, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        }
        eax = t85;
    E_1027871d:;
        t86 = (uint32_t)eax - (uint32_t)arg_0x4;
        g_109f827c = t86;
    }
E_1027872a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10278574:;
E_10278574:;
    if (((struct o_1005e0e0_0 *)edi)->f_2c == 0xffffffffu)
    {
        goto L_1027859f;
    }
E_1027857a:;
    if (((struct o_102784b0_v1139 *)edi)->f_1c->f_68 == 0u)
    {
        eax = ((struct o_102784b0_v1139 *)edi)->f_1c->f_68;
    }
    else
    {
        eax = ((struct o_102784b0_v1139 *)edi)->f_1c->f_68;
    E_10278584:;
        edi = eax;
    }
    goto L_10278596;
L_10278588:;
E_10278588:;
    if (((int32_t)eax) < 1835010)
    {
        goto L_10278596;
    }
E_1027858f:;
    if (((int32_t)eax) <= 1835011)
    {
        goto L_1027859f;
    }
    goto L_10278596;
    return;
}

#undef sqTimerNow
#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) sqmdModelUpdate(((a0) == 0x102784bbu ? 1u : (a0) == 0x102784c2u ? 2u : (a0) == 0x102784d6u ? 3u : (a0) == 0x102784e5u ? 4u : (a0) == 0x102784eau ? 5u : (a0) == 0x102784f7u ? 6u : (a0) == 0x102784feu ? 7u : (a0) == 0x1027850bu ? 8u : (a0) == 0x10278512u ? 9u : (a0) == 0x1027851au ? 10u : (a0) == 0x10278521u ? 11u : (a0) == 0x10278529u ? 12u : (a0) == 0x1027852fu ? 13u : (a0) == 0x10278532u ? 14u : (a0) == 0x1027853au ? 15u : (a0) == 0x10278543u ? 16u : (a0) == 0x1027854au ? 17u : (a0) == 0x10278552u ? 18u : (a0) == 0x10278559u ? 19u : (a0) == 0x10278562u ? 20u : (a0) == 0x10278564u ? 21u : (a0) == 0x1027856bu ? 22u : (a0) == 0x10278572u ? 23u : (a0) == 0x10278574u ? 24u : (a0) == 0x1027857au ? 25u : (a0) == 0x10278584u ? 26u : (a0) == 0x10278588u ? 27u : (a0) == 0x1027858fu ? 28u : (a0) == 0x10278596u ? 29u : (a0) == 0x1027859cu ? 30u : (a0) == 0x1027859fu ? 31u : (a0) == 0x102785a7u ? 32u : (a0) == 0x102785b0u ? 33u : (a0) == 0x102785b7u ? 34u : (a0) == 0x102785bfu ? 35u : (a0) == 0x102785c6u ? 36u : (a0) == 0x102785ceu ? 37u : (a0) == 0x102785d4u ? 38u : (a0) == 0x102785dau ? 39u : (a0) == 0x102785ddu ? 40u : (a0) == 0x102785e5u ? 41u : (a0) == 0x102785eeu ? 42u : (a0) == 0x102785f5u ? 43u : (a0) == 0x102785fdu ? 44u : (a0) == 0x10278604u ? 45u : (a0) == 0x1027860cu ? 46u : (a0) == 0x10278612u ? 47u : (a0) == 0x10278615u ? 48u : (a0) == 0x1027861du ? 49u : (a0) == 0x10278623u ? 50u : (a0) == 0x10278631u ? 51u : (a0) == 0x1027863cu ? 52u : (a0) == 0x10278647u ? 53u : (a0) == 0x1027864eu ? 54u : (a0) == 0x10278656u ? 55u : (a0) == 0x10278664u ? 56u : (a0) == 0x1027866au ? 57u : (a0) == 0x1027866du ? 58u : (a0) == 0x10278675u ? 59u : (a0) == 0x1027867au ? 60u : (a0) == 0x10278686u ? 61u : (a0) == 0x10278694u ? 62u : (a0) == 0x1027869bu ? 63u : (a0) == 0x102786a3u ? 64u : (a0) == 0x102786aau ? 65u : (a0) == 0x102786b2u ? 66u : (a0) == 0x102786b8u ? 67u : (a0) == 0x102786beu ? 68u : (a0) == 0x102786c1u ? 69u : (a0) == 0x102786c9u ? 70u : (a0) == 0x102786ceu ? 71u : (a0) == 0x102786dcu ? 72u : (a0) == 0x102786e9u ? 73u : (a0) == 0x102786f0u ? 74u : (a0) == 0x102786f8u ? 75u : (a0) == 0x102786ffu ? 76u : (a0) == 0x10278707u ? 77u : (a0) == 0x1027870du ? 78u : (a0) == 0x10278710u ? 79u : (a0) == 0x10278718u ? 80u : (a0) == 0x1027871du ? 81u : (a0) == 0x1027872au ? 82u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
