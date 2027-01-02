/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4130 */
#define XI_TYPED
#include "sqmoStreamArrayChannelPrint_102a4130.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqmoFrameChannelPrint_102940c0.h"
#include "sqmoStreamCmpntChannelPrint_102a3f10.h"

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
void sqmoStreamArrayChannelPrint(uint32_t pnx_entry, void *self, struct o_102a4130_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d34;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    double loc_18_d;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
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
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    void *t72;
    uintptr_t t73;
    struct o_102a4130_v556 *t74;
    void *t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    void *t81;
    uintptr_t t82;
    struct o_102a4130_v625 *t83;
    uintptr_t t84;
    void *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c;
            in_esi = l_8.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4140;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a414f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a415f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4166;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4173;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4179;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4187;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a418d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a419b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41a1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41af;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41b5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41c8;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41ce;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41dc;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41e2;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41f0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a41f6;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4204;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a420a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4218;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18_d = *(double *)((unsigned char *)&l_18);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a421e;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a422f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4235;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4243;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a424b;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4254;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4256;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a426a;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4278;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a427c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4282;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_ebp = l_10.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4290;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4299;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a42a7;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a42aa;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a42b0;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a42be;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(&l_18.f_4);
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a42c1;
        default:
            break;
    }
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c = in_edi;
        l_8.f_0 = in_esi;
        t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a4140:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        *(&l_18.f_4) = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bdb5c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb5c));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102a414f:;
    if (((int32_t)arg2) >= 1)
    {
    E_102a415f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_ebp;
            l_c = in_edi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102a4166:;
        *out_ebx = arg2;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = arg1->f_0;
        {
            l_18.f_0 = t9;
            t10 = sq_debug_printf(-32, (uintptr_t)(&g_103bda40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda40));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_18 = t9;
    E_102a4173:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1c.f_0 = (uintptr_t)(&g_103bda40);
            l_18.f_0 = loc_18;
            t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_102a4179:;
        t15 = arg1->f_c;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        {
            l_24.f_0 = t15;
            t16 = sq_debug_printf(-44, (uintptr_t)(&g_103bda30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda30));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_24 = t15;
    E_102a4187:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_28.f_0 = (uintptr_t)(&g_103bda30);
            l_24.f_0 = loc_24;
            t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_102a418d:;
        t21 = arg1->f_10;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        {
            l_30.f_0 = t21;
            t22 = sq_debug_printf(-56, (uintptr_t)(&g_103bda20), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda20));
        }
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        loc_30 = t21;
    E_102a419b:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&g_103bda20);
            l_30.f_0 = loc_30;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_102a41a1:;
        t27 = arg1->f_1c;
        *out_ebx = arg2;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_3c.f_0 = t27;
            t28 = sq_debug_printf(-68, (uintptr_t)(&g_103bda10), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda10));
        }
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
        loc_3c = t27;
    E_102a41af:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_40.f_0 = (uintptr_t)(&g_103bda10);
            l_3c.f_0 = loc_3c;
            t31 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_102a41b5:;
        d34 = (double)arg1->f_20;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d34);
            t35 = sq_debug_printf(-32, (uintptr_t)(&g_103bda00), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda00));
        }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
        loc_18_d = d34;
    E_102a41c8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1c.f_0 = (uintptr_t)(&g_103bda00);
            l_18.f_0 = (uint32_t)cow_dlo(loc_18_d);
            t38 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    E_102a41ce:;
        t40 = arg1->f_24;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t40;
        *out_edx = edx;
        {
            l_24.f_0 = t40;
            t41 = sq_debug_printf(-44, (uintptr_t)(&g_103bdb50), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb50));
        }
        t42 = ((void *)(*out_ecx));
        t43 = (*out_edx);
        eax = t41;
        ecx = (uintptr_t)t42;
        edx = t43;
        loc_24 = t40;
    E_102a41dc:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_28.f_0 = (uintptr_t)(&g_103bdb50);
            l_24.f_0 = loc_24;
            t44 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t45 = (*out_ecx);
        eax = t44;
        ecx = t45;
    E_102a41e2:;
        t46 = arg1->f_28;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t46;
        {
            l_30.f_0 = t46;
            t47 = sq_debug_printf(-56, (uintptr_t)(&g_103bdb3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb3c));
        }
        t48 = ((void *)(*out_ecx));
        t49 = (*out_edx);
        eax = t47;
        ecx = (uintptr_t)t48;
        edx = t49;
        loc_30 = t46;
    E_102a41f0:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&g_103bdb3c);
            l_30.f_0 = loc_30;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t50 = (*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
    E_102a41f6:;
        t52 = arg1->f_2c;
        *out_ebx = arg2;
        *out_eax = t52;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_3c.f_0 = t52;
            t53 = sq_debug_printf(-68, (uintptr_t)(&g_103bdb2c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb2c));
        }
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
        loc_3c = t52;
    E_102a4204:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_40.f_0 = (uintptr_t)(&g_103bdb2c);
            l_3c.f_0 = loc_3c;
            t56 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    E_102a420a:;
        t58 = arg1->f_30;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t58;
        *out_edx = edx;
        {
            l_48.f_0 = t58;
            t59 = sq_debug_printf(-80, (uintptr_t)(&g_103bdb1c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb1c));
        }
        t60 = ((void *)(*out_ecx));
        t61 = (*out_edx);
        eax = t59;
        ecx = (uintptr_t)t60;
        edx = t61;
        loc_48 = t58;
    E_102a4218:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_4c.f_0 = (uintptr_t)(&g_103bdb1c);
            l_48.f_0 = loc_48;
            t62 = ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t63 = (*out_ecx);
        eax = t62;
        ecx = t63;
    E_102a421e:;
        t64 = arg1->f_34;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t64;
        {
            *(&l_18.f_4) = t64;
            t65 = sq_debug_printf(-28, (uintptr_t)(&g_103bdb08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb08));
        }
        t66 = ((void *)(*out_ecx));
        t67 = (*out_edx);
        eax = t65;
        ecx = (uintptr_t)t66;
        edx = t67;
        loc_14 = t64;
    E_102a422f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = (uintptr_t)(&g_103bdb08);
            *(&l_18.f_4) = loc_14;
            ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t68 = (*out_ecx);
        t69 = (*out_edx);
        ecx = t68;
        edx = t69;
    E_102a4235:;
        t70 = arg1->f_38;
        *out_ebx = arg2;
        *out_eax = t70;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_20.f_0 = t70;
            t71 = sq_debug_printf(-40, (uintptr_t)(&g_103bdaf8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdaf8));
        }
        t72 = ((void *)(*out_ecx));
        t73 = (*out_edx);
        eax = t71;
        ecx = (uintptr_t)t72;
        edx = t73;
    E_102a4243:;
        if (((int32_t)arg2) >= 2)
        {
        E_102a424b:;
            if (((int32_t)arg1->f_34) <= 0)
            {
                eax = arg1->f_34;
            }
            else
            {
            E_102a4254:;
                ebx = 0u;
                ebp = 0u;
            L_102a4256:;
            E_102a4256:;
                t74 = (struct o_102a4130_v556 *)XI_NARROW((uint32_t)ebx + (uint32_t)arg1->f_38);
                *out_ecx = arg2;
                *out_edx = (uintptr_t)t74;
                {
                    l_10.f_0 = in_ebp;
                    l_c = in_edi;
                    l_8.f_0 = in_esi;
                    l_4.f_0 = in_ebx;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-32) sqmoStreamCmpntChannelPrint(0u, (void *)(*out_ecx), (struct o_102a3f10_2 *)t74, arg2, (uint32_t)arg3 + 2u, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t75 = ((void *)(*out_ecx));
                t76 = (*out_edx);
                ecx = (uintptr_t)t75;
                edx = t76;
            E_102a426a:;
                if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_34))
                {
                    ebx = (uint32_t)ebx + 0x30u;
                    ebp = ebp + 1u;
                    goto L_102a4256;
                }
                eax = arg1->f_34;
            E_102a4278:;
            }
        }
    E_102a427c:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_ebp;
            l_c = in_edi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        ecx = t77;
        edx = t78;
    E_102a4282:;
        t79 = (uintptr_t)arg1->f_3c;
        *out_ebx = arg2;
        *out_eax = t79;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t79;
            t80 = sq_debug_printf(-32, (uintptr_t)(&g_103bdaec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdaec));
        }
        t81 = ((void *)(*out_ecx));
        t82 = (*out_edx);
        eax = t80;
        ecx = (uintptr_t)t81;
        edx = t82;
    E_102a4290:;
        if (((int32_t)arg2) >= 2)
        {
        E_102a4299:;
            t83 = arg1->f_3c;
            *out_eax = eax;
            *out_ecx = (uint32_t)arg3 + 2u;
            *out_edx = (uintptr_t)t83;
            {
                pnx_callee_eax = (*out_eax);
                t84 = ((XI_AT(-28) sqmoFrameChannelPrint(0u, (void *)(*out_ecx), (struct o_102940c0_2 *)t83, arg2, (uint32_t)arg3 + 2u, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t85 = ((void *)(*out_ecx));
            t86 = (*out_edx);
            eax = t84;
            ecx = (uintptr_t)t85;
            edx = t86;
        E_102a42a7:;
        }
    E_102a42aa:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c = in_edi;
            l_8.f_0 = in_esi;
            t87 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
    E_102a42b0:;
        *out_ebx = arg2;
        {
            *(&l_18.f_4) = (uintptr_t)(&arg1->p_40);
            sq_debug_printf(-28, (uintptr_t)(&g_103bbd84), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd84));
        }
    E_102a42be:;
    }
E_102a42c1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_3c
#undef l_4
#undef l_40
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoStreamArrayChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqmoStreamArrayChannelPrint(((a0) == 0x102a4140u ? 1u : (a0) == 0x102a414fu ? 2u : (a0) == 0x102a415fu ? 3u : (a0) == 0x102a4166u ? 4u : (a0) == 0x102a4173u ? 5u : (a0) == 0x102a4179u ? 6u : (a0) == 0x102a4187u ? 7u : (a0) == 0x102a418du ? 8u : (a0) == 0x102a419bu ? 9u : (a0) == 0x102a41a1u ? 10u : (a0) == 0x102a41afu ? 11u : (a0) == 0x102a41b5u ? 12u : (a0) == 0x102a41c8u ? 13u : (a0) == 0x102a41ceu ? 14u : (a0) == 0x102a41dcu ? 15u : (a0) == 0x102a41e2u ? 16u : (a0) == 0x102a41f0u ? 17u : (a0) == 0x102a41f6u ? 18u : (a0) == 0x102a4204u ? 19u : (a0) == 0x102a420au ? 20u : (a0) == 0x102a4218u ? 21u : (a0) == 0x102a421eu ? 22u : (a0) == 0x102a422fu ? 23u : (a0) == 0x102a4235u ? 24u : (a0) == 0x102a4243u ? 25u : (a0) == 0x102a424bu ? 26u : (a0) == 0x102a4254u ? 27u : (a0) == 0x102a4256u ? 28u : (a0) == 0x102a426au ? 29u : (a0) == 0x102a4278u ? 30u : (a0) == 0x102a427cu ? 31u : (a0) == 0x102a4282u ? 32u : (a0) == 0x102a4290u ? 33u : (a0) == 0x102a4299u ? 34u : (a0) == 0x102a42a7u ? 35u : (a0) == 0x102a42aau ? 36u : (a0) == 0x102a42b0u ? 37u : (a0) == 0x102a42beu ? 38u : (a0) == 0x102a42c1u ? 39u : 0u), (void *)(uintptr_t)(a1), (struct o_102a4130_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
