/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286b90 */
#define XI_TYPED
#include "sqmdDMBTextureSave_10286b90.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBTextureSave_inner_step_10286ed0.h"
#include "sqmdDMBTextureSave_inner_step_a_10286e80.h"
#include "sqmdDMBWordSave_10285fb0.h"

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
uint32_t sqmdDMBTextureSave(uint32_t pnx_entry, void *self, struct o_10286b90_2 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10286b90_10 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    struct o_10286b90_v273 *t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    struct o_10286b90_v261 *t13;
    uintptr_t t14;
    uint32_t t15;
    void *t16;
    uintptr_t t17;
    void *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    void *t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uint32_t t34;
    void *t35;
    uintptr_t t36;
    uint32_t t37;
    void *t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    void *t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    void *t50;
    uint32_t t51;
    uintptr_t t52;
    void *t53;
    uint32_t t54;
    uint32_t t55;
    void *t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    void *t65;
    uint32_t t66;
    uintptr_t t67;
    void *t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    void *t71;
    uint32_t t72;
    uintptr_t t73;
    void *t74;
    uintptr_t t75;
    void *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    void *t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    void *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286ba4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286bbe;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286be0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286c16;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286c1d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286c1f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286c49;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286c54;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286ceb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286cf2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286cf8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d15;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d34;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d3a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d45;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d4a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d62;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d6a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d6e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d75;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286d8e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286dad;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286dc7;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286dcb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286ddc;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286de6;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286e15;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286e46;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286e58;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10286e68;
        default:
            break;
    }
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = arg_0x8;
    }
    else
    {
        eax = g_109a2788;
        esi = arg_0x8;
    E_10286ba4:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-32) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        {
            l_20.f_0 = t1;
            l_1c.f_0 = esi;
            l_18.f_0 = in_edi;
            t5 = ((uint32_t)fn_10314d95(-44, (*out_ecx), t4, (uintptr_t)(&g_103b8624), (*out_ebx), (*out_edi), t3, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8624)));
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_10286bbe:;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-32) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, (*out_edi), esi, out_ecx, out_edx, &pnx_callee_edi));
    }
    t8 = (*out_edx);
    t9 = arg1->f_24;
    arg_0x8 = 0u;
    if (((int32_t)t9) <= 0)
    {
        eax = t9;
        goto L_10286ddc;
    }
    eax = t9;
    edx = t8;
    ebx = 0u;
    loc_4 = t9;
