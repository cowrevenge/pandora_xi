/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af300 */
#define XI_TYPED
#include "sqdfShapePrint_102af300.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqdfShapeRepPrint_102af040.h"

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
uintptr_t sqdfShapePrint(uint32_t pnx_entry, void *self, struct o_102af300_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_102aed60_v150 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    uint32_t l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d35;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    float *t34;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    void *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    void *t66;
    uintptr_t t67;
    void *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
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
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af310;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af31f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            goto E_102af32f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            goto E_102af336;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            goto E_102af344;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            goto E_102af34e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af353;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af35d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af363;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af375;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af380;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af381;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af387;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af395;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af39f;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3a4;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3ae;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3b4;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3c6;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3d1;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3d2;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3d8;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3e6;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3f0;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3f5;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af3ff;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af405;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af41a;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af425;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af426;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af42c;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af43a;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af444;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af449;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            goto E_102af453;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af455;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af45b;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af466;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af478;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af486;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af48a;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af48b;
        case 43:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af491;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af49f;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af4a9;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af4ae;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            goto E_102af4b8;
        case 48:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af4ba;
        case 49:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af4c0;
        case 50:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af4cb;
        case 51:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af4dd;
        case 52:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102af4eb;
        case 53:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af4ef;
        case 54:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af4f0;
        case 55:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af4f6;
        case 56:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af500;
        case 57:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af50c;
        case 58:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af512;
        case 59:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af520;
        case 60:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af526;
        case 61:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102af534;
        case 62:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102af53f;
        case 63:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102af544;
        case 64:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102af54d;
        case 65:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102af550;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = arg3;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102af310:;
    *(&l_18.f_4) = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)(&g_103bf530);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        *(&l_18.f_4) = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bf530), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf530));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102af31f:;
    if (((int32_t)arg2) < 1)
    {
        ebx = in_ebx;
    }
    else
    {
    E_102af32f:;
        l_10.f_0 = in_ebx;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_ebx;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102af336:;
        t9 = (uintptr_t)arg1->f_14;
        l_18.f_0 = t9;
        l_1c.f_0 = (uintptr_t)(&g_103bf520);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t9;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf520), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf520));
        }
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        ecx = (uintptr_t)t10;
        edx = t11;
    E_102af344:;
        if (arg1->f_14 == 0)
        {
            eax = (uintptr_t)arg1->f_14;
            ebx = in_ebx;
        }
        else
        {
            eax = (uintptr_t)arg1->f_14;
        E_102af34e:;
            if (((int32_t)arg2) < 2)
            {
                ebx = in_ebx;
            }
            else
            {
            E_102af353:;
                if (((int32_t)arg1->f_34) <= 0)
                {
                    eax = arg1->f_34;
                    ebx = 0u;
                    goto L_102af380;
                }
                eax = arg1->f_34;
                ebx = 0u;
            L_102af35d:;
            E_102af35d:;
                *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
                *out_eax = (uint32_t)eax;
                {
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    t12 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                eax = t12;
            E_102af363:;
                t13 = arg1->f_14[(int32_t)((uint32_t)ebx)];
                l_18.f_0 = t13;
                l_1c.f_0 = ebx;
                l_20.f_0 = (uintptr_t)(&g_103bf50c);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)arg1->f_14;
                *out_edx = t13;
                t14 = (uintptr_t)arg1->f_14;
                {
                    l_1c.f_0 = ebx;
                    sq_debug_printf(-36, (uintptr_t)(&g_103bf50c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf50c));
                }
                t15 = ((void *)(*out_ecx));
                t16 = (*out_edx);
                ecx = (uintptr_t)t15;
                edx = t16;
            E_102af375:;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_34))
                {
                    eax = arg1->f_34;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_102af35d;
                }
                eax = arg1->f_34;
                ebx = (uint32_t)ebx + 1u;
            L_102af380:;
            E_102af380:;
            }
        }
    E_102af381:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    E_102af387:;
        t19 = (uintptr_t)arg1->f_18;
        l_18.f_0 = t19;
        l_1c.f_0 = (uintptr_t)(&g_103bf4fc);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t19;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf4fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4fc));
        }
        t20 = ((void *)(*out_ecx));
        t21 = (*out_edx);
        ecx = (uintptr_t)t20;
        edx = t21;
    E_102af395:;
        if (arg1->f_18 == 0)
        {
            eax = (uintptr_t)arg1->f_18;
        }
        else
        {
            eax = (uintptr_t)arg1->f_18;
        E_102af39f:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af3a4:;
                if (((int32_t)arg1->f_34) <= 0)
                {
                    eax = arg1->f_34;
                    ebx = 0u;
                    goto L_102af3d1;
                }
                eax = arg1->f_34;
                ebx = 0u;
            L_102af3ae:;
            E_102af3ae:;
                *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
                *out_eax = (uint32_t)eax;
                {
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    t22 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                eax = t22;
            E_102af3b4:;
                t23 = arg1->f_18[(int32_t)((uint32_t)ebx)];
                l_18.f_0 = t23;
                l_1c.f_0 = ebx;
                l_20.f_0 = (uintptr_t)(&g_103bf4e8);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)arg1->f_18;
                *out_edx = t23;
                t24 = (uintptr_t)arg1->f_18;
                {
                    l_1c.f_0 = ebx;
                    sq_debug_printf(-36, (uintptr_t)(&g_103bf4e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4e8));
                }
                t25 = ((void *)(*out_ecx));
                t26 = (*out_edx);
                ecx = (uintptr_t)t25;
                edx = t26;
            E_102af3c6:;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_34))
                {
                    eax = arg1->f_34;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_102af3ae;
                }
                eax = arg1->f_34;
                ebx = (uint32_t)ebx + 1u;
            L_102af3d1:;
            E_102af3d1:;
            }
        }
    E_102af3d2:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    E_102af3d8:;
        t29 = (uintptr_t)arg1->f_1c;
        l_18.f_0 = t29;
        l_1c.f_0 = (uintptr_t)(&g_103bf4d4);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t29;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf4d4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4d4));
        }
        t30 = ((void *)(*out_ecx));
        t31 = (*out_edx);
        ecx = (uintptr_t)t30;
        edx = t31;
    E_102af3e6:;
        if (arg1->f_1c == 0)
        {
            eax = (uintptr_t)arg1->f_1c;
        }
        else
        {
            eax = (uintptr_t)arg1->f_1c;
        E_102af3f0:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af3f5:;
                if (((int32_t)arg1->f_34) <= 0)
                {
                    eax = arg1->f_34;
                    ebx = 0u;
                    goto L_102af425;
                }
                eax = arg1->f_34;
                ebx = 0u;
            L_102af3ff:;
            E_102af3ff:;
                *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    t32 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            E_102af405:;
                t34 = arg1->f_1c;
                l_18.f_0 = (uintptr_t)t34;
                d35 = (double)t34[(int32_t)((uint32_t)ebx)];
                *(double *)((unsigned char *)&l_18) = (double)d35;
                l_1c.f_0 = ebx;
                l_20.f_0 = (uintptr_t)(&g_103bf4b8);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)t34;
                *out_edx = edx;
                {
                    l_1c.f_0 = ebx;
                    sq_debug_printf(-36, (uintptr_t)(&g_103bf4b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4b8));
                }
                t36 = ((void *)(*out_ecx));
                t37 = (*out_edx);
                ecx = (uintptr_t)t36;
                edx = t37;
            E_102af41a:;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_34))
                {
                    eax = arg1->f_34;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_102af3ff;
                }
                eax = arg1->f_34;
                ebx = (uint32_t)ebx + 1u;
            L_102af425:;
            E_102af425:;
            }
        }
    E_102af426:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t38 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
    E_102af42c:;
        t40 = arg1->f_20;
        l_18.f_0 = t40;
        l_1c.f_0 = (uintptr_t)(&g_103bf4a4);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = t40;
        {
            l_18.f_0 = t40;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf4a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4a4));
        }
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        ecx = (uintptr_t)t41;
        edx = t42;
    E_102af43a:;
        if (arg1->f_20 == 0u)
        {
            eax = arg1->f_20;
        }
        else
        {
            eax = arg1->f_20;
        E_102af444:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af449:;
                if (((int32_t)arg1->f_34) <= 0)
                {
                    eax = arg1->f_34;
                    ebx = 0u;
                }
                else
                {
                    eax = arg1->f_34;
                E_102af453:;
                    ebx = 0u;
                    ebp = 0u;
                L_102af455:;
                E_102af455:;
                    *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
                    *out_eax = (uint32_t)eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        l_10.f_0 = l_10.f_0;
                        l_c.f_0 = l_c.f_0;
                        t43 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t44 = (*out_ecx);
                    t45 = (*out_edx);
                    eax = t43;
                    ecx = t44;
                    edx = t45;
                E_102af45b:;
                    l_18.f_0 = ebx;
                    l_1c.f_0 = (uintptr_t)(&g_103bf490);
                    *out_ebx = ebx;
                    *out_edx = edx;
                    {
                        l_18.f_0 = ebx;
                        sq_debug_printf(-32, (uintptr_t)(&g_103bf490), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf490));
                    }
                    t46 = (*out_edx);
                    edx = t46;
                E_102af466:;
                    l_20.f_0 = 0u;
                    l_24.f_0 = arg2;
                    t47 = ebp + arg1->f_20;
                    l_28.f_0 = t47;
                    *out_ecx = t47;
                    *out_edx = edx;
                    {
                        l_24.f_0 = arg2;
                        (XI_AT(-44) V3fPrint(0u, (void *)(*out_ecx), t47, 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
                    }
                    t48 = ((void *)(*out_ecx));
                    t49 = (*out_edx);
                    ecx = (uintptr_t)t48;
                    edx = t49;
                E_102af478:;
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_34))
                    {
                        eax = arg1->f_34;
                        ebx = (uint32_t)ebx + 1u;
                        ebp = ebp + 0xcu;
                        goto L_102af455;
                    }
                    eax = arg1->f_34;
                    ebx = (uint32_t)ebx + 1u;
                E_102af486:;
                }
            E_102af48a:;
            }
        }
    E_102af48b:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t50 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
    E_102af491:;
        t52 = arg1->f_20;
        l_18.f_0 = t52;
        l_1c.f_0 = (uintptr_t)(&g_103bf4a4);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = t52;
        {
            l_18.f_0 = t52;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf4a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf4a4));
        }
        t53 = ((void *)(*out_ecx));
        t54 = (*out_edx);
        ecx = (uintptr_t)t53;
        edx = t54;
    E_102af49f:;
        if (arg1->f_24 == 0u)
        {
            eax = arg1->f_24;
        }
        else
        {
            eax = arg1->f_24;
        E_102af4a9:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af4ae:;
                if (((int32_t)arg1->f_34) <= 0)
                {
                    eax = arg1->f_34;
                    ebx = 0u;
                }
                else
                {
                    eax = arg1->f_34;
                E_102af4b8:;
                    ebx = 0u;
                    ebp = 0u;
                L_102af4ba:;
                E_102af4ba:;
                    *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
                    *out_eax = (uint32_t)eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        l_10.f_0 = l_10.f_0;
                        l_c.f_0 = l_c.f_0;
                        t55 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t56 = (*out_ecx);
                    t57 = (*out_edx);
                    eax = t55;
                    ecx = t56;
                    edx = t57;
                E_102af4c0:;
                    l_18.f_0 = ebx;
                    l_1c.f_0 = (uintptr_t)(&g_103bf47c);
                    *out_ebx = ebx;
                    *out_edx = edx;
                    {
                        l_18.f_0 = ebx;
                        sq_debug_printf(-32, (uintptr_t)(&g_103bf47c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf47c));
                    }
                    t58 = (*out_edx);
                    edx = t58;
                E_102af4cb:;
                    l_20.f_0 = 0u;
                    l_24.f_0 = arg2;
                    t59 = ebp + arg1->f_24;
                    l_28.f_0 = t59;
                    *out_ecx = t59;
                    *out_edx = edx;
                    {
                        l_24.f_0 = arg2;
                        (XI_AT(-44) V3fPrint(0u, (void *)(*out_ecx), t59, 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
                    }
                    t60 = ((void *)(*out_ecx));
                    t61 = (*out_edx);
                    ecx = (uintptr_t)t60;
                    edx = t61;
                E_102af4dd:;
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_34))
                    {
                        eax = arg1->f_34;
                        ebx = (uint32_t)ebx + 1u;
                        ebp = ebp + 0xcu;
                        goto L_102af4ba;
                    }
                    eax = arg1->f_34;
                    ebx = (uint32_t)ebx + 1u;
                E_102af4eb:;
                }
            E_102af4ef:;
            }
        }
    E_102af4f0:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t62 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
    E_102af4f6:;
        l_18.f_0 = (uintptr_t)(&g_103bf46c);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            *(&l_18.f_4) = *(&l_18.f_4);
            t65 = sq_debug_printf(-28, (uintptr_t)(&g_103bf46c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf46c));
        }
        t66 = ((void *)(*out_ecx));
        eax = t65;
        ecx = (uintptr_t)t66;
    E_102af500:;
        l_1c.f_0 = 0u;
        l_20.f_0 = arg2;
        l_24.f_0 = (uintptr_t)(&arg1->p_28);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&arg1->p_28);
        {
            l_20.f_0 = arg2;
            t67 = (XI_AT(-40) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->p_28), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
        }
        t68 = ((void *)(*out_ecx));
        t69 = (*out_edx);
        eax = t67;
        ecx = (uintptr_t)t68;
        edx = t69;
    E_102af50c:;
        l_28.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t70 = (*out_ecx);
        t71 = (*out_edx);
        ecx = t70;
        edx = t71;
    E_102af512:;
        t72 = arg1->f_34;
        l_2c.f_0 = t72;
        l_30.f_0 = (uintptr_t)(&g_103bf45c);
        *out_ebx = ebx;
        *out_eax = t72;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_2c.f_0 = t72;
            t73 = sq_debug_printf(-52, (uintptr_t)(&g_103bf45c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf45c));
        }
        t74 = (*out_ecx);
        t75 = (*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
    E_102af520:;
        l_34 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        {
            l_30.f_0 = (uintptr_t)(&g_103bf45c);
            l_2c.f_0 = l_2c.f_0;
            t76 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
    E_102af526:;
        t78 = (uintptr_t)arg1->f_38;
        l_38.f_0 = t78;
        l_3c.f_0 = (uintptr_t)(&g_103bf304);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = t78;
        *out_edx = edx;
        {
            l_38.f_0 = t78;
            t79 = sq_debug_printf(-64, (uintptr_t)(&g_103bf304), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf304));
        }
        t80 = (*out_ecx);
        t81 = (*out_edx);
        eax = t79;
        ecx = t80;
        edx = t81;
    E_102af534:;
        if (arg1->f_38 == 0)
        {
            ebx = l_10.f_0;
        }
        else
        {
            ebx = l_10.f_0;
            esi = (uintptr_t)arg1->f_38;
        E_102af53f:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af544:;
                l_10.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
                *(&l_18.f_4) = arg2;
                l_18.f_0 = (uintptr_t)((struct o_102aed60_v150 *)esi);
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_c.f_0 = l_c.f_0;
                    l_8.f_0 = l_8.f_0;
                    pnx_callee_eax = (*out_eax);
                    t82 = ((XI_AT(-28) sqdfShapeRepPrint(0u, ((void *)(*out_ecx)), (struct o_102af040_2 *)((struct o_102aed60_v150 *)esi), arg2, (uint32_t)arg3 + 2u, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebp), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t83 = (*out_edx);
                eax = t82;
                edx = t83;
            E_102af54d:;
            }
        }
    }
E_102af550:;
    *out_ebx = ebx;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqdfShapePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) sqdfShapePrint(((a0) == 0x102af310u ? 1u : (a0) == 0x102af31fu ? 2u : (a0) == 0x102af32fu ? 3u : (a0) == 0x102af336u ? 4u : (a0) == 0x102af344u ? 5u : (a0) == 0x102af34eu ? 6u : (a0) == 0x102af353u ? 7u : (a0) == 0x102af35du ? 8u : (a0) == 0x102af363u ? 9u : (a0) == 0x102af375u ? 10u : (a0) == 0x102af380u ? 11u : (a0) == 0x102af381u ? 12u : (a0) == 0x102af387u ? 13u : (a0) == 0x102af395u ? 14u : (a0) == 0x102af39fu ? 15u : (a0) == 0x102af3a4u ? 16u : (a0) == 0x102af3aeu ? 17u : (a0) == 0x102af3b4u ? 18u : (a0) == 0x102af3c6u ? 19u : (a0) == 0x102af3d1u ? 20u : (a0) == 0x102af3d2u ? 21u : (a0) == 0x102af3d8u ? 22u : (a0) == 0x102af3e6u ? 23u : (a0) == 0x102af3f0u ? 24u : (a0) == 0x102af3f5u ? 25u : (a0) == 0x102af3ffu ? 26u : (a0) == 0x102af405u ? 27u : (a0) == 0x102af41au ? 28u : (a0) == 0x102af425u ? 29u : (a0) == 0x102af426u ? 30u : (a0) == 0x102af42cu ? 31u : (a0) == 0x102af43au ? 32u : (a0) == 0x102af444u ? 33u : (a0) == 0x102af449u ? 34u : (a0) == 0x102af453u ? 35u : (a0) == 0x102af455u ? 36u : (a0) == 0x102af45bu ? 37u : (a0) == 0x102af466u ? 38u : (a0) == 0x102af478u ? 39u : (a0) == 0x102af486u ? 40u : (a0) == 0x102af48au ? 41u : (a0) == 0x102af48bu ? 42u : (a0) == 0x102af491u ? 43u : (a0) == 0x102af49fu ? 44u : (a0) == 0x102af4a9u ? 45u : (a0) == 0x102af4aeu ? 46u : (a0) == 0x102af4b8u ? 47u : (a0) == 0x102af4bau ? 48u : (a0) == 0x102af4c0u ? 49u : (a0) == 0x102af4cbu ? 50u : (a0) == 0x102af4ddu ? 51u : (a0) == 0x102af4ebu ? 52u : (a0) == 0x102af4efu ? 53u : (a0) == 0x102af4f0u ? 54u : (a0) == 0x102af4f6u ? 55u : (a0) == 0x102af500u ? 56u : (a0) == 0x102af50cu ? 57u : (a0) == 0x102af512u ? 58u : (a0) == 0x102af520u ? 59u : (a0) == 0x102af526u ? 60u : (a0) == 0x102af534u ? 61u : (a0) == 0x102af53fu ? 62u : (a0) == 0x102af544u ? 63u : (a0) == 0x102af54du ? 64u : (a0) == 0x102af550u ? 65u : 0u), (void *)(uintptr_t)(a1), (struct o_102af300_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_102aed60_v150 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
