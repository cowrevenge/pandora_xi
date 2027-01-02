/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c6037 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_tEXt_102c6037.h"
#include "fn_10317480_10317480.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_set_text_2_102c86b9.h"
#include "png_warning_102bca0a.h"

void png_handle_tEXt(uint32_t pnx_entry, void *self, struct o_102c6037_2 *arg2, struct o_102c5c44_14 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102be0d5_v589 *machine_ebx, struct o_102c46a3_3 *machine_edi, struct o_102bd9e5_v174 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_102bcc5f_17 *l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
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
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6046;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6053;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c605a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c605f;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6074;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c607e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6095;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60a1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60af;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60ba;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60bf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60c2;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60d2;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c60e9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6124;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6129;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c612f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c6131;
        default:
            break;
    }
    if (((struct o_102c6037_13 *)arg_0x4)->f_68_1 & 1u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)((struct o_102c6037_13 *)arg_0x4);
    }
    else
    {
        ebx = (uintptr_t)((struct o_102c6037_13 *)arg_0x4);
    E_102c6046:;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)ebx, (struct o_102bc97e_9 *)(&g_103c9374), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t1 = (*out_edx);
        ecx = (uintptr_t)(&g_103c9374);
        edx = t1;
    }
E_102c6053:;
    if (((uint32_t)((struct o_102c6037_v126 *)ebx)->f_68 & 4u) != 0u)
    {
        eax = ((struct o_102c6037_v126 *)ebx)->f_68;
    E_102c605a:;
        t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 8u));
        ((struct o_102c6037_v130 *)ebx)->f_68 = t2;
    }
E_102c605f:;
    *out_eax = (uintptr_t)(((unsigned char *)&arg3->f_0 + 1));
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        l_4.f_0 = in_ebp;
        t3 = (uintptr_t)(XI_AT(-28) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)((struct o_102c46a3_v614 *)ebx), (uintptr_t)(((unsigned char *)&arg3->f_0 + 1)), (*out_eax), (*out_edi), edx));
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_102c607e;
    }
    eax = t3;
    edx = t4;
E_102c6074:;
    ecx = (uintptr_t)(((unsigned char *)&arg3->f_0 + 1));
    loc_14 = (uintptr_t)(&g_103c9350);
L_102c6129:;
E_102c6129:;
    (XI_AT(-28) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_14), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    loc_18 = (uintptr_t)((struct o_102bcafa_1 *)ebx);