L_10286be0:;
E_10286be0:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg1->f_1c;
    t10 = (uintptr_t)arg1->f_1c;
    t11 = arg1->f_1c->a_0[(int32_t)((uint32_t)ebx)].f_0;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t12 = ((XI_AT(-32) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = ((struct o_10286b90_v261 *)(*out_ecx));
    t14 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t13;
    {
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        t15 = (XI_AT(-40) sqmdDMBObjectSlotsSave((void *)((struct o_10286b90_v261 *)(*out_ecx)), (struct o_102860e0_1 *)t11, esi, (*out_edi), t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = ((void *)(*out_ecx));
    t17 = t11->a_0[5];
    *out_ecx = (uintptr_t)t16;
    *out_edx = t17;
    {
        l_24.f_0 = (uintptr_t)t11;
        l_20.f_0 = esi;
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-48) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t17, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = ((void *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    t20 = t11->a_0[6];
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    {
        l_2c.f_0 = t17;
        l_28.f_0 = esi;
        l_24.f_0 = (uintptr_t)t11;
        l_20.f_0 = esi;
        l_1c.f_0 = esi;
        (XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t20, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t11->a_0[7] == 0)
    {
        eax = t11->a_0[7];
        ecx = t21;
        edx = t22;
        edi = (uintptr_t)t11;
        loc_1c = esi;
        loc_8 = t12;
    E_10286c1d:;
        loc_20 = 0xffffffffu;
    }
    else
    {
        eax = t11->a_0[7];
        ecx = t21;
        edx = t22;
        edi = (uintptr_t)t11;
        loc_1c = esi;
        loc_8 = t12;
    E_10286c16:;
        loc_20 = 0xefbeddbau;
    }
E_10286c1f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_ebx;
        l_8.f_0 = loc_8;
        t23 = (uint32_t)(XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), loc_1c, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), loc_20, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (uint32_t)(*out_edx);
    t25 = ((struct o_10286b90_v362 *)edi)->a_0[8];
    *out_ecx = t25;
    *out_edx = t24;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_ebx;
        l_8.f_0 = loc_8;
        t26 = (uint32_t)(XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t25, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = ((void *)(*out_ecx));
    t28 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t27;
    {
        l_20.f_0 = t25;
        l_1c.f_0 = esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t28;
        t29 = ((XI_AT(-40) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = ((void *)(*out_ecx));
    if (((uint32_t)t29 - (uint32_t)loc_8) != 0x24u)
    {
        eax = (uint32_t)t29 - (uint32_t)loc_8;
        ecx = (uintptr_t)t30;
        edx = loc_8;
        goto L_10286de6;
    }
    eax = (uint32_t)t29 - (uint32_t)loc_8;
    ecx = (uintptr_t)t30;
    edx = loc_8;
E_10286c49:;
    if (((struct o_10286b90_v409 *)edi)->f_1c == 0)
    {
        goto L_10286dcb;
    }
    edi = (uintptr_t)((struct o_10286b90_v409 *)edi)->f_1c;
E_10286c54:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t31 = ((XI_AT(-32) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    *out_ebx = t31;
    *out_ecx = (uintptr_t)t32;
    {
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        t34 = (XI_AT(-40) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)((struct o_10286b90_v433 *)edi), esi, (*out_edi), t33, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t35 = ((void *)(*out_ecx));
    t36 = ((struct o_10286b90_v433 *)edi)->f_14;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    {
        l_24.f_0 = (uintptr_t)((struct o_10286b90_v433 *)edi);
        l_20.f_0 = esi;
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t37 = (uint32_t)(XI_AT(-48) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t36, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = ((void *)(*out_ecx));
    t39 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    {
        l_2c.f_0 = t36;
        l_28.f_0 = esi;
        l_24.f_0 = (uintptr_t)((struct o_10286b90_v433 *)edi);
        l_20.f_0 = esi;
        l_1c.f_0 = esi;
        (XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (uintptr_t)((void *)(*out_ecx));
    t41 = (uint32_t)(*out_edx);
    t42 = ((struct o_10286b90_v433 *)edi)->f_1c;
    *out_eax = t42;
    *out_edx = t41;
    {
        l_34.f_0 = 0u;
        l_30.f_0 = esi;
        l_2c.f_0 = t36;
        l_28.f_0 = esi;
        l_24.f_0 = (uintptr_t)((struct o_10286b90_v433 *)edi);
        t43 = (uint32_t)(XI_AT(-64) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t42, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t44 = (*out_edx);
    t45 = ((struct o_10286b90_v433 *)edi)->f_20;
    *out_ecx = t45;
    {
        l_3c.f_0 = t42;
        l_38.f_0 = esi;
        l_34.f_0 = 0u;
        l_30.f_0 = esi;
        l_2c.f_0 = t36;
        t46 = (uint32_t)(XI_AT(-72) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t45, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t47 = ((void *)(*out_ecx));
    t48 = ((struct o_10286b90_v433 *)edi)->f_24;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    {
        l_44.f_0 = t45;
        l_40.f_0 = esi;
        l_3c.f_0 = t42;
        l_38.f_0 = esi;
        l_34.f_0 = 0u;
        t49 = (uint32_t)(XI_AT(-80) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t48, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = ((void *)(*out_ecx));
    t51 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = sqmdDMBTextureSave_inner_step_a((struct o_10286e80_0 *)arg1, (struct o_10286e80_1 *)((struct o_10286b90_v433 *)edi), t49);
    t53 = ((void *)(*out_ecx));
    t54 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t53;
    *out_edx = t54;
    {
        l_54.f_0 = (uintptr_t)arg1;
        l_50.f_0 = (uintptr_t)((struct o_10286b90_v433 *)edi);
        l_4c.f_0 = t48;
        l_48.f_0 = esi;
        l_44.f_0 = t45;
        t55 = (uint32_t)(XI_AT(-96) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t52, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t56 = ((void *)(*out_ecx));
    t57 = (uint32_t)(*out_edx);
    ((struct o_10286b90_v433 *)edi)->f_2c = 0u;
    *out_ecx = (uintptr_t)t56;
    *out_edx = t57;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_ebx;
        l_8.f_0 = loc_8;
        (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (uintptr_t)((void *)(*out_ecx));
    t59 = (uint32_t)(*out_edx);
    t60 = ((struct o_10286b90_v433 *)edi)->f_30;
    *out_eax = t60;
    *out_edx = t59;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        t61 = (uint32_t)(XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t60, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = (uint32_t)(*out_edx);
    t63 = ((struct o_10286b90_v433 *)edi)->f_34;
    *out_ecx = t63;
    *out_edx = t62;
    {
        l_28.f_0 = t60;
        l_24.f_0 = esi;
        l_20.f_0 = 0u;
        l_1c.f_0 = esi;
        l_18.f_0 = in_edi;
        t64 = (uint32_t)(XI_AT(-52) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t63, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = ((void *)(*out_ecx));
    t66 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t65;
    *out_edx = t66;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (sqmdDMBTextureSave_inner_step((uintptr_t)arg1, (struct o_10286b90_v794 *)((struct o_10286b90_v433 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t68 = ((void *)(*out_ecx));
    t69 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t68;
    *out_edx = t69;
    {
        l_38.f_0 = (uintptr_t)arg1;
        l_34.f_0 = (uintptr_t)((struct o_10286b90_v433 *)edi);
        l_30.f_0 = t63;
        l_2c.f_0 = esi;
        l_28.f_0 = t60;
        t70 = (uint32_t)(XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t67, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t71 = ((void *)(*out_ecx));
    t72 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t71;
    {
        l_40.f_0 = t67;
        l_3c.f_0 = esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t72;
        t73 = ((XI_AT(-72) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t74 = ((void *)(*out_ecx));
    t75 = (*out_edx);
    if (((uint32_t)t73 - (uint32_t)t31) != 0x3cu)
    {
        ecx = (uintptr_t)t74;
        edx = t75;
        ebx = t31;
        goto L_10286e15;
    }
    ecx = (uintptr_t)t74;
    edx = t75;
E_10286ceb:;
    if (((struct o_10286b90_v696 *)edi)->f_28 == 0u)
    {
        goto L_10286d6e;
    }
    eax = ((struct o_10286b90_v696 *)edi)->f_28;
E_10286cf2:;
    if (((struct o_10286b90_v698 *)edi)->f_14 & 1u)
    {
        goto L_10286d6e;
    }
E_10286cf8:;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-32) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, (*out_edi), esi, out_ecx, out_edx, &pnx_callee_edi));
    }
    t76 = ((void *)(*out_ecx));
    t77 = (*out_edx);
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)t76;
        edx = t77;
        ebx = ((uint32_t)((struct o_10286b90_v713 *)edi)->a_0[8] * (uint32_t)((struct o_10286b90_v713 *)edi)->a_0[9]) * (uint32_t)((struct o_10286b90_v713 *)edi)->a_0[7];
    }
    else
    {
        eax = g_109a2788;
        ecx = (uintptr_t)t76;
        edx = t77;
        ebx = ((uint32_t)((struct o_10286b90_v713 *)edi)->a_0[8] * (uint32_t)((struct o_10286b90_v713 *)edi)->a_0[9]) * (uint32_t)((struct o_10286b90_v713 *)edi)->a_0[7];
    E_10286d15:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_1c.f_0 = ebx;
            l_18.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t78 = ((XI_AT(-36) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t79 = (*out_ecx);
        *out_ebx = ebx;
        *out_ecx = t79;
        t80 = g_109a2788;
        {
            l_20.f_0 = t78;
            l_1c.f_0 = ebx;
            l_18.f_0 = in_edi;
            t81 = ((uint32_t)fn_10314d95(-44, (*out_ecx), t80, (uintptr_t)(&g_103b8600), (*out_ebx), (*out_edi), t80, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t80, (uintptr_t)(&g_103b8600)));
        }
        t82 = ((void *)(*out_ecx));
        t83 = (*out_edx);
        eax = t81;
        ecx = (uintptr_t)t82;
        edx = t83;
    }
E_10286d34:;
    if (((int32_t)ebx) <= 0)
    {
        ebp = 0u;
        goto L_10286d62;
    }
    ebp = 0u;
L_10286d3a:;
E_10286d3a:;
    if (((int32_t)((uint32_t)ebx - (uint32_t)ebp)) < 2048)
    {
        eax = (uint32_t)ebx - (uint32_t)ebp;
    }
    else
    {
    E_10286d45:;
        eax = 0x800u;
    }
E_10286d4a:;
    t84 = (uint32_t)ebp + ((struct o_10286b90_v696 *)edi)->f_28;
    *out_eax = t84;
    *out_ecx = ecx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t85 = ((XI_AT(-44) fn_103122d6(t84, 1u, eax, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t86 = ((void *)(*out_ecx));
    t87 = (*out_edx);
    if (((int32_t)((uint32_t)ebp + t85)) < ((int32_t)ebx))
    {
        ecx = (uintptr_t)t86;
        edx = t87;
        ebp = (uint32_t)ebp + t85;
        goto L_10286d3a;
    }
    eax = t85;
    ecx = (uintptr_t)t86;
    edx = t87;
    ebp = (uint32_t)ebp + t85;
L_10286d62:;
E_10286d62:;
    if (ebp != (uint32_t)ebx)
    {
        goto L_10286e46;
    }
E_10286d6a:;
L_10286d6e:;
E_10286d6e:;
    if (((struct o_10286b90_v794 *)edi)->f_38 == 0u)
    {
        goto L_10286dc7;
    }
    eax = ((struct o_10286b90_v794 *)edi)->f_38;
E_10286d75:;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-32) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, (*out_edi), esi, out_ecx, out_edx, &pnx_callee_edi));
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = t92;
        ebx = (uint32_t)((struct o_10286b90_v809 *)edi)->f_34 * (uint32_t)((struct o_10286b90_v809 *)edi)->f_30;
    }
    else
    {
        eax = g_109a2788;
        ecx = t92;
        edx = t93;
        ebx = (uint32_t)((struct o_10286b90_v809 *)edi)->f_34 * (uint32_t)((struct o_10286b90_v809 *)edi)->f_30;
    E_10286d8e:;
        *out_eax = eax;
        {
            l_1c.f_0 = ebx;
            l_18.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t94 = ((XI_AT(-36) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t95 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = g_109a2788;
        t96 = g_109a2788;
        {
            l_20.f_0 = t94;
            l_1c.f_0 = ebx;
            l_18.f_0 = in_edi;
            t97 = fn_10314d95(-44, (*out_ecx), t96, (uintptr_t)(&g_103b85d8), (*out_ebx), (*out_edi), t95, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t96, (uintptr_t)(&g_103b85d8));
        }
        t98 = (uint32_t)(*out_ecx);
        eax = t97;
        ecx = t98;
    }
E_10286dad:;
    t99 = ((struct o_10286b90_v794 *)edi)->f_38;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t99;
        t100 = ((XI_AT(-44) fn_103122d6(t99, 1u, ebx, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != ebx)
    {
        eax = t100;
        ecx = t101;
        edi = t100;
        goto L_10286e58;
    }
    edx = t102;
L_10286dc7:;
E_10286dc7:;
    ebx = arg_0x8;
L_10286dcb:;
E_10286dcb:;
    arg_0x8 = (uint32_t)ebx + 1u;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_4))
    {
        eax = loc_4;
        ebx = (uint32_t)ebx + 1u;
        goto L_10286be0;
    }
    eax = loc_4;
L_10286ddc:;
E_10286ddc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10286de6:;
E_10286de6:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = ebx;
        t116 = sq_debug_printf(-36, (uintptr_t)(&g_103b85a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b85a4));
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    *out_ecx = t117;
    {
        l_20.f_0 = (uintptr_t)(&g_103b85a4);
        l_1c.f_0 = ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = t118;
        t119 = ((XI_AT(-40) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t120 = (*out_ecx);
    t121 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = (uint32_t)t119 - (uint32_t)loc_8;
    {
        l_2c.f_0 = 0x24u;
        t122 = sq_debug_printf(-52, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t122 & 0xffffff00u;
L_10286e15:;
E_10286e15:;
    t108 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t108;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = t108;
        t109 = sq_debug_printf(-36, (uintptr_t)(&g_103b8570), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8570));
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    *out_ecx = t110;
    {
        l_20.f_0 = (uintptr_t)(&g_103b8570);
        l_1c.f_0 = t108;
        pnx_callee_eax = (*out_eax);
        *out_edx = t111;
        t112 = ((XI_AT(-40) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t113 = (*out_ecx);
    t114 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = (uint32_t)t112 - (uint32_t)ebx;
    {
        l_2c.f_0 = 0x3cu;
        t115 = sq_debug_printf(-52, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t115 & 0xffffff00u;
L_10286e46:;
E_10286e46:;
    t88 = arg_0x8;
    *out_ebx = (uint32_t)ebx;
    *out_eax = eax;
    *out_ecx = t88;
    *out_edx = edx;
    {
        l_1c.f_0 = t88;
        t89 = sq_debug_printf(-36, (uintptr_t)(&g_103b8544), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8544));
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
L_10286e68:;
E_10286e68:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = ebx;
        t107 = sq_debug_printf(-48, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t107 & 0xffffff00u;
L_10286e58:;
E_10286e58:;
    t103 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t103;
    {
        l_1c.f_0 = t103;
        t104 = sq_debug_printf(-36, (uintptr_t)(&g_103b8514), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8514));
    }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
    goto L_10286e68;
    return 0u;
}

#undef sq_debug_printf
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
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBTextureSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) sqmdDMBTextureSave(((a0) == 0x10286ba4u ? 1u : (a0) == 0x10286bbeu ? 2u : (a0) == 0x10286be0u ? 3u : (a0) == 0x10286c16u ? 4u : (a0) == 0x10286c1du ? 5u : (a0) == 0x10286c1fu ? 6u : (a0) == 0x10286c49u ? 7u : (a0) == 0x10286c54u ? 8u : (a0) == 0x10286cebu ? 9u : (a0) == 0x10286cf2u ? 10u : (a0) == 0x10286cf8u ? 11u : (a0) == 0x10286d15u ? 12u : (a0) == 0x10286d34u ? 13u : (a0) == 0x10286d3au ? 14u : (a0) == 0x10286d45u ? 15u : (a0) == 0x10286d4au ? 16u : (a0) == 0x10286d62u ? 17u : (a0) == 0x10286d6au ? 18u : (a0) == 0x10286d6eu ? 19u : (a0) == 0x10286d75u ? 20u : (a0) == 0x10286d8eu ? 21u : (a0) == 0x10286dadu ? 22u : (a0) == 0x10286dc7u ? 23u : (a0) == 0x10286dcbu ? 24u : (a0) == 0x10286ddcu ? 25u : (a0) == 0x10286de6u ? 26u : (a0) == 0x10286e15u ? 27u : (a0) == 0x10286e46u ? 28u : (a0) == 0x10286e58u ? 29u : (a0) == 0x10286e68u ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_10286b90_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10286b90_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
