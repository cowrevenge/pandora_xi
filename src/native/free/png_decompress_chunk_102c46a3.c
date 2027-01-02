/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c46a3 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_decompress_chunk_102c46a3.h"
#include "fn_103169e0_103169e0.h"
#include "inflateReset_102c3d20.h"
#include "inflate_102c3e9e.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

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
uintptr_t png_decompress_chunk(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, struct o_102c46a3_4 *arg6, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102c46a3_14 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n22791 *)(uintptr_t)(xi_my + (-56)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    uintptr_t l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_n22791 l_38;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    struct o_102c46a3_16 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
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
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_102c46a3_3 *t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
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
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_102c46a3_16 *t79;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            goto E_102c46b5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c46ed;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4703;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c470c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4716;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c471f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4723;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c4740;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4757;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4781;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c47a1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c47c1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            goto E_102c4801;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            goto E_102c480f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c4827;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c4831;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4836;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4840;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4843;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = l_48;
            goto E_102c4848;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c4862;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_48 = l_48;
            goto E_102c4877;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_48 = l_48;
            goto E_102c488e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c489d;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48b3;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48b6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48cd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48d7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48dd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48eb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c48f1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c48ff;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c490b;
        case 34:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c492c;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c493c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_48 = l_48;
            goto E_102c4953;
        case 37:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c4965;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            goto E_102c4969;
        case 39:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            goto E_102c498b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            goto E_102c49ba;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_3c.f_0 = in_ebx;
    if (arg_0x8 != 0)
    {
    E_102c498b:;
        t76 = arg_0x8;
        l_40.f_0 = t76;
        l_44.f_0 = (uintptr_t)(&g_103c86b0);
        l_48 = (uintptr_t)(&l_38);
        *out_ebx = 0u;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            l_40.f_0 = t76;
            l_3c.f_0 = in_ebx;
            l_38.f_0 = l_38.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_38), (uintptr_t)(&g_103c86b0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_38), (uintptr_t)(&g_103c86b0)));
        }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        l_4c.f_0 = (uintptr_t)(&l_38);
        t79 = ((struct o_102c46a3_16 *)arg_0x4);
        l_50.f_0 = (uintptr_t)t79;
        (XI_AT(-84) png_warning(0u, (uintptr_t)t79, (struct o_102bc97e_v108 *)(&l_38), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        *(uint8_t *)(arg5 + arg3) = (uint8_t)0u;
        arg6->f_0 = arg5;
        ebx = arg3;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
    E_102c46b5:;
        l_40.f_0 = in_esi;
        l_44.f_0 = in_edi;
        t1 = ((struct o_102c46a3_16 *)arg_0x4);
        t1->f_74 = (uint32_t)((uint32_t)arg5 + (uint32_t)arg3);
        t1->f_78 = (uint32_t)((uint32_t)arg4 - (uint32_t)arg5);
        t2 = t1->f_ac;
        t1->f_80 = t2;
        t3 = t1->f_b0;
        t1->f_84 = t3;
        if (arg4 == arg5)
        {
            ecx = arg5;
            edx = in_edx;
            ebx = 0u;
            esi = (uintptr_t)t1;
            loc_4 = in_ebp;
            loc_3c = in_ebx;
            loc_40 = in_esi;
            loc_44 = in_edi;
            goto L_102c48ff;
        }
        ecx = arg5;
        edx = in_edx;
        ebx = 0u;
        esi = (uintptr_t)t1;
        edi = 0u;
        loc_4 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
    L_102c46ed:;
    E_102c46ed:;
        l_48 = 1u;
        l_4c.f_0 = (uintptr_t)(&((struct o_102c46a3_v292 *)esi)->a_68[3]);
        *out_eax = (uintptr_t)(&((struct o_102c46a3_v292 *)esi)->a_68[3]);
        *out_edx = edx;
        {
            l_44.f_0 = loc_44;
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-80) inflate(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (uintptr_t)(&((struct o_102c46a3_v292 *)esi)->a_68[3]), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_edx);
        arg_0x8 = t4;
        if (t4 == 0)
        {
            ecx = t4;
            edx = t5;
            goto L_102c470c;
        }
        ecx = t4;
        edx = t5;
    E_102c4703:;
        if (ecx != 1u)
        {
            goto L_102c4836;
        }
    L_102c470c:;
    E_102c470c:;
        if (((struct o_102c46a3_v292 *)esi)->f_84 == 0)
        {
            eax = ((struct o_102c46a3_v292 *)esi)->f_84;
            goto L_102c471f;
        }
        eax = ((struct o_102c46a3_v292 *)esi)->f_84;
    E_102c4716:;
        if (ecx != 1u)
        {
            goto L_102c4827;
        }
    L_102c471f:;
    E_102c471f:;
        if (ebx != 0)
        {
        E_102c4781:;
            arg_0x4 = (uintptr_t)((struct o_102c46a3_3 *)ebx);
            t34 = (((uint32_t)edi + (uint32_t)((struct o_102c46a3_v292 *)esi)->f_b0) - (uint32_t)eax) + 1u;
            l_48 = t34;
            l_4c.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
            *out_eax = t34;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                t35 = (uintptr_t)(XI_AT(-80) png_malloc_warn((void *)(edi - eax), (struct o_102c35cd_2 *)((struct o_102c46a3_v292 *)esi), t34, (*out_eax), (*out_edi), edx));
            }
            t36 = (*out_edx);
            if (t35 != 0)
            {
                eax = t35;
                ecx = l_48;
                edx = t36;
                ebx = t35;
            }
            else
            {
                eax = t35;
                ecx = l_48;
                edx = t36;
                ebx = t35;
            E_102c47a1:;
                t37 = ((struct o_102c46a3_3 *)arg_0x4);
                l_48 = (uintptr_t)t37;
                l_4c.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
                *out_eax = eax;
                *out_ecx = ecx;
                t38 = (uint32_t)(XI_AT(-80) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v292 *)esi), (uintptr_t)t37, (*out_eax), edx, out_edx));
                t39 = (*out_ecx);
                t40 = (*out_edx);
                l_50.f_0 = arg3;
                l_54.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
                *out_ecx = t39;
                t41 = (uint32_t)(XI_AT(-88) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v292 *)esi), arg3, (*out_eax), t40, out_edx));
                t42 = (*out_ecx);
                t43 = (*out_edx);
                l_58.f_0 = (uintptr_t)(&g_103c87ac);
                l_5c.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
                *out_ecx = t42;
                {
                    l_54.f_0 = l_54.f_0;
                    l_50.f_0 = arg3;
                    pnx_callee_eax = (*out_eax);
                    t44 = ((XI_AT(-96) png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t43, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_102c46a3_v292 *)esi), (struct o_102bc97e_9 *)(&g_103c87ac), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                }
                t45 = (*out_ecx);
                t46 = (*out_edx);
                eax = t44;
                ecx = t45;
                edx = t46;
            }
        E_102c47c1:;
            l_48 = (uintptr_t)((struct o_102c46a3_3 *)edi);
            t47 = (uintptr_t)((struct o_102c46a3_3 *)arg_0x4);
            l_4c.f_0 = t47;
            l_50.f_0 = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                t48 = fn_103169e0(0u, ebx, t47, (uintptr_t)((struct o_102c46a3_3 *)edi), in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t49 = (*out_ecx);
            t50 = (*out_edx);
            t51 = (uintptr_t)((struct o_102c46a3_3 *)arg_0x4);
            l_54.f_0 = t51;
            l_58.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
            *out_ecx = t49;
            (XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v292 *)esi), t51, (*out_eax), t50, out_edx));
            t52 = (*out_ecx);
            t53 = (*out_edx);
            t54 = (uint32_t)((struct o_102c46a3_v292 *)esi)->f_b0 - (uint32_t)((struct o_102c46a3_v292 *)esi)->f_84;
            l_5c.f_0 = t54;
            t55 = ((struct o_102c46a3_v292 *)esi)->f_ac;
            l_60.f_0 = t55;
            l_64.f_0 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_102c46a3_3 *)edi) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            *out_ecx = t52;
            *out_edx = t53;
            {
                l_58.f_0 = l_58.f_0;
                l_54.f_0 = l_54.f_0;
                fn_103169e0(0u, (uintptr_t)(((unsigned char *)((struct o_102c46a3_3 *)edi) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))), t55, t54, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t56 = (*out_ecx);
            t57 = (*out_edx);
            ecx = t56;
            edx = t57;
            edi = (uint32_t)(((uintptr_t)(((unsigned char *)((struct o_102c46a3_3 *)edi) + ((int32_t)((uint32_t)((struct o_102c46a3_v292 *)esi)->f_b0)) * XI_BY(1, 5))) - ((struct o_102c46a3_v292 *)esi)->f_84) / XI_BY(1, 24) * XI_BY(1, 16));
        }
        else
        {
        E_102c4723:;
            t20 = ((uint32_t)(((uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)((struct o_102c46a3_v292 *)esi)->f_b0)) * XI_BY(1, 5))) - eax) / XI_BY(1, 24) * XI_BY(1, 16))) + 1u;
            l_48 = t20;
            l_4c.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
            *out_eax = t20;
            t21 = ((struct o_102c46a3_v292 *)esi)->f_b0;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                t22 = (uintptr_t)(XI_AT(-80) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)((struct o_102c46a3_v292 *)esi), t20, (*out_eax), (*out_edi), edx));
            }
            t23 = (*out_edx);
            if (t22 != 0)
            {
                edx = t23;
                ebx = t22;
                edi = (uint32_t)(((uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)t21)) * XI_BY(1, 5))) - eax) / XI_BY(1, 24) * XI_BY(1, 16));
            }
            else
            {
                ecx = l_48;
                edx = t23;
                ebx = t22;
                edi = (uint32_t)(((uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)t21)) * XI_BY(1, 5))) - eax) / XI_BY(1, 24) * XI_BY(1, 16));
                eax = t22;
            E_102c4740:;
                l_48 = arg3;
                l_4c.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
                *out_eax = eax;
                *out_ecx = ecx;
                t24 = (uint32_t)(XI_AT(-80) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v292 *)esi), arg3, (*out_eax), edx, out_edx));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                l_50.f_0 = (uintptr_t)(&g_103c87d4);
                l_54.f_0 = (uintptr_t)((struct o_102c46a3_v292 *)esi);
                {
                    l_4c.f_0 = l_4c.f_0;
                    l_48 = arg3;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-88) png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t26, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_102c46a3_v292 *)esi), (struct o_102bc97e_9 *)(&g_103c87d4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
                }
                t27 = (*out_edx);
                edx = t27;
            }
        E_102c4757:;
            l_48 = (uint32_t)((uint32_t)edi - (uint32_t)arg5);
            t28 = ((struct o_102c46a3_v292 *)esi)->f_ac;
            l_4c.f_0 = t28;
            l_50.f_0 = (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            *out_eax = (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            *out_ecx = (uint32_t)edi - (uint32_t)arg5;
            *out_edx = edx;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                t29 = (uint32_t)fn_103169e0(0u, (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))), t28, (uint32_t)edi - (uint32_t)arg5, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t30 = (*out_ecx);
            t31 = (*out_edx);
            l_54.f_0 = arg5;
            l_58.f_0 = arg3;
            l_5c.f_0 = ebx;
            *out_ecx = t30;
            *out_edx = t31;
            {
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
        }
    E_102c4801:;
        *(uint8_t *)(ebx + edi) = (uint8_t)0u;
        if (arg_0x8 == 1u)
        {
            goto L_102c4969;
        }
    E_102c480f:;
        t58 = ((struct o_102c46a3_v292 *)esi)->f_ac;
        ((struct o_102c46a3_v292 *)esi)->f_80 = t58;
        t59 = ((struct o_102c46a3_v292 *)esi)->f_b0;
        ((struct o_102c46a3_v292 *)esi)->f_84 = t59;
    L_102c4827:;
    E_102c4827:;
        if (((struct o_102c46a3_v292 *)esi)->f_78 != 0)
        {
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            goto L_102c46ed;
        }
    E_102c4831:;
    L_102c48cd:;
    E_102c48cd:;
        if (arg_0x8 == 1u)
        {
            goto L_102c4969;
        }
    E_102c48d7:;
        if (arg_0x8 != 0xfffffffbu)
        {
            goto L_102c48eb;
        }
    E_102c48dd:;
        l_48 = (uint32_t)((uint32_t)esi + 0x11cu);
        l_4c.f_0 = (uintptr_t)(&g_103c8750);
        loc_4c = (uintptr_t)(&g_103c8750);
        loc_48 = (uint32_t)esi + 0x11cu;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
    L_102c490b:;
    E_102c490b:;
        l_50.f_0 = (uintptr_t)(&l_38);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_48 = loc_48;
            l_44.f_0 = loc_44;
            l_40.f_0 = loc_40;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_38), loc_4c, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_38), loc_4c));
        }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        l_48 = (uintptr_t)(&l_38);
        l_4c.f_0 = esi;
        *out_edx = t61;
        (XI_AT(-80) png_warning(0u, esi, (struct o_102bc97e_v108 *)(&l_38), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t62 = (*out_edx);
        if (ebx != 0)
        {
            ecx = (uintptr_t)(&l_38);
            edx = t62;
        }
        else
        {
            edx = t62;
        E_102c492c:;
            l_48 = arg5 + 1u;
            l_4c.f_0 = esi;
            *out_eax = arg5 + 1u;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                t63 = (uintptr_t)(XI_AT(-80) png_malloc_warn((void *)(&l_38), (struct o_102c35cd_2 *)esi, arg5 + 1u, (*out_eax), (*out_edi), edx));
            }
            t64 = (*out_edx);
            if (t63 != 0)
            {
                eax = t63;
                ecx = arg5 + 1u;
                edx = t64;
                ebx = t63;
            }
            else
            {
                eax = t63;
                edx = t64;
                ebx = t63;
            E_102c493c:;
                l_48 = arg3;
                l_4c.f_0 = esi;
                *out_eax = eax;
                *out_ecx = arg5 + 1u;
                t65 = (uint32_t)(XI_AT(-80) png_free(0u, (struct o_102c447c_1 *)esi, arg3, (*out_eax), edx, out_edx));
                t66 = (uint32_t)(*out_ecx);
                t67 = (*out_edx);
                l_50.f_0 = (uintptr_t)(&g_103c86d4);
                l_54.f_0 = esi;
                *out_ecx = t66;
                {
                    l_4c.f_0 = l_4c.f_0;
                    l_48 = arg3;
                    pnx_callee_eax = (*out_eax);
                    t68 = ((XI_AT(-88) png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t67, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c86d4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
                }
                t69 = (uint32_t)(*out_ecx);
                t70 = (*out_edx);
                eax = t68;
                ecx = t69;
                edx = t70;
            }
        E_102c4953:;
            l_48 = arg5;
            l_4c.f_0 = arg3;
            l_50.f_0 = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t71 = (*out_ecx);
            t72 = (*out_edx);
            ecx = t71;
            edx = t72;
        }
    E_102c4965:;
        *(uint8_t *)(arg5 + (uintptr_t)((struct o_102c46a3_v690 *)ebx)) = (uint8_t)0u;
        edi = arg5;
    L_102c4969:;
    E_102c4969:;
        l_48 = (uintptr_t)(&((struct o_102c46a3_v692 *)esi)->a_68[3]);
        *out_eax = (uintptr_t)(&((struct o_102c46a3_v692 *)esi)->a_68[3]);
        *out_ecx = ecx;
        *out_edx = edx;
        t73 = (XI_AT(-76) inflateReset((uintptr_t)(&((struct o_102c46a3_v692 *)esi)->a_68[3]), (*out_eax)));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        l_4c.f_0 = arg3;
        ((struct o_102c46a3_v692 *)esi)->f_78 = 0u;
        l_50.f_0 = (uintptr_t)((struct o_102c46a3_v692 *)esi);
        (XI_AT(-84) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v692 *)esi), arg3, (*out_eax), t75, out_edx));
        arg6->f_0 = edi;
        esi = l_40.f_0;
        edi = l_44.f_0;
    }
