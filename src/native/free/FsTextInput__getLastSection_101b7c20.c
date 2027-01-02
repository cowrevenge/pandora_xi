/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7c20 */
#define XI_TYPED
#include "FsTextInput__getLastSection_101b7c20.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"

uintptr_t FsTextInput__getLastSection(uint32_t pnx_entry, uintptr_t self, struct o_100e3400_2 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10007ef0_v99 *machine_ebp, uintptr_t machine_ebx, struct o_100e3070_v95 **machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100016c0_v369 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100016c0_v369 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_10007ef0_v99 *t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_100016c0_v369 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            self = machine_esi - 0x7e30u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c32;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c3b;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c47;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c56;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c61;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c6c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c75;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c7c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c80;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c88;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c91;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7c93;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7cb0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7cce;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7cd4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7cd8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b7cf3;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (FsTextInput_GetActiveBuffer(self + 0x7e30u, &pnx_callee_eax), ((struct o_10007ef0_v99 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_101b7c32:;
    *out_eax = (uintptr_t)((struct o_10007ef0_v99 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsPhraseConstructor_getIndexedStringLen((struct o_101ac200_0 *)(self + 0x7e30u), &pnx_callee_eax), ((struct o_100016c0_v369 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    ebp = (uintptr_t)((struct o_10007ef0_v99 *)eax);
    eax = (uintptr_t)t3;
E_101b7c3b:;
    if (ebp != 0)
    {
        esi = (uintptr_t)((struct o_100016c0_v369 *)eax);
        loc_4 = (uintptr_t)((struct o_100016c0_v369 *)eax);
        goto L_101b7c56;
    }
    loc_4 = (uintptr_t)((struct o_100016c0_v369 *)eax);
E_101b7c47:;
    arg1->f_0_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101b7c56:;
E_101b7c56:;
    t6 = *(uint8_t *)(ebp + esi - 1);
    if (((uint8_t)t6) == 0x20u)
    {
        eax = 0u;
    }
    else
    {
    E_101b7c61:;
        *out_eax = 0u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_1c.f_0 = esi;
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-36) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), ebp, (uint32_t)esi - 1u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        ebx = (uint32_t)esi - 1u;
    E_101b7c6c:;
        if (((int32_t)((uint32_t)ebx - (uint32_t)eax)) <= 0)
        {
            goto L_101b7cd8;
        }
        ebx = (uint32_t)ebx - (uint32_t)eax;
    L_101b7c75:;
    E_101b7c75:;
        if ((*(uint8_t *)(ebp + ebx)) == 0x20u)
        {
            goto L_101b7c93;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ebp + ebx));
    E_101b7c7c:;
        if (((uint8_t)eax) == 0x7fu)
        {
            goto L_101b7cb0;
        }
    E_101b7c80:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_1c.f_0 = esi;
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-36) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), ebp, ebx, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
    E_101b7c88:;
        if (((int32_t)((uint32_t)ebx - (uint32_t)eax)) > 0)
        {
            ebx = (uint32_t)ebx - (uint32_t)eax;
            goto L_101b7c75;
        }
    E_101b7c91:;
    L_101b7cd8:;
    E_101b7cd8:;
        t16 = esi;
        esi = (uintptr_t)((struct o_10007ef0_v99 *)ebp);
        edi = (uintptr_t)arg1;
        ecx = ((uint32_t)t16 + 1u) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100784a0_v136 *)edi)->f_0 = ((struct o_100784a0_v136 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)t16 + 1u) & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_10078260_v118 *)edi)->f_0_1 = (uint8_t)((struct o_10078260_v118 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        eax = (uintptr_t)((struct o_100016c0_v369 *)loc_4);
    }
L_101b7cf3:;
E_101b7cf3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((struct o_100016c0_v369 *)eax);
L_101b7c93:;
E_101b7c93:;
    t15 = esi;
    esi = ((uint32_t)ebp + (uint32_t)ebx) + 1u;
    edi = (uintptr_t)arg1;
    ecx = ((uint32_t)t15 - (uint32_t)ebx) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100784a0_v136 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = ((uint32_t)t15 - (uint32_t)ebx) - 1u;
    ecx = ((uint32_t)t15 - (uint32_t)ebx) & 3u;
L_101b7cce:;
E_101b7cce:;
    while (ecx)
    {
        ((struct o_10078260_v118 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((int32_t)ebx) > 0)
    {
        goto L_101b7cf3;
    }
E_101b7cd4:;
    esi = loc_4;
    goto L_101b7cd8;
L_101b7cb0:;
E_101b7cb0:;
    t13 = ((uint32_t)esi - (uint32_t)ebx) - 1u;
    t14 = esi;
    esi = ((uint32_t)ebp + (uint32_t)ebx) + 2u;
    edi = (uintptr_t)arg1;
    ecx = t13 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100784a0_v136 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = ((uint32_t)t14 - (uint32_t)ebx) - 2u;
    ecx = t13 & 3u;
    goto L_101b7cce;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput__getLastSection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) FsTextInput__getLastSection(((a0) == 0x101b7c32u ? 1u : (a0) == 0x101b7c3bu ? 2u : (a0) == 0x101b7c47u ? 3u : (a0) == 0x101b7c56u ? 4u : (a0) == 0x101b7c61u ? 5u : (a0) == 0x101b7c6cu ? 6u : (a0) == 0x101b7c75u ? 7u : (a0) == 0x101b7c7cu ? 8u : (a0) == 0x101b7c80u ? 9u : (a0) == 0x101b7c88u ? 10u : (a0) == 0x101b7c91u ? 11u : (a0) == 0x101b7c93u ? 12u : (a0) == 0x101b7cb0u ? 13u : (a0) == 0x101b7cceu ? 14u : (a0) == 0x101b7cd4u ? 15u : (a0) == 0x101b7cd8u ? 16u : (a0) == 0x101b7cf3u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100e3400_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10007ef0_v99 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_100e3070_v95 **)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
