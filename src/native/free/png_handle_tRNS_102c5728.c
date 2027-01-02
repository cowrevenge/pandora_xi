/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5728 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_tRNS_102c5728.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_tRNS_102c88a1.h"
#include "png_warning_102bca0a.h"

void png_handle_tRNS(uint32_t pnx_entry, void *self, struct o_102c5728_2 *arg1, struct o_102c5728_3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-268)))
#define l_c (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_102bcc5f_17 *l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6146 l_110;
    struct x_YmMcb l_10c;
    struct o_102bc97e_9 l_c;
    struct o_102bc97e_9 l_a;
    struct o_102bc97e_9 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_11c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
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
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5741;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c574e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c575c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5765;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5774;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5778;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5782;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5786;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c578c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5796;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57a1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57b2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57b6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57c7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57e4;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57e8;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c57ee;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5838;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c583c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5842;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c5849;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            goto E_102c5871;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            goto E_102c587f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c58a1;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebx = l_110.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_102c58a6;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            goto E_102c58af;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_11c = (uintptr_t)l_11c;
            goto E_102c58b8;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    if ((uint32_t)arg1->f_68_4 & 1u)
    {
        eax = arg1->f_68_4;
        goto L_102c5774;
    }
    eax = arg1->f_68_4;
E_102c5741:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8ec8);
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_118.f_0 = in_edi;
        l_114.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-292) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8ec8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)(&g_103c8ec8);
    edx = t2;
L_102c574e:;
E_102c574e:;
    if (arg1->f_126_1 != 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_126_1;
        goto L_102c57e4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_126_1;
E_102c575c:;
    if ((arg1->f_68_1 & 2u) != 0u)
    {
        goto L_102c5796;
    }
E_102c5765:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8eac);
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-292) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8eac), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    ecx = (uintptr_t)(&g_103c8eac);
    edx = t4;
L_102c57b2:;
E_102c57b2:;
    if (arg3 != 0)
    {
        goto L_102c57c7;
    }
E_102c57b6:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e48);
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (XI_AT(-292) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8e48), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_124.f_0 = arg3;
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_11c = (uintptr_t)(&g_103c8e48);
L_102c58af:;
E_102c58af:;
    l_128.f_0 = (uintptr_t)arg1;
    {
        l_120.f_0 = l_120.f_0;
        l_11c = ((struct o_102bcc5f_17 *)loc_11c);
        l_118.f_0 = l_118.f_0;
        (XI_AT(-300) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, arg3, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c58b8:;
E_102c58b8:;
    *out_ebx = l_110.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c5774:;
E_102c5774:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c5782;
    }
E_102c5778:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e94);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_11c = (uintptr_t)(&g_103c8e94);
L_102c58a6:;
E_102c58a6:;
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t33 = (XI_AT(-292) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_11c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    l_124.f_0 = arg3;
    eax = t33;
    ecx = t34;
    edx = t35;
    loc_11c = (uintptr_t)l_11c;
    goto L_102c58af;
L_102c5782:;
E_102c5782:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c574e;
    }
E_102c5786:;
    if ((arg2->f_8_1 & 0x10u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c574e;
    }
E_102c578c:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e7c);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_11c = (uintptr_t)(&g_103c8e7c);
    goto L_102c58a6;
L_102c5796:;
E_102c5796:;
    if ((uint32_t)arg3 <= arg1->f_118)
    {
        eax = arg1->f_118;
        goto L_102c57b2;
    }
    eax = arg1->f_118;
E_102c57a1:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e60);
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-292) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8e60), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_124.f_0 = arg3;
    eax = t5;
    ecx = t6;
    edx = t7;
    loc_11c = (uintptr_t)(&g_103c8e60);
    goto L_102c58af;
L_102c57c7:;
E_102c57c7:;
    l_11c = (struct o_102bcc5f_17 *)arg3;
    l_120.f_0 = (uintptr_t)(&l_10c);
    l_124.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_10c);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_118.f_0 = in_edi;
        l_114.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-296) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_10c), arg3, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    arg1->f_11a = (uint16_t)((uint16_t)arg3);
    eax = t11;
    ecx = t12;
    edx = t13;
