/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316400 */
#define XI_TYPED
#include "free_CallSETranslator_10316400_10316400.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t free_CallSETranslator_10316400(uint32_t pnx_entry, void *self, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, struct o_100013c0_t3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10004ed0_0 **in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    uintptr_t *l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    struct o_1000ad70_v9 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t *t6;
    uintptr_t *t7;
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1031648e;
        case 2:
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_103164a5;
        case 3:
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_103164ae;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    l_2c = 0;
    l_28.f_0 = (uintptr_t)c_103164b6;
    l_24.f_0 = arg5;
    l_20.f_0 = arg2;
    l_1c.f_0 = arg6;
    l_18.f_0 = arg7;
    l_14.f_0 = 0u;
    l_10.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_14.f_0 = 0x10316488u;
    l_10.f_0 = (uintptr_t)(&l_44);
    l_c.f_0 = (uintptr_t)(&l_4);
    l_2c = (uintptr_t *)(*in_fs_base);
    t1 = (uintptr_t)(*in_fs_base);
    *in_fs_base = (struct o_10004ed0_0 *)(&l_2c);
    l_38.f_0 = 1u;
    l_34.f_0 = (uintptr_t)arg1;
    l_30.f_0 = arg3;
    l_48.f_0 = (uintptr_t)(&l_34);
    l_4c.f_0 = arg1->f_0;
    *out_eax = (uintptr_t)arg1;
    t2 = arg1->f_0;
    {
        l_4c.f_0 = t2;
        l_48.f_0 = (uintptr_t)(&l_34);
        t3 = ((struct o_1000ad70_v9 *)(XI_AT(-80) free_getptd_1031a04d(self, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    XI_CALL_AT(-76, (uintptr_t)t3->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 0u);
    l_38.f_0 = 0u;
    if (1u)
    {
    E_103164a5:;
        t7 = l_2c;
        *in_fs_base = (struct o_10004ed0_0 *)t7;
    }
    else
    {
    E_1031648e:;
        t6 = l_2c;
        *t6 = (*in_fs_base)->f_0;
        *in_fs_base = (struct o_10004ed0_0 *)t6;
    }
E_103164ae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CallSETranslator_10316400(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) free_CallSETranslator_10316400(((a0) == 0x1031648eu ? 1u : (a0) == 0x103164a5u ? 2u : (a0) == 0x103164aeu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10004ed0_0 **)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
