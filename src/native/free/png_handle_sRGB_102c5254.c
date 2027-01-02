/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5254 */
#define XI_TYPED
#include "png_handle_sRGB_102c5254.h"
#include "fn_10316d15_10316d15.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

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
void png_handle_sRGB(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_102c5254_3 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102bcc5f_17 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_102bcc5f_17 *l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c5266;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c5271;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5273;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5279;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c527e;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c5295;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c5299;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c52a0;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c52a4;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c52b1;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c52b5;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_102c52bb;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c52c2;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c52e1;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c52ed;
        case 16:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c52ff;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c5305;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c5312;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c5319;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c533c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = (uintptr_t)l_10;
            *out_esi = (uintptr_t)l_10;
            goto E_102c5347;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c5366;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c5380;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c5396;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c53ac;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c53c2;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c53d8;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c53ee;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102c5404;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c5411;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = (uintptr_t)l_10;
            goto E_102c541f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    if ((uint32_t)((struct o_102c5254_2 *)arg1)->f_68 & 1u)
    {
        eax = ((struct o_102c5254_2 *)arg1)->f_68;
        goto L_102c5295;
    }
    eax = ((struct o_102c5254_2 *)arg1)->f_68;
E_102c5266:;
    l_10 = (struct o_102bcc5f_17 *)(&g_103c8c9c);
    l_14.f_0 = arg1;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-24) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8c9c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    loc_10 = (uintptr_t)(&g_103c8c9c);
L_102c5271:;
E_102c5271:;
    ecx = (uintptr_t)((void *)loc_10);
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_102c5273:;
E_102c5273:;
    if (arg_0xc == 1u)
    {
        goto L_102c52c2;
    }
E_102c5279:;
    l_10 = (struct o_102bcc5f_17 *)(&g_103c8c80);
    loc_10 = (uintptr_t)(&g_103c8c80);
L_102c527e:;
E_102c527e:;
    l_14.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-24) png_warning(0u, arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_10), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    t8 = arg_0xc;
    l_18.f_0 = t8;
    l_1c.f_0 = arg1;
    {
        l_14.f_0 = arg1;
        l_10 = l_10;
        l_c.f_0 = l_c.f_0;
        (XI_AT(-32) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, t8, (*out_eax), (*out_ebx), (*out_edi), t7, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    esi = in_esi;
L_102c541f:;
E_102c541f:;
    *out_ebx = l_8.f_0;
    *out_esi = esi;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c5295:;
E_102c5295:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c52a0;
    }
E_102c5299:;
    l_10 = (struct o_102bcc5f_17 *)(&g_103c8c68);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_edi;
    loc_10 = (uintptr_t)(&g_103c8c68);
    goto L_102c527e;
L_102c52a0:;
E_102c52a0:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_102c52b1;
    }
E_102c52a4:;
    l_10 = (struct o_102bcc5f_17 *)(&g_103c8c50);
    l_14.f_0 = arg1;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-24) png_warning(0u, arg1, (struct o_102bc97e_v108 *)(&g_103c8c50), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    loc_10 = (uintptr_t)(&g_103c8c50);
    goto L_102c5271;
L_102c52b1:;
E_102c52b1:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_102c5273;
    }
