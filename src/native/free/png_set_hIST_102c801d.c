/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c801d */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_set_hIST_102c801d.h"
#include "png_free_data_102c379b.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_hIST(uint32_t pnx_entry, void *self, struct o_102c801d_2 *arg1, struct o_102c801d_3 *arg2, struct o_102c801d_4 *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102bcc5f_17 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    struct o_102bca0a_v35 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8027;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c802f;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8036;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c803d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8060;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8065;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c806f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8077;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8092;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_c = (uintptr_t)l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c80a6;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c8027:;
        if (arg2 != 0)
        {
        E_102c802f:;
            if (arg2->f_14 != 0u)
            {
                goto L_102c803d;
            }
        E_102c8036:;
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            loc_c = (uintptr_t)(&g_103c96f8);
        L_102c8065:;
        E_102c8065:;
            (XI_AT(-20) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        }
    }
L_102c80a6:;
E_102c80a6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c803d:;
E_102c803d:;
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) png_free_data(0u, self, 0u, (uintptr_t)arg1, 8u, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)arg1;
        l_14.f_0 = (uintptr_t)arg2;
        l_10.f_0 = 8u;
        l_c = 0;
        t4 = ((struct o_102bca0a_v35 *)(XI_AT(-36) png_malloc_warn(t2, (struct o_102c35cd_2 *)arg1, 0x200u, (*out_eax), (*out_edi), t3)));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    arg1->f_1f4 = (struct o_n22787 *)t4;
    if (t4 != 0)
    {
        goto L_102c806f;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_102c8060:;
    loc_c = (uintptr_t)(&g_103c96cc);
    goto L_102c8065;
L_102c806f:;
E_102c806f:;
    if (arg2->f_14 == 0u)
    {
        goto L_102c8092;
    }
    eax = 0u;
L_102c8077:;
E_102c8077:;
    *(uint16_t *)((unsigned char *)(arg1->f_1f4) + ((int32_t)((uint32_t)eax)) * XI_BY(2, 6)) = (uint16_t)(*(uint16_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(2, 6)));
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg2->f_14))
    {
        eax = (uint32_t)eax + 1u;
        goto L_102c8077;
    }
L_102c8092:;
E_102c8092:;
    t7 = (uintptr_t)arg1->f_1f4;
    arg2->f_8 = (uint32_t)((uint32_t)arg2->f_8 | 0x40u);
    arg2->f_b8 = (uint32_t)(arg2->f_b8 | 8u);
    arg2->f_7c = t7;
    goto L_102c80a6;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_hIST(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) png_set_hIST(((a0) == 0x102c8027u ? 1u : (a0) == 0x102c802fu ? 2u : (a0) == 0x102c8036u ? 3u : (a0) == 0x102c803du ? 4u : (a0) == 0x102c8060u ? 5u : (a0) == 0x102c8065u ? 6u : (a0) == 0x102c806fu ? 7u : (a0) == 0x102c8077u ? 8u : (a0) == 0x102c8092u ? 9u : (a0) == 0x102c80a6u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_102c801d_2 *)(uintptr_t)(a2), (struct o_102c801d_3 *)(uintptr_t)(a3), (struct o_102c801d_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
