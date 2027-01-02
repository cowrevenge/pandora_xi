/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5c30 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SearchMessageHeader_100f5c30.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

uintptr_t FFMsg_MsgOperation__PMsg_SearchMessageHeader(uint32_t pnx_entry, struct o_100f5c30_1 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    uint32_t l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100f5c42;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100f5c64;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5c7a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5c86;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5c8b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5ca1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5cac;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5cb7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5cc1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5cc5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5ccd;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5cd5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d02;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d07;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    if (arg2 != 0)
    {
        edx = in_edx;
    }
    else
    {
    E_100f5c42:;
        l_58.f_0 = 0u;
        l_5c.f_0 = 0x200u;
        l_60.f_0 = (uintptr_t)(&arg1->p_c48);
        l_64.f_0 = 7u;
        edi = (uintptr_t)(&arg1->p_c48);
        eax = 0u;
        ecx = 0x80u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_edx = (uintptr_t)(&arg1->p_c48);
        sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
E_100f5c64:;
    l_58.f_0 = (uintptr_t)(&arg1->a_0[2]);
    l_5c.f_0 = (uintptr_t)(&arg_at_8);
    l_60.f_0 = arg2;
    *out_eax = (uintptr_t)(&arg1->a_0[2]);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-100) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)arg1, arg2, (struct o_10004ed0_0 *)(&arg_at_8), (uintptr_t)(&arg1->a_0[2]), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0x17u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100f5c86;
    }
    edx = t4;
E_100f5c7a:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = edx;
    return 0xfu;
L_100f5c86:;
E_100f5c86:;
    if (eax != 0x18u)
    {
        goto L_100f5d07;
    }
E_100f5c8b:;
    l_58.f_0 = arg2;
    l_5c.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    *out_edx = arg2;
    t5 = sqPlayOnlineGetMessageHeaderByFileName(((void *)(*out_ecx)), (*out_edx));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        edx = t6;
        goto L_100f5d02;
    }
    edx = t6;
E_100f5ca1:;
    if (l_18.f_0 != arg1->f_58)
    {
        goto L_100f5d02;
    }
E_100f5cac:;
    if (l_14.f_0 != arg1->f_5c)
    {
        edx = l_14.f_0;
        goto L_100f5d02;
    }
    edx = l_14.f_0;
E_100f5cb7:;
    if (arg1->f_60 != 0)
    {
        eax = arg1->f_60;
        ecx = arg1->f_64;
        goto L_100f5cc5;
    }
    eax = arg1->f_60;
    ecx = arg1->f_64;
E_100f5cc1:;
    if (ecx == 0)
    {
        goto L_100f5cd5;
    }
L_100f5cc5:;
E_100f5cc5:;
    if (l_48 != eax)
    {
        edx = l_48;
        goto L_100f5d02;
    }
    edx = l_48;
E_100f5ccd:;
    if (l_44.f_0 != ecx)
    {
        goto L_100f5d02;
    }
    eax = l_44.f_0;
L_100f5cd5:;
E_100f5cd5:;
    l_58.f_0 = 0u;
    l_5c.f_0 = (uintptr_t)(&arg_at_8);
    l_60.f_0 = 2u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-100) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)arg1, 2u, (struct o_10004ed0_0 *)(&arg_at_8), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_48);
    edi = (uintptr_t)arg1->f_a0;
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = t7;
    return 0x17u;
L_100f5d02:;
E_100f5d02:;
    eax = 0x16u;
L_100f5d07:;
E_100f5d07:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_8
#undef l_14
#undef l_18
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
#define FFMsg_MsgOperation__PMsg_SearchMessageHeader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) FFMsg_MsgOperation__PMsg_SearchMessageHeader(((a0) == 0x100f5c42u ? 1u : (a0) == 0x100f5c64u ? 2u : (a0) == 0x100f5c7au ? 3u : (a0) == 0x100f5c86u ? 4u : (a0) == 0x100f5c8bu ? 5u : (a0) == 0x100f5ca1u ? 6u : (a0) == 0x100f5cacu ? 7u : (a0) == 0x100f5cb7u ? 8u : (a0) == 0x100f5cc1u ? 9u : (a0) == 0x100f5cc5u ? 10u : (a0) == 0x100f5ccdu ? 11u : (a0) == 0x100f5cd5u ? 12u : (a0) == 0x100f5d02u ? 13u : (a0) == 0x100f5d07u ? 14u : 0u), (struct o_100f5c30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
