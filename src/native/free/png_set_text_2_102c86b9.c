/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c86b9 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_set_text_2_102c86b9.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

uintptr_t png_set_text_2(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_102c46a3_v614 *arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102c6037_2 *machine_ebx, struct o_102bcc5f_17 **machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(void **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    void *l_c;
    void *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_102c86b9_14 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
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
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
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
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c86cb;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c86d6;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c86e1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c86ed;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c86f7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8712;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c871f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8727;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8744;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8763;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c876a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8776;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c877f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8793;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87a7;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87ad;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87b2;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87c3;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87ca;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c87ea;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8814;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8823;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8842;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8851;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8866;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c8868;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102c8866;
    }
E_102c86cb:;
    if (((struct o_102c6037_2 *)arg_0x8) == 0)
    {
        goto L_102c8866;
    }
    ebx = (uintptr_t)((struct o_102c6037_2 *)arg_0x8);
E_102c86d6:;
    if (arg4 == 0u)
    {
        goto L_102c8866;
    }
E_102c86e1:;
    if (((int32_t)(arg4 + ((struct o_102c86b9_v154 *)ebx)->f_30)) <= ((int32_t)((struct o_102c86b9_v154 *)ebx)->f_34))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c876a;
    }
    eax = arg4 + ((struct o_102c86b9_v154 *)ebx)->f_30;
    esi = ((struct o_102c86b9_v154 *)ebx)->f_34;
E_102c86ed:;
    t1 = ((struct o_102c86b9_v160 *)ebx)->f_38;
    t2 = (uintptr_t)((struct o_102c86b9_v160 *)ebx)->f_38;
    arg_0x8 = (uintptr_t)t1;
    if (t2 == 0)
    {
        ecx = (uintptr_t)t1;
        goto L_102c8744;
    }
    ecx = (uintptr_t)t1;
E_102c86f7:;
    ((struct o_102c86b9_v166 *)ebx)->f_34 = (uint32_t)((uint32_t)eax + 8u);
    t3 = ((uint32_t)eax * 0x10u) + 0x80u;
    *out_eax = t3;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebx;
        l_c = self;
        t4 = (uintptr_t)(XI_AT(-36) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)arg1, t3, (*out_eax), (*out_edi), in_edx));
    }
    t5 = (*out_edx);
    ((struct o_102c86b9_v166 *)ebx)->f_38 = t4;
    if (t4 != 0)
    {
        eax = t4;
        ecx = t3;
        edx = t5;
        goto L_102c8727;
    }
    eax = t4;
    ecx = t3;
    edx = t5;
E_102c8712:;
    t6 = arg_0x8;
    (XI_AT(-36) png_free(0u, (struct o_102c447c_1 *)arg1, t6, (*out_eax), edx, out_edx));
L_102c871f:;
E_102c871f:;
    eax = 1u;
L_102c8868:;
E_102c8868:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102c8727:;
E_102c8727:;
    t7 = arg_0x8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t8 = fn_103169e0(0u, eax, t7, (uint32_t)esi << 4u, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = arg_0x8;
    *out_ecx = t9;
    (XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)arg1, t11, (*out_eax), t10, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
L_102c876a:;
E_102c876a:;
    if (((int32_t)arg4) <= 0)
    {
        goto L_102c8866;
    }
E_102c8776:;
    t17 = (uint32_t)arg_0xc + 8u;
    edi = t17;
    loc_8 = 0u;
    loc_c = t17;
L_102c877f:;
E_102c877f:;
    if (((uint32_t *)edi)[-1] == 0u)
    {
        goto L_102c8851;
    }
    eax = ((uint32_t *)edi)[-1];
    esi = (((struct o_102c86b9_v233 *)ebx)->f_30 * 0x10u) + (uint32_t)((struct o_102c86b9_v233 *)ebx)->f_38;
E_102c8793:;
    *out_edx = edx;
    t18 = ((struct o_102c86b9_14 *)fn_10317480(eax, eax, (*out_edx), out_edx));
    t19 = (*out_edx);
    t20 = ((uint32_t *)edi)[-2];
    arg_0xc = (uintptr_t)t18;
    if (((int32_t)t20) > 0)
    {
        ecx = eax;
        eax = (uintptr_t)t18;
        edx = t19;
        goto L_102c8842;
    }
    ecx = eax;
    edx = t19;
E_102c87a7:;
    if ((*((struct o_102bcc5f_17 **)edi)) == 0)
    {
        goto L_102c87c3;
    }
    eax = (uintptr_t)(*((struct o_102bcc5f_17 **)edi));
E_102c87ad:;
    if (((struct o_102bc97e_v108 *)eax)->f_0_1 == 0u)
    {
        goto L_102c87c3;
    }
E_102c87b2:;
    *out_edx = edx;
    t21 = fn_10317480(eax, eax, (*out_edx), out_edx);
    t22 = (*out_edx);
    arg_0x8 = t21;
    t23 = ((uint32_t *)edi)[-2];
    ((struct o_100013c0_t3 *)esi)->f_0 = t23;
    edx = t22;
L_102c87ca:;
E_102c87ca:;
    t24 = (uintptr_t)(((unsigned char *)((struct o_102c86b9_v263 *)arg_0xc) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(1, 5)));
    *out_eax = t24;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebx;
        l_c = ((void *)loc_c);
        t25 = (uintptr_t)(XI_AT(-36) png_malloc_warn((void *)((struct o_102c86b9_v263 *)arg_0xc), (struct o_102c35cd_2 *)arg1, t24, (*out_eax), (*out_edi), edx));
    }
    t26 = (*out_edx);
    ((struct o_1002c7e0_v5 *)esi)->f_4 = t25;
    if (t25 == 0)
    {
        goto L_102c871f;
    }
    eax = t25;
    ecx = t24;
    edx = t26;