E_102c52b5:;
    if ((arg2->f_9_1 & 8u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_102c5273;
    }
E_102c52bb:;
    l_10 = (struct o_102bcc5f_17 *)(&g_103c8c38);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_edi;
    loc_10 = (uintptr_t)(&g_103c8c38);
    goto L_102c527e;
L_102c52c2:;
E_102c52c2:;
    l_10 = (struct o_102bcc5f_17 *)(intptr_t)1u;
    l_14.f_0 = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3)));
    l_18.f_0 = arg1;
    *out_eax = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3)));
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c.f_0 = loc_c;
        l_8.f_0 = loc_8;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((XI_AT(-28) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3))), 1u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    l_1c.f_0 = 0u;
    l_20.f_0 = arg1;
    *out_ecx = (uintptr_t)t10;
    {
        l_18.f_0 = arg1;
        l_14.f_0 = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3)));
        l_10 = (struct o_102bcc5f_17 *)(intptr_t)1u;
        t12 = (XI_AT(-36) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t11, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        esi = in_esi;
    }
    else
    {
        ecx = t13;
        edx = t14;
    E_102c52e1:;
        arg_0xc = (uint32_t)arg1 >> 0x18u;
        if (((int32_t)((uint32_t)arg1 >> 0x18u)) < 4)
        {
        E_102c52ff:;
            if (!(arg2->f_8_1 & 1u))
            {
                eax = (uint32_t)arg1 >> 0x18u;
            }
            else
            {
            E_102c5305:;
                if (((int32_t)arg2->f_fc) < 45000)
                {
                    eax = arg2->f_fc;
                    goto L_102c5319;
                }
                eax = arg2->f_fc;
            E_102c5312:;
                if (((int32_t)eax) <= 46000)
                {
                    goto L_102c533c;
                }
            L_102c5319:;
            E_102c5319:;
                l_10 = (struct o_102bcc5f_17 *)(&g_103c894c);
                l_14.f_0 = arg1;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t15 = (XI_AT(-24) png_warning(0u, arg1, (struct o_102bc97e_v108 *)(&g_103c894c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = ((struct o_102c5254_2 *)arg1)->f_234;
                l_18.f_0 = t18;
                l_1c.f_0 = (uintptr_t)(&g_103c8c04);
                l_20.f_0 = (uintptr_t)(&g_103d03e0);
                *out_ebx = arg1;
                *out_ecx = t16;
                {
                    l_18.f_0 = t18;
                    l_14.f_0 = arg1;
                    l_10 = (struct o_102bcc5f_17 *)(&g_103c894c);
                    t19 = ((uint32_t)fn_10314d95(-36, (*out_ecx), (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8c04), (*out_ebx), (*out_edi), t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8c04)));
                }
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
        L_102c533c:;
        E_102c533c:;
            l_10 = ((struct o_102bcc5f_17 *)in_esi);
            if ((arg2->f_8_1 & 4u) == 0u)
            {
                loc_10 = (uintptr_t)((struct o_102bcc5f_17 *)in_esi);
            }
            else
            {
            E_102c5347:;
                t22 = arg2->f_100 - 0x7a26u;
                l_14.f_0 = t22;
                *out_eax = t22;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t23 = (fn_10316d15(t22, &pnx_callee_eax), pnx_callee_eax);
                }
                t24 = (*out_edx);
                if (((int32_t)t23) > 1000)
                {
                    eax = t23;
                    ecx = l_14.f_0;
                    edx = t24;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t24;
            E_102c5366:;
                t25 = (uint32_t)arg2->f_104 - 0x8084u;
                l_14.f_0 = t25;
                *out_eax = t25;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t26 = (fn_10316d15(t25, &pnx_callee_eax), pnx_callee_eax);
                }
                t27 = (*out_edx);
                if (((int32_t)t26) > 1000)
                {
                    eax = t26;
                    ecx = l_14.f_0;
                    edx = t27;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t27;
            E_102c5380:;
                t28 = arg2->f_108 - 0xfa00u;
                l_14.f_0 = t28;
                *out_eax = t28;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t29 = (fn_10316d15(t28, &pnx_callee_eax), pnx_callee_eax);
                }
                t30 = (*out_edx);
                if (((int32_t)t29) > 1000)
                {
                    eax = t29;
                    ecx = l_14.f_0;
                    edx = t30;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t30;
            E_102c5396:;
                t31 = (uint32_t)arg2->f_10c - 0x80e8u;
                l_14.f_0 = t31;
                *out_eax = t31;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t32 = (fn_10316d15(t31, &pnx_callee_eax), pnx_callee_eax);
                }
                t33 = (*out_edx);
                if (((int32_t)t32) > 1000)
                {
                    eax = t32;
                    ecx = l_14.f_0;
                    edx = t33;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t33;
            E_102c53ac:;
                t34 = arg2->f_110 - 0x7530u;
                l_14.f_0 = t34;
                *out_eax = t34;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t35 = (fn_10316d15(t34, &pnx_callee_eax), pnx_callee_eax);
                }
                t36 = (*out_edx);
                if (((int32_t)t35) > 1000)
                {
                    eax = t35;
                    ecx = l_14.f_0;
                    edx = t36;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t36;
            E_102c53c2:;
                t37 = (uint32_t)arg2->f_114 - 0xea60u;
                l_14.f_0 = t37;
                *out_eax = t37;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t38 = (fn_10316d15(t37, &pnx_callee_eax), pnx_callee_eax);
                }
                t39 = (*out_edx);
                if (((int32_t)t38) > 1000)
                {
                    eax = t38;
                    ecx = l_14.f_0;
                    edx = t39;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t39;
            E_102c53d8:;
                t40 = (uint32_t)arg2->f_118 - 0x3a98u;
                l_14.f_0 = t40;
                *out_eax = t40;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t41 = (fn_10316d15(t40, &pnx_callee_eax), pnx_callee_eax);
                }
                t42 = (*out_edx);
                if (((int32_t)t41) > 1000)
                {
                    eax = t41;
                    ecx = l_14.f_0;
                    edx = t42;
                    goto L_102c5404;
                }
                ecx = l_14.f_0;
                edx = t42;
            E_102c53ee:;
                t43 = (uint32_t)arg2->f_11c - 0x1770u;
                l_14.f_0 = t43;
                *out_eax = t43;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t44 = (fn_10316d15(t43, &pnx_callee_eax), pnx_callee_eax);
                }
                t45 = (*out_edx);
                if (((int32_t)t44) <= 1000)
                {
                    eax = t44;
                    ecx = l_14.f_0;
                    edx = t45;
                    loc_10 = (uintptr_t)l_10;
                    goto L_102c5411;
                }
                eax = t44;
                ecx = l_14.f_0;
                edx = t45;
            L_102c5404:;
            E_102c5404:;
                l_14.f_0 = (uintptr_t)(&g_103c8b48);
                l_18.f_0 = arg1;
                *out_eax = eax;
                *out_edx = edx;
                t46 = (XI_AT(-28) png_warning(0u, arg1, (struct o_102bc97e_v108 *)(&g_103c8b48), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                t47 = (*out_edx);
                eax = t46;
                ecx = (uintptr_t)(&g_103c8b48);
                edx = t47;
                loc_10 = (uintptr_t)l_10;
            }
        L_102c5411:;
        E_102c5411:;
            t48 = arg_0xc;
            l_14.f_0 = t48;
            l_18.f_0 = (uintptr_t)arg2;
            l_1c.f_0 = arg1;
            XI_CALL_AT(-8, (uintptr_t)c_102c8522, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)t48, (uintptr_t)loc_10, (uintptr_t)l_c.f_0);
            esi = (uintptr_t)l_10;
        }
        else
        {
        E_102c52ed:;
            l_10 = (struct o_102bcc5f_17 *)(&g_103c8c24);
            l_14.f_0 = arg1;
            (XI_AT(-24) png_warning(0u, arg1, (struct o_102bc97e_v108 *)(&g_103c8c24), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            esi = in_esi;
        }
    }
    goto L_102c541f;
    return;
}

#undef fn_10314d95
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_sRGB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) png_handle_sRGB(((a0) == 0x102c5266u ? 1u : (a0) == 0x102c5271u ? 2u : (a0) == 0x102c5273u ? 3u : (a0) == 0x102c5279u ? 4u : (a0) == 0x102c527eu ? 5u : (a0) == 0x102c5295u ? 6u : (a0) == 0x102c5299u ? 7u : (a0) == 0x102c52a0u ? 8u : (a0) == 0x102c52a4u ? 9u : (a0) == 0x102c52b1u ? 10u : (a0) == 0x102c52b5u ? 11u : (a0) == 0x102c52bbu ? 12u : (a0) == 0x102c52c2u ? 13u : (a0) == 0x102c52e1u ? 14u : (a0) == 0x102c52edu ? 15u : (a0) == 0x102c52ffu ? 16u : (a0) == 0x102c5305u ? 17u : (a0) == 0x102c5312u ? 18u : (a0) == 0x102c5319u ? 19u : (a0) == 0x102c533cu ? 20u : (a0) == 0x102c5347u ? 21u : (a0) == 0x102c5366u ? 22u : (a0) == 0x102c5380u ? 23u : (a0) == 0x102c5396u ? 24u : (a0) == 0x102c53acu ? 25u : (a0) == 0x102c53c2u ? 26u : (a0) == 0x102c53d8u ? 27u : (a0) == 0x102c53eeu ? 28u : (a0) == 0x102c5404u ? 29u : (a0) == 0x102c5411u ? 30u : (a0) == 0x102c541fu ? 31u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c5254_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102bcc5f_17 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