L_102c5871:;
E_102c5871:;
    l_11c = 0;
    l_120.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        t30 = (XI_AT(-292) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_edx);
    if (t30 == 0)
    {
        edx = t31;
    E_102c587f:;
        l_11c = (struct o_102bcc5f_17 *)(((unsigned char *)arg1 + XI_BY(0x18c, 0x264)));
        t32 = arg1->f_11a;
        l_120.f_0 = t32;
        l_124.f_0 = (uintptr_t)(&l_10c);
        l_128.f_0 = (uintptr_t)arg2;
        l_12c.f_0 = (uintptr_t)arg1;
        ((XI_AT(-304) png_set_tRNS(0, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x18c, 0x264))), (struct o_102c88a1_2 *)arg1, (struct o_102c88a1_3 *)arg2, (uintptr_t)(&l_10c), (uintptr_t)(&l_10c), (*out_ebx), (*out_edi), edx, (*out_esi), t32, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    goto L_102c58b8;
L_102c57e4:;
E_102c57e4:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_102c5838;
    }
E_102c57e8:;
    if (arg3 != 6u)
    {
        goto L_102c5842;
    }
E_102c57ee:;
    l_11c = (struct o_102bcc5f_17 *)(intptr_t)6u;
    l_120.f_0 = (uintptr_t)(&l_c);
    l_124.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_118.f_0 = in_edi;
        l_114.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-296) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_c), 6u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    arg1->f_11a = (uint16_t)1u;
    l_128.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = png_get_uint_16((uintptr_t)(&l_c), (*out_edx), (uintptr_t)(&l_c));
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    arg1->f_18e_2 = (uint16_t)((uint16_t)t16);
    l_12c.f_0 = (uintptr_t)(&l_a);
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = png_get_uint_16((uintptr_t)(&l_a), (*out_edx), (uintptr_t)(&l_a));
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    arg1->f_190 = (uint16_t)((uint16_t)t19);
    l_130.f_0 = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = png_get_uint_16((uintptr_t)(&l_8), (*out_edx), (uintptr_t)(&l_8));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    arg1->f_192 = (uint16_t)((uint16_t)t22);
    eax = t22;
    ecx = t23;
    edx = t24;
    goto L_102c5871;
L_102c5838:;
E_102c5838:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102c58a1;
    }
E_102c583c:;
    if (arg3 == 2u)
    {
        goto L_102c5849;
    }
L_102c5842:;
E_102c5842:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e60);
    loc_11c = (uintptr_t)(&g_103c8e60);
    goto L_102c58a6;
L_102c5849:;
E_102c5849:;
    l_11c = (struct o_102bcc5f_17 *)(intptr_t)2u;
    l_120.f_0 = (uintptr_t)(&l_c);
    l_124.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_118.f_0 = in_edi;
        l_114.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-296) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_c), 2u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = ((void *)(*out_ecx));
    t26 = (*out_edx);
    arg1->f_11a = (uint16_t)1u;
    l_128.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)t25;
    *out_edx = t26;
    t27 = png_get_uint_16((uintptr_t)(&l_c), (*out_edx), (uintptr_t)(&l_c));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    arg1->f_194 = (uint16_t)((uint16_t)t27);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_102c5871;
L_102c58a1:;
E_102c58a1:;
    l_11c = (struct o_102bcc5f_17 *)(&g_103c8e1c);
    loc_11c = (uintptr_t)(&g_103c8e1c);
    goto L_102c58a6;
    return;
}

#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_4
#undef l_8
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_tRNS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) png_handle_tRNS(((a0) == 0x102c5741u ? 1u : (a0) == 0x102c574eu ? 2u : (a0) == 0x102c575cu ? 3u : (a0) == 0x102c5765u ? 4u : (a0) == 0x102c5774u ? 5u : (a0) == 0x102c5778u ? 6u : (a0) == 0x102c5782u ? 7u : (a0) == 0x102c5786u ? 8u : (a0) == 0x102c578cu ? 9u : (a0) == 0x102c5796u ? 10u : (a0) == 0x102c57a1u ? 11u : (a0) == 0x102c57b2u ? 12u : (a0) == 0x102c57b6u ? 13u : (a0) == 0x102c57c7u ? 14u : (a0) == 0x102c57e4u ? 15u : (a0) == 0x102c57e8u ? 16u : (a0) == 0x102c57eeu ? 17u : (a0) == 0x102c5838u ? 18u : (a0) == 0x102c583cu ? 19u : (a0) == 0x102c5842u ? 20u : (a0) == 0x102c5849u ? 21u : (a0) == 0x102c5871u ? 22u : (a0) == 0x102c587fu ? 23u : (a0) == 0x102c58a1u ? 24u : (a0) == 0x102c58a6u ? 25u : (a0) == 0x102c58afu ? 26u : (a0) == 0x102c58b8u ? 27u : 0u), (void *)(uintptr_t)(a1), (struct o_102c5728_2 *)(uintptr_t)(a2), (struct o_102c5728_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