E_102c49ba:;
    *out_ebx = l_3c.f_0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    return ebx;
L_102c4836:;
E_102c4836:;
    if (((struct o_102c46a3_v713 *)esi)->f_8c == 0)
    {
        eax = ((struct o_102c46a3_v713 *)esi)->f_8c;
    E_102c4843:;
        l_48 = (uintptr_t)(&g_103c8684);
        loc_48 = (uintptr_t)(&g_103c8684);
    }
    else
    {
        eax = ((struct o_102c46a3_v713 *)esi)->f_8c;
    E_102c4840:;
        l_48 = eax;
        loc_48 = eax;
    }
E_102c4848:;
    l_4c.f_0 = (uintptr_t)((struct o_102c46a3_v692 *)esi);
    *out_edx = edx;
    (XI_AT(-80) png_warning(0u, (uintptr_t)((struct o_102c46a3_v692 *)esi), (struct o_102bc97e_v108 *)((struct o_102c46a3_3 *)loc_48), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    t7 = l_48;
    l_48 = (uintptr_t)(&((struct o_102c46a3_v692 *)esi)->a_68[3]);
    *out_edx = t6;
    (XI_AT(-76) inflateReset((uintptr_t)(&((struct o_102c46a3_v692 *)esi)->a_68[3]), (*out_eax)));
    t8 = (*out_edx);
    ((struct o_102c46a3_v692 *)esi)->f_78 = 0u;
    if (ebx != 0)
    {
        edx = t8;
    }
    else
    {
        ecx = l_48;
        edx = t8;
    E_102c4862:;
        l_48 = arg5 + 0x20u;
        l_4c.f_0 = esi;
        *out_eax = arg5;
        {
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            t9 = (uintptr_t)(XI_AT(-80) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)esi, arg5 + 0x20u, (*out_eax), (*out_edi), edx));
        }
        t10 = (*out_edx);
        if (t9 != 0)
        {
            eax = t9;
            ecx = arg5 + 0x20u;
            edx = t10;
            ebx = t9;
        }
        else
        {
            eax = t9;
            edx = t10;
            ebx = t9;
        E_102c4877:;
            l_48 = arg3;
            l_4c.f_0 = esi;
            *out_eax = eax;
            *out_ecx = arg5 + 0x20u;
            t11 = (uint32_t)(XI_AT(-80) png_free(0u, (struct o_102c447c_1 *)esi, arg3, (*out_eax), edx, out_edx));
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            l_50.f_0 = (uintptr_t)(&g_103c8784);
            l_54.f_0 = esi;
            *out_ecx = t12;
            {
                l_4c.f_0 = l_4c.f_0;
                l_48 = arg3;
                pnx_callee_eax = (*out_eax);
                t14 = ((XI_AT(-88) png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t13, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c8784), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    E_102c488e:;
        l_48 = arg5;
        l_4c.f_0 = arg3;
        l_50.f_0 = ebx;
        *out_edx = edx;
        {
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t17 = (*out_edx);
        edx = t17;
        edi = arg5 + 0x20u;
    }
E_102c489d:;
    *(uint8_t *)(ebx + edi - 1) = (uint8_t)0u;
    if ((((uint32_t)(((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)arg4)) * XI_BY(1, 5))) - ebx) / XI_BY(1, 24) * XI_BY(1, 16))) - 1u) < 0x1fu)
    {
        edi = ((uint32_t)(((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)arg4)) * XI_BY(1, 5))) - ebx) / XI_BY(1, 24) * XI_BY(1, 16))) - 1u;
    }
    else
    {
    E_102c48b3:;
        l_48 = 0x1fu;
        edi = 0x1fu;
    }
