/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5b30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SearchMessage_100f5b30.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "FFMsg_MsgOperation_launch_100f31c0.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

uintptr_t FFMsg_MsgOperation__PMsg_SearchMessage(uint32_t pnx_entry, struct o_100f5b30_1 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n23142 *)(uintptr_t)(xi_my + (-72)))
#define l_a (*(uint8_t *)(uintptr_t)(xi_my + (-10)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_n23142 l_48;
    uint8_t l_a;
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
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebx = l_4c.f_0;
            *out_esi = l_50.f_0;
            goto E_100f5b41;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebx = l_4c.f_0;
            *out_esi = l_50.f_0;
            goto E_100f5b65;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5b7b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5b86;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5b8f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5ba5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bb0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bbb;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bc5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bc9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bd1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bd9;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5bf9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5c04;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5c1b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_100f5c20;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_esi;
    if (arg2 != 0)
    {
        edx = in_edx;
    }
    else
    {
    E_100f5b41:;
        l_54.f_0 = in_edi;
        l_58.f_0 = 0u;
        l_5c.f_0 = 0x200u;
        l_60.f_0 = (uintptr_t)(&arg1->p_c48);
        edi = (uintptr_t)(&arg1->p_c48);
        eax = 0u;
        ecx = 0x80u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_64.f_0 = 7u;
        *out_edx = (uintptr_t)(&arg1->p_c48);
        sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
E_100f5b65:;
    l_54.f_0 = (uintptr_t)(&arg1->a_0[2]);
    l_58.f_0 = (uintptr_t)(&arg_at_8);
    l_5c.f_0 = arg2;
    *out_eax = (uintptr_t)(&arg1->a_0[2]);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-96) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)arg1, arg2, (struct o_10004ed0_0 *)(&arg_at_8), (uintptr_t)(&arg1->a_0[2]), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0x17u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100f5b86;
    }
    edx = t4;
E_100f5b7b:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xfu;
L_100f5b86:;
E_100f5b86:;
    if (eax != 0x18u)
    {
        goto L_100f5c20;
    }
E_100f5b8f:;
    l_54.f_0 = arg2;
    l_58.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    *out_edx = arg2;
    t5 = sqPlayOnlineGetMessageHeaderByFileName(((void *)(*out_ecx)), (*out_edx));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        edx = t6;
        goto L_100f5c1b;
    }
    edx = t6;
E_100f5ba5:;
    if (((struct o_100013c0_t3 *)&l_48.p_30)->f_0 != arg1->f_58)
    {
        goto L_100f5c1b;
    }
E_100f5bb0:;
    if (((struct o_100013c0_t3 *)&l_48.p_34)->f_0 != arg1->f_5c)
    {
        edx = ((struct o_100013c0_t3 *)&l_48.p_34)->f_0;
        goto L_100f5c1b;
    }
    edx = ((struct o_100013c0_t3 *)&l_48.p_34)->f_0;
E_100f5bbb:;
    if (arg1->f_60 != 0)
    {
        eax = arg1->f_60;
        ecx = arg1->f_64;
        goto L_100f5bc9;
    }
    eax = arg1->f_60;
    ecx = arg1->f_64;
E_100f5bc5:;
    if (ecx == 0)
    {
        goto L_100f5bd9;
    }
L_100f5bc9:;
E_100f5bc9:;
    if (l_48.f_0 != eax)
    {
        edx = l_48.f_0;
        goto L_100f5c1b;
    }
    edx = l_48.f_0;
E_100f5bd1:;
    if (*(uintptr_t *)((unsigned char *)&l_48 + XI_BY(0x4, 0x8)) != ecx)
    {
        goto L_100f5c1b;
    }
    eax = *(uintptr_t *)((unsigned char *)&l_48 + XI_BY(0x4, 0x8));
L_100f5bd9:;
E_100f5bd9:;
    l_54.f_0 = 0u;
    l_58.f_0 = (uintptr_t)(&arg_at_8);
    l_5c.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (uint32_t)(XI_AT(-96) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)arg1, 2u, (struct o_10004ed0_0 *)(&arg_at_8), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_54.f_0 = (uintptr_t)(&l_48);
    t8 = (XI_AT(-88) FFMsg_MsgOperation_launch((struct o_100f31c0_0 *)arg1, (struct o_100f31c0_1 *)(&l_48), in_df, (*out_ebx), (uintptr_t)(&l_48), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (uint32_t)(*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        edx = t9;
        goto L_100f5c04;
    }
    edx = t9;
E_100f5bf9:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0x10u;
L_100f5c04:;
E_100f5c04:;
    arg1->f_c4 = (uint8_t)(l_a & 0x7fu);
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0x17u;
L_100f5c1b:;
E_100f5c1b:;
    eax = 0x16u;
L_100f5c20:;
E_100f5c20:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef arg_at_8
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SearchMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FFMsg_MsgOperation__PMsg_SearchMessage(((a0) == 0x100f5b41u ? 1u : (a0) == 0x100f5b65u ? 2u : (a0) == 0x100f5b7bu ? 3u : (a0) == 0x100f5b86u ? 4u : (a0) == 0x100f5b8fu ? 5u : (a0) == 0x100f5ba5u ? 6u : (a0) == 0x100f5bb0u ? 7u : (a0) == 0x100f5bbbu ? 8u : (a0) == 0x100f5bc5u ? 9u : (a0) == 0x100f5bc9u ? 10u : (a0) == 0x100f5bd1u ? 11u : (a0) == 0x100f5bd9u ? 12u : (a0) == 0x100f5bf9u ? 13u : (a0) == 0x100f5c04u ? 14u : (a0) == 0x100f5c1bu ? 15u : (a0) == 0x100f5c20u ? 16u : 0u), (struct o_100f5b30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
