/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3e20 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems_102b3e20.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

/* not converted yet: game_in_file_sqStructArray_e */
#ifdef XI_JUDGE32
#include "game_in_file_sqStructArray_e_102b3b20.h"
#ifdef XI_STACK
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t game_in_file_sqStructArray_e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define game_in_file_sqStructArray_e(sp, ...) (game_in_file_sqStructArray_e)(__VA_ARGS__)
#endif
uintptr_t sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10010020_4 l_44;
    uint32_t l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    uint32_t l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    uint32_t l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t3;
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
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3e84;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3e8d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3ea9;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = arg2;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20 = (uint32_t)(arg1 + 0x14u);
    *out_eax = arg1 + 0x14u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, arg1 + 0x14u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_24.f_0 = arg2;
    l_28.f_0 = 1u;
    l_2c.f_0 = 4u;
    l_30 = (uint32_t)(arg1 + 0x18u);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    {
        l_20 = (uint32_t)(arg1 + 0x14u);
        l_1c.f_0 = 4u;
        l_18.f_0 = 1u;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t4 = (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, arg1 + 0x18u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    l_34.f_0 = arg2;
    l_38.f_0 = 1u;
    l_3c.f_0 = 4u;
    l_40 = (uint32_t)(arg1 + 0x1cu);
    *out_eax = arg1 + 0x1cu;
    *out_edx = t6;
    {
        l_30 = (uint32_t)(arg1 + 0x18u);
        l_2c.f_0 = 4u;
        l_28.f_0 = 1u;
        l_24.f_0 = arg2;
        l_20 = (uint32_t)(arg1 + 0x14u);
        l_1c.f_0 = 4u;
        l_18.f_0 = 1u;
        t7 = (XI_AT(-68) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, arg1 + 0x1cu, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    l_44.f_0 = arg2;
    l_48.f_0 = 1u;
    l_4c.f_0 = 4u;
    l_50.f_0 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)(&a_4);
    {
        l_40 = (uint32_t)(arg1 + 0x1cu);
        l_3c.f_0 = 4u;
        l_38.f_0 = 1u;
        l_34.f_0 = arg2;
        l_30 = (uint32_t)(arg1 + 0x18u);
        l_2c.f_0 = 4u;
        l_28.f_0 = 1u;
        t9 = (XI_AT(-84) sqIOReadItems((void *)((struct o_10001e70_v187 *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&a_4), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = (*out_ecx);
    t11 = ((struct o_102b3e20_2 *)arg1)->f_18;
    l_14.f_0 = t11;
    l_18.f_0 = arg1;
    *out_ecx = t10;
    *out_edx = t11;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        game_in_file_sqStructArray_e(-28, arg1, t11, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi));
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (((struct o_102b3e20_2 *)arg1)->f_28 == 0u)
    {
        edi = (((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t7) + (uint32_t)t9;
    }
    else
    {
        ecx = t12;
        edx = t13;
        edi = (((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t7) + (uint32_t)t9;
    E_102b3e84:;
        if (((int32_t)((struct o_102b3e20_2 *)arg1)->f_14) <= 0)
        {
            goto L_102b3ea9;
        }
        eax = ((struct o_102b3e20_2 *)arg1)->f_14;
        ebp = 0u;
    L_102b3e8d:;
    E_102b3e8d:;
        l_14.f_0 = arg2;
        l_18.f_0 = ebp;
        l_1c.f_0 = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (sqmoChannel_get_key_ptr((struct o_102b3be0_0 *)arg1, ebp, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        l_18.f_0 = t14;
        *out_edx = t16;
        t17 = XI_CALL_AT(-20, (uintptr_t)((struct o_102b3e20_2 *)arg1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 1u, (uintptr_t)t14);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_102b3e20_2 *)arg1)->f_14))
        {
            eax = ((struct o_102b3e20_2 *)arg1)->f_14;
            ecx = t18;
            edx = t19;
            ebp = (uint32_t)ebp + 1u;
            edi = (uint32_t)edi + (uint32_t)t17;
            goto L_102b3e8d;
        }
        edi = (uint32_t)edi + (uint32_t)t17;
    }
L_102b3ea9:;
E_102b3ea9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef game_in_file_sqStructArray_e
#undef a_4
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems(((a0) == 0x102b3e84u ? 1u : (a0) == 0x102b3e8du ? 2u : (a0) == 0x102b3ea9u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