E_102c48b6:;
    l_48 = (uint32_t)((uint32_t)edi + 1u);
    l_4c.f_0 = (uintptr_t)(&g_103c8684);
    l_50.f_0 = (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    *out_ecx = arg4;
    *out_edx = edx;
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        fn_103169e0(0u, (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))), (uintptr_t)(&g_103c8684), (uint32_t)edi + 1u, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    goto L_102c48cd;
L_102c48eb:;
E_102c48eb:;
    if (arg_0x8 != 0xfffffffdu)
    {
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_102c48ff;
    }
E_102c48f1:;
    l_48 = (uint32_t)((uint32_t)esi + 0x11cu);
    l_4c.f_0 = (uintptr_t)(&g_103c8720);
    loc_4c = (uintptr_t)(&g_103c8720);
    loc_48 = (uint32_t)esi + 0x11cu;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_102c490b;
L_102c48ff:;
E_102c48ff:;
    l_48 = (uint32_t)((uint32_t)esi + 0x11cu);
    l_4c.f_0 = (uintptr_t)(&g_103c86f0);
    loc_4c = (uintptr_t)(&g_103c86f0);
    loc_48 = (uint32_t)esi + 0x11cu;
    goto L_102c490b;
    return 0u;
}

#undef fn_10312031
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_decompress_chunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) png_decompress_chunk(((a0) == 0x102c46b5u ? 1u : (a0) == 0x102c46edu ? 2u : (a0) == 0x102c4703u ? 3u : (a0) == 0x102c470cu ? 4u : (a0) == 0x102c4716u ? 5u : (a0) == 0x102c471fu ? 6u : (a0) == 0x102c4723u ? 7u : (a0) == 0x102c4740u ? 8u : (a0) == 0x102c4757u ? 9u : (a0) == 0x102c4781u ? 10u : (a0) == 0x102c47a1u ? 11u : (a0) == 0x102c47c1u ? 12u : (a0) == 0x102c4801u ? 13u : (a0) == 0x102c480fu ? 14u : (a0) == 0x102c4827u ? 15u : (a0) == 0x102c4831u ? 16u : (a0) == 0x102c4836u ? 17u : (a0) == 0x102c4840u ? 18u : (a0) == 0x102c4843u ? 19u : (a0) == 0x102c4848u ? 20u : (a0) == 0x102c4862u ? 21u : (a0) == 0x102c4877u ? 22u : (a0) == 0x102c488eu ? 23u : (a0) == 0x102c489du ? 24u : (a0) == 0x102c48b3u ? 25u : (a0) == 0x102c48b6u ? 26u : (a0) == 0x102c48cdu ? 27u : (a0) == 0x102c48d7u ? 28u : (a0) == 0x102c48ddu ? 29u : (a0) == 0x102c48ebu ? 30u : (a0) == 0x102c48f1u ? 31u : (a0) == 0x102c48ffu ? 32u : (a0) == 0x102c490bu ? 33u : (a0) == 0x102c492cu ? 34u : (a0) == 0x102c493cu ? 35u : (a0) == 0x102c4953u ? 36u : (a0) == 0x102c4965u ? 37u : (a0) == 0x102c4969u ? 38u : (a0) == 0x102c498bu ? 39u : (a0) == 0x102c49bau ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102c46a3_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_102c46a3_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
