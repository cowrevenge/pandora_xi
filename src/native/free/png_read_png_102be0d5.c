/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be0d5 */
#define XI_TYPED
#include "png_read_png_102be0d5.h"
#include "png_free_data_102c379b.h"
#include "png_get_rowbytes_102c279e.h"
#include "png_get_sBIT_102c2f32.h"
#include "png_get_valid_102c2784.h"
#include "png_malloc_102c43fc.h"
#include "png_read_end_102bd9e5.h"
#include "png_read_image_102bd998.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_expand_102bea92.h"
#include "png_set_invert_alpha_102c31b8.h"
#include "png_set_invert_mono_102c31c1.h"
#include "png_set_packswap_102c311e.h"
#include "png_set_shift_102c3130.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
#include "png_set_swap_102c30f3.h"
#include "png_set_swap_alpha_102c31af.h"

uintptr_t png_read_png(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_102be0d5_9 *machine_edi, struct o_102be0d5_10 *machine_esi, struct o_102be0d5_9 *arg_0x4, struct o_102be0d5_10 *arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(void **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    void *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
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
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uint32_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    struct o_102be0d5_10 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    struct o_102be0d5_v580 *t54;
    uintptr_t *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_102be0e6;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be0ec;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102be0ed;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be0f7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be0fe;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be104;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be105;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be10a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be110;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be111;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be116;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be11c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be11d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be122;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be12b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be134;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be13d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be144;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be14a;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be14b;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be150;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be156;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be157;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be15c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be165;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be16c;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be177;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be180;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be183;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be187;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be18d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be18e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be193;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be199;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be19a;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be19f;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1a5;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1a6;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1ad;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1b9;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1c4;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1d1;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1e5;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1ec;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be1f3;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be205;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be211;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102be21c;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if ((((uint32_t)arg_0xc >> 8u) & 4u) == 0u)
    {
        eax = (uint32_t)in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0xc;
        edi = (uintptr_t)arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebx = arg_0xc;
        edi = (uintptr_t)arg_0x4;
    E_102be0e6:;
        l_14 = (void *)((struct o_102be0d5_v300 *)edi);
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (png_set_invert_alpha((struct o_102be322_0 *)((struct o_102be0d5_v300 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_102be0ec:;
        ecx = (uintptr_t)l_14;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_102be0ed:;
    t3 = arg_0x8;
    l_14 = (void *)t3;
    l_18.f_0 = edi;
    t4 = XI_CALL_AT(-16, (uintptr_t)c_102bd021, 0x7u, (uintptr_t)eax, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)edx, 2u, (uintptr_t)edi, (uintptr_t)t3);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    esi = (uintptr_t)t3;
E_102be0f7:;
    if (!((uint32_t)ebx & 1u))
    {
        ecx = (uintptr_t)l_14;
    }
    else
    {
        ecx = (uintptr_t)l_14;
    E_102be0fe:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (png_set_strip_16((struct o_102be319_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_102be104:;
        ecx = (uintptr_t)l_14;
    }
E_102be105:;
    if (((uint32_t)ebx & 2u) != 0u)
    {
    E_102be10a:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        t8 = png_set_strip_alpha((struct o_102be322_0 *)edi);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_102be110:;
        ecx = (uintptr_t)l_14;
    }
E_102be111:;
    if (((uint32_t)ebx & 8u) != 0u)
    {
    E_102be116:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (png_set_packswap((struct o_102c311e_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_102be11c:;
        ecx = (uintptr_t)l_14;
    }
E_102be11d:;
    if (((uint32_t)ebx & 0x10u) != 0u)
    {
    E_102be122:;
        t12 = ((struct o_102be0d5_v350 *)edi)->f_127_1;
        if (((uint8_t)t12) < 8u)
        {
            goto L_102be144;
        }
    E_102be12b:;
        t13 = ((struct o_102be0d5_v352 *)edi)->f_126_1;
        if (((uint8_t)t13) == 3u)
        {
            goto L_102be144;
        }
    E_102be134:;
        l_14 = (void *)(intptr_t)0x10u;
        l_18.f_0 = (uintptr_t)((struct o_10014390_v539 *)esi);
        l_1c.f_0 = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t14 = png_get_valid_102c2784(edi, (struct o_100215c0_v96 *)((struct o_10014390_v539 *)esi), 0x10u, out_ecx, out_edx);
        t15 = ((void *)(*out_ecx));
        t16 = (*out_edx);
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
    E_102be13d:;
        if (eax == 0)
        {
            goto L_102be14b;
        }
    L_102be144:;
    E_102be144:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (png_set_expand((struct o_102be319_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    E_102be14a:;
        ecx = (uintptr_t)l_14;
    }
L_102be14b:;
E_102be14b:;
    if (((uint32_t)ebx & 0x20u) != 0u)
    {
    E_102be150:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = (png_set_invert_mono((struct o_102c20d9_v1110 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    E_102be156:;
        ecx = (uintptr_t)l_14;
    }
E_102be157:;
    if (((uint32_t)ebx & 0x40u) != 0u)
    {
    E_102be15c:;
        l_14 = (void *)(intptr_t)2u;
        l_18.f_0 = (uintptr_t)((struct o_10014390_v539 *)esi);
        l_1c.f_0 = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t21 = png_get_valid_102c2784(edi, (struct o_100215c0_v96 *)((struct o_10014390_v539 *)esi), 2u, out_ecx, out_edx);
        t22 = ((void *)(*out_ecx));
        t23 = (*out_edx);
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
    E_102be165:;
        if (eax != 0)
        {
        E_102be16c:;
            l_14 = (void *)(&arg_at_c);
            l_18.f_0 = (uintptr_t)((struct o_101177d0_v1218 *)esi);
            l_1c.f_0 = edi;
            *out_eax = (uintptr_t)(&arg_at_c);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (png_get_sBIT(edi, (struct o_102c2f32_1 *)((struct o_101177d0_v1218 *)esi), (struct o_10004ed0_0 *)(&arg_at_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t25 = ((void *)(*out_ecx));
            t26 = (*out_edx);
            eax = t24;
            ecx = (uintptr_t)t25;
            edx = t26;
        E_102be177:;
            t27 = arg_0xc;
            l_20.f_0 = t27;
            l_24.f_0 = edi;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t28 = (png_set_shift((struct o_102c3130_0 *)edi, (struct o_100dc2d0_v97 *)t27, &pnx_callee_eax), pnx_callee_eax);
            }
            t29 = ((void *)(*out_ecx));
            t30 = (*out_edx);
            eax = t28;
            ecx = (uintptr_t)t29;
            edx = t30;
        E_102be180:;
        }
    }
E_102be183:;
    if (((int8_t)ebx) < 0)
    {
    E_102be187:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (png_set_bgr((struct o_102c20d9_v1110 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_102be18d:;
        ecx = (uintptr_t)l_14;
    }
E_102be18e:;
    if (((uint32_t)ebx >> 8u) & 1u)
    {
    E_102be193:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t33 = (png_set_swap_alpha((struct o_102be322_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    E_102be199:;
        ecx = (uintptr_t)l_14;
    }
E_102be19a:;
    if ((((uint32_t)ebx >> 8u) & 2u) != 0u)
    {
    E_102be19f:;
        l_14 = (void *)edi;
        *out_eax = eax;
        *out_edx = edx;
        t35 = png_set_swap((struct o_102c30f3_0 *)edi);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    E_102be1a5:;
        ecx = (uintptr_t)l_14;
    }
E_102be1a6:;
    l_14 = (void *)((struct o_10253ae0_v735 *)esi);
    l_18.f_0 = (uintptr_t)((struct o_102bd511_v620 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t37 = ((XI_AT(-28) png_read_update_info(((void *)ecx), (struct o_102bd4d1_1 *)((struct o_102bd511_v620 *)edi), ((struct o_10253ae0_v735 *)esi), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    eax = t37;
    ecx = (uintptr_t)t38;
    edx = t39;
E_102be1ad:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x40u;
    l_24.f_0 = esi;
    l_28.f_0 = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t40 = ((XI_AT(-44) png_free_data(0u, ((void *)ecx), 0u, edi, 0x40u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_102be1b9:;
    t43 = ((struct o_102be0d5_v513 *)esi)->f_f8;
    if (t43 == 0)
    {
    E_102be1c4:;
        t44 = (uint32_t)((struct o_100215c0_v83 *)esi)->f_4 << 2u;
        l_14 = (void *)t44;
        l_18.f_0 = edi;
        *out_eax = t44;
        {
            pnx_callee_eax = (*out_eax);
            t45 = (uint32_t)(XI_AT(-28) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)edi, t44, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
    E_102be1d1:;
        t47 = ((struct o_102be0d5_v536 *)esi)->f_b8;
        ((struct o_102be0d5_v536 *)esi)->f_b8 = (uint32_t)(t47 | 0x40u);
        t48 = ((struct o_102be0d5_v536 *)esi)->f_4;
        ((struct o_102be0d5_v536 *)esi)->f_f8 = eax;
        if (((int32_t)t48) <= 0)
        {
            ecx = (uintptr_t)l_14;
            goto L_102be205;
        }
        ecx = (uintptr_t)l_14;
        ebx = 0u;
    L_102be1e5:;
    E_102be1e5:;
        l_14 = (void *)((struct o_102be0d5_v543 *)esi);
        l_18.f_0 = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t49 = (png_get_rowbytes(edi, (struct o_10191930_0 *)((struct o_102be0d5_v543 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
    E_102be1ec:;
        l_1c.f_0 = eax;
        l_20.f_0 = edi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t52 = (uint32_t)(XI_AT(-36) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)edi, eax, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
    E_102be1f3:;
        t54 = ((struct o_102be0d5_v543 *)esi)->f_f8;
        t54->a_0[(int32_t)((uint32_t)ebx)] = eax;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102be0d5_v543 *)esi)->f_4))
        {
            ecx = (uintptr_t)t54;
            ebx = (uint32_t)ebx + 1u;
            goto L_102be1e5;
        }
        ecx = (uintptr_t)t54;
    }
L_102be205:;
E_102be205:;
    t55 = ((struct o_102be0d5_v587 *)esi)->f_f8;
    l_14 = (void *)t55;
    l_18.f_0 = (uintptr_t)((struct o_102be0d5_v589 *)edi);
    *out_eax = eax;
    {
        *out_ecx = ecx;
        t56 = ((XI_AT(-28) png_read_image(t55, (*out_ebx), edx, (uintptr_t)((struct o_102be0d5_v589 *)edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_102be211:;
    t59 = ((struct o_102be0d5_v606 *)esi)->f_9_1;
    ((struct o_102be0d5_v606 *)esi)->f_9_1 = (uint8_t)((uint8_t)(t59 | 0x80u));
    l_1c.f_0 = (uintptr_t)((struct o_102be0d5_v606 *)esi);
    l_20.f_0 = (uintptr_t)((struct o_102be0d5_v610 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t60 = ((XI_AT(-36) png_read_end_102bd9e5((*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)((struct o_102be0d5_v610 *)edi), (uintptr_t)((struct o_102be0d5_v606 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_102be21c:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_png(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) png_read_png(((a0) == 0x102be0e6u ? 1u : (a0) == 0x102be0ecu ? 2u : (a0) == 0x102be0edu ? 3u : (a0) == 0x102be0f7u ? 4u : (a0) == 0x102be0feu ? 5u : (a0) == 0x102be104u ? 6u : (a0) == 0x102be105u ? 7u : (a0) == 0x102be10au ? 8u : (a0) == 0x102be110u ? 9u : (a0) == 0x102be111u ? 10u : (a0) == 0x102be116u ? 11u : (a0) == 0x102be11cu ? 12u : (a0) == 0x102be11du ? 13u : (a0) == 0x102be122u ? 14u : (a0) == 0x102be12bu ? 15u : (a0) == 0x102be134u ? 16u : (a0) == 0x102be13du ? 17u : (a0) == 0x102be144u ? 18u : (a0) == 0x102be14au ? 19u : (a0) == 0x102be14bu ? 20u : (a0) == 0x102be150u ? 21u : (a0) == 0x102be156u ? 22u : (a0) == 0x102be157u ? 23u : (a0) == 0x102be15cu ? 24u : (a0) == 0x102be165u ? 25u : (a0) == 0x102be16cu ? 26u : (a0) == 0x102be177u ? 27u : (a0) == 0x102be180u ? 28u : (a0) == 0x102be183u ? 29u : (a0) == 0x102be187u ? 30u : (a0) == 0x102be18du ? 31u : (a0) == 0x102be18eu ? 32u : (a0) == 0x102be193u ? 33u : (a0) == 0x102be199u ? 34u : (a0) == 0x102be19au ? 35u : (a0) == 0x102be19fu ? 36u : (a0) == 0x102be1a5u ? 37u : (a0) == 0x102be1a6u ? 38u : (a0) == 0x102be1adu ? 39u : (a0) == 0x102be1b9u ? 40u : (a0) == 0x102be1c4u ? 41u : (a0) == 0x102be1d1u ? 42u : (a0) == 0x102be1e5u ? 43u : (a0) == 0x102be1ecu ? 44u : (a0) == 0x102be1f3u ? 45u : (a0) == 0x102be205u ? 46u : (a0) == 0x102be211u ? 47u : (a0) == 0x102be21cu ? 48u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_102be0d5_9 *)(uintptr_t)(a9), (struct o_102be0d5_10 *)(uintptr_t)(a10), (struct o_102be0d5_9 *)(uintptr_t)(a12), (struct o_102be0d5_10 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