L_102c612f:;
E_102c612f:;
L_102c6131:;
E_102c6131:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c607e:;
E_102c607e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(((unsigned char *)&arg3->f_0 + 1));
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = ((XI_AT(-32) png_crc_read(((struct o_102c4595_0 *)ebx), edi, (uintptr_t)arg3, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    {
        l_1c.f_0 = (uintptr_t)((struct o_102c4595_0 *)ebx);
        l_18.f_0 = edi;
        l_14 = (struct o_102bcc5f_17 *)arg3;
        t8 = (XI_AT(-40) png_crc_finish(0u, (void *)(*out_ecx), (struct o_102c45b9_2 *)((struct o_102c4595_0 *)ebx), 0u, (*out_eax), (*out_ebx), (*out_edi), t7, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (t8 == 0)
    {
        ecx = (uintptr_t)t9;
        edx = t10;
        goto L_102c60a1;
    }
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_102c6095:;
    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)ebx, edi, (*out_eax), edx, out_edx));
    loc_14 = edi;
    loc_18 = ebx;
    goto L_102c612f;
L_102c60a1:;
E_102c60a1:;
    arg_0x4 = edi;
    *(uint8_t *)((unsigned char *)arg3 + (((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)0u;
    if (((struct o_102c6037_v211 *)edi)->f_0_1 == 0u)
    {
        eax = (uintptr_t)(((unsigned char *)arg3 + (((uint32_t)edi)) * XI_BY(1, 5)));
        goto L_102c60ba;
    }
    eax = (uintptr_t)(((unsigned char *)arg3 + (((uint32_t)edi)) * XI_BY(1, 5)));
L_102c60af:;
E_102c60af:;
    arg_0x4 = (uint32_t)arg_0x4 + 1u;
    if ((*((uint8_t *)arg_0x4)) != 0u)
    {
        goto L_102c60af;
    }
    ecx = arg_0x4;
L_102c60ba:;
E_102c60ba:;
    if (arg_0x4 != eax)
    {
    E_102c60bf:;
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
    }
E_102c60c2:;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        l_4.f_0 = in_ebp;
        t11 = (uintptr_t)(XI_AT(-28) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)((struct o_102c46a3_v614 *)ebx), 0x10u, (*out_eax), (*out_edi), edx));
    }
    t12 = (*out_edx);
    if (t11 != 0)
    {
        edx = t12;
        esi = t11;
        goto L_102c60e9;
    }
    eax = t11;
    edx = t12;
E_102c60d2:;
    *out_eax = eax;
    *out_ecx = 0x10u;
    *out_edx = edx;
    t13 = (XI_AT(-28) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)(&g_103c9324), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    (XI_AT(-36) png_free(0u, (struct o_102c447c_1 *)((struct o_102bcafa_1 *)ebx), edi, (*out_eax), t15, out_edx));
    goto L_102c6131;
L_102c60e9:;
E_102c60e9:;
    t16 = arg_0x4;
    ((struct o_102c6037_v258 *)esi)->f_0 = 0xffffffffu;
    ((struct o_102c6037_v258 *)esi)->f_4 = edi;
    ((struct o_102c6037_v258 *)esi)->f_8 = t16;
    *out_ecx = 0x10u;
    *out_edx = edx;
    t17 = fn_10317480(t16, t16, (*out_edx), out_edx);
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    ((struct o_102c6037_v258 *)esi)->f_c = t17;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102bcc5f_17 *)(*out_eax));
        t20 = (XI_AT(-40) png_set_text_2(0u, t18, 1u, ((struct o_102c46a3_v614 *)ebx), 0u, (*out_ebx), (*out_edi), t19, (*out_esi), (struct o_102c6037_2 *)(*out_ebx), (struct o_102bcc5f_17 **)(*out_edi), (*out_esi), (uintptr_t)arg2, (uintptr_t)((struct o_102c6037_v258 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    arg_0x4 = t20;
    *out_ecx = t21;
    t23 = (uint32_t)(XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v614 *)ebx), edi, (uintptr_t)((struct o_102bcc5f_17 *)(*out_eax)), t22, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    t26 = (uint32_t)(XI_AT(-56) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v614 *)ebx), (uintptr_t)((struct o_102c6037_v258 *)esi), (uintptr_t)((struct o_102bcc5f_17 *)(*out_eax)), t25, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (arg_0x4 == 0)
    {
        goto L_102c6131;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_102c6124:;
    loc_14 = (uintptr_t)(&g_103c92f8);
    goto L_102c6129;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_tEXt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) png_handle_tEXt(((a0) == 0x102c6046u ? 1u : (a0) == 0x102c6053u ? 2u : (a0) == 0x102c605au ? 3u : (a0) == 0x102c605fu ? 4u : (a0) == 0x102c6074u ? 5u : (a0) == 0x102c607eu ? 6u : (a0) == 0x102c6095u ? 7u : (a0) == 0x102c60a1u ? 8u : (a0) == 0x102c60afu ? 9u : (a0) == 0x102c60bau ? 10u : (a0) == 0x102c60bfu ? 11u : (a0) == 0x102c60c2u ? 12u : (a0) == 0x102c60d2u ? 13u : (a0) == 0x102c60e9u ? 14u : (a0) == 0x102c6124u ? 15u : (a0) == 0x102c6129u ? 16u : (a0) == 0x102c612fu ? 17u : (a0) == 0x102c6131u ? 18u : 0u), (void *)(uintptr_t)(a1), (struct o_102c6037_2 *)(uintptr_t)(a2), (struct o_102c5c44_14 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102be0d5_v589 *)(uintptr_t)(a9), (struct o_102c46a3_3 *)(uintptr_t)(a10), (struct o_102bd9e5_v174 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