E_102c87ea:;
    t27 = (uintptr_t)((struct o_102c86b9_v263 *)arg_0xc);
    t28 = ((uint32_t *)edi)[-1];
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        fn_103169e0(0u, eax, t28, t27, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t29 = (*out_edx);
    t30 = (uintptr_t)((struct o_102c86b9_v263 *)arg_0xc);
    *(uint8_t *)(((struct o_102c86b9_v303 *)esi)->f_4 + t30) = (uint8_t)0u;
    t31 = ((uint32_t)t30 + (uint32_t)((struct o_102c86b9_v303 *)esi)->f_4) + 1u;
    t32 = arg_0x8;
    ((struct o_102c86b9_v303 *)esi)->f_8 = t31;
    if (t32 == 0)
    {
        ecx = t32;
        edx = t29;
    }
    else
    {
        eax = t31;
        ecx = t32;
        edx = t29;
    E_102c8814:;
        *out_edx = edx;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            fn_103169e0(0u, eax, ((struct o_10004ed0_0 *)edi)->f_0, ecx, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t33 = (*out_edx);
        ecx = arg_0x8;
        edx = t33;
    }
E_102c8823:;
    *(uint8_t *)(ecx + ((struct o_102c86b9_v333 *)esi)->f_8) = (uint8_t)0u;
    ((struct o_102c86b9_v333 *)esi)->f_c = ecx;
    t34 = ((struct o_102c86b9_v233 *)ebx)->f_30;
    t35 = ((struct o_102c86b9_v233 *)ebx)->f_38;
    edi = (t34 * 0x10u) + (uint32_t)t35;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_102c86b9_v333 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_102c86b9_v333 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_102c86b9_v333 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_102c86b9_v333 *)esi)->f_0;
    ((struct o_102c86b9_v233 *)ebx)->f_30 = (uint32_t)(((struct o_102c86b9_v233 *)ebx)->f_30 + 1u);
    edi = loc_c;
L_102c8851:;
E_102c8851:;
    if (((int32_t)((uint32_t)loc_8 + 1u)) < ((int32_t)arg4))
    {
        loc_8 = (uint32_t)loc_8 + 1u;
        loc_c = (uint32_t)edi + 0x10u;
        edi = (uint32_t)edi + 0x10u;
        goto L_102c877f;
    }
L_102c8866:;
E_102c8866:;
    eax = 0u;
    goto L_102c8868;
L_102c8744:;
E_102c8744:;
    ((struct o_102c86b9_v356 *)ebx)->f_30 = 0u;
    ((struct o_102c86b9_v356 *)ebx)->f_34 = (uint32_t)(arg4 + 8u);
    t14 = (arg4 * 0x10u) + 0x80u;
    *out_eax = t14;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebx;
        l_c = self;
        t15 = (uintptr_t)(XI_AT(-36) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)arg1, t14, (*out_eax), (*out_edi), in_edx));
    }
    t16 = (*out_edx);
    ((struct o_102c86b9_v356 *)ebx)->f_38 = t15;
    if (t15 == 0)
    {
        goto L_102c871f;
    }
    ecx = t14;
    edx = t16;
E_102c8763:;
    ((struct o_102c86b9_v376 *)ebx)->f_b9 = (uint8_t)(((struct o_102c86b9_v376 *)ebx)->f_b9 | 0x40u);
    goto L_102c876a;
L_102c87c3:;
E_102c87c3:;
    arg_0x8 = 0u;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0xffffffffu;
    goto L_102c87ca;
L_102c8842:;
E_102c8842:;
    *out_edx = edx;
    (XI_AT(-36) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c99ac), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t36 = (*out_edx);
    ecx = (uintptr_t)(&g_103c99ac);
    edx = t36;
    goto L_102c8851;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_text_2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) png_set_text_2(((a0) == 0x102c86cbu ? 1u : (a0) == 0x102c86d6u ? 2u : (a0) == 0x102c86e1u ? 3u : (a0) == 0x102c86edu ? 4u : (a0) == 0x102c86f7u ? 5u : (a0) == 0x102c8712u ? 6u : (a0) == 0x102c871fu ? 7u : (a0) == 0x102c8727u ? 8u : (a0) == 0x102c8744u ? 9u : (a0) == 0x102c8763u ? 10u : (a0) == 0x102c876au ? 11u : (a0) == 0x102c8776u ? 12u : (a0) == 0x102c877fu ? 13u : (a0) == 0x102c8793u ? 14u : (a0) == 0x102c87a7u ? 15u : (a0) == 0x102c87adu ? 16u : (a0) == 0x102c87b2u ? 17u : (a0) == 0x102c87c3u ? 18u : (a0) == 0x102c87cau ? 19u : (a0) == 0x102c87eau ? 20u : (a0) == 0x102c8814u ? 21u : (a0) == 0x102c8823u ? 22u : (a0) == 0x102c8842u ? 23u : (a0) == 0x102c8851u ? 24u : (a0) == 0x102c8866u ? 25u : (a0) == 0x102c8868u ? 26u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_102c46a3_v614 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102c6037_2 *)(uintptr_t)(a9), (struct o_102bcc5f_17 **)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
