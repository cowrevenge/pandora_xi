/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a730 */
#define XI_TYPED
#include "CTkMsgWinData_StoreStrageNextData_1012a730.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "CTkMsgWinData_isTargetLog_101299f0.h"
#include "CTkMsgWinData_seekStrageData_1012a820.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_storeBuffSqdata */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, ...) (CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)(__VA_ARGS__)
#endif
uintptr_t CTkMsgWinData_StoreStrageNextData(uint32_t pnx_entry, struct o_1012a730_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1012a730_1 *machine_ebp, struct o_10004eb0_0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_41 (*(uint8_t *)(uintptr_t)(xi_my + (-65)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_101295d0_v131 *)(uintptr_t)(xi_my + (-60)))
#else
    uint32_t l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    uintptr_t l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    uintptr_t l_48;
    uint8_t l_41;
    uintptr_t l_40;
    struct o_101295d0_v131 l_3c;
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
    uint32_t t1;
    struct o_1012a730_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_1012a730_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10004eb0_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48;
            *out_edi = l_54;
            *out_esi = l_50.f_0;
            goto E_1012a749;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48;
            *out_edi = l_54;
            *out_esi = l_50.f_0;
            goto E_1012a755;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a761;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a76b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a77e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a7b3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a7c2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a7d0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a7d4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a7e0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012a805;
        default:
            break;
    }
    l_48 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54 = in_edi;
    l_41 = (uint8_t)0u;
    if (((int32_t)self->f_4) < ((int32_t)(self->f_10 - 1u)))
    {
        eax = self->f_4;
        goto L_1012a755;
    }
    eax = self->f_4;
E_1012a749:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1012a755:;
E_1012a755:;
    l_58.f_0 = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-92) CTkMsgWinData_seekStrageData((struct o_1012a820_0 *)self, eax, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1012a76b;
    }
    eax = t1;
E_1012a761:;
    *out_ebx = l_48;
    *out_esi = l_50.f_0;
    *out_edi = l_54;
    *out_ebp = l_4c.f_0;
    return eax;
L_1012a76b:;
E_1012a76b:;
    t3 = self->f_64044;
    t4 = (XI_AT(-88) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)t3, out_ecx, out_edx));
    t5 = (*out_ecx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_1012a805;
    }
    eax = t4;
    ecx = t5;
L_1012a77e:;
E_1012a77e:;
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_eax = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t6 = ((struct o_10004eb0_0 *)(XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&l_40), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t7 = (*out_edx);
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = t7;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&l_40);
        t8 = (XI_AT(-152) CTkMsgWinData_isTargetLog((uintptr_t)self, l_94, arg1, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    }
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ebx = (uintptr_t)t6;
        goto L_1012a7d0;
    }
    eax = t8;
    edx = t9;
E_1012a7b3:;
    t10 = self->f_64044;
    t11 = (XI_AT(-88) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)t10, out_ecx, out_edx));
    t12 = (*out_ecx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        goto L_1012a77e;
    }
    eax = t11;
E_1012a7c2:;
    *out_ebx = l_48;
    *out_esi = l_50.f_0;
    *out_edi = l_54;
    *out_ebp = l_4c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_41;
L_1012a7d0:;
E_1012a7d0:;
    if (ebx != 0)
    {
        goto L_1012a7e0;
    }
E_1012a7d4:;
    *out_ebx = l_48;
    *out_esi = l_50.f_0;
    *out_edi = l_54;
    *out_ebp = l_4c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1012a7e0:;
E_1012a7e0:;
    l_58.f_0 = arg2;
    t13 = l_40;
    l_5c.f_0 = t13;
    l_60.f_0 = (uintptr_t)(&l_3c);
    l_64.f_0 = (uintptr_t)((struct o_10004eb0_0 *)ebx);
    l_68.f_0 = 0u;
    *out_eax = t13;
    {
        l_58.f_0 = arg2;
        t14 = CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(-108, (uintptr_t)self, t13, 0u, (uintptr_t)((struct o_10004eb0_0 *)ebx), (uintptr_t)(&l_3c), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    }
    t15 = *(&l_3c.f_c);
    l_41 = (uint8_t)1u;
    self->f_4 = t15;
    eax = t14;
L_1012a805:;
E_1012a805:;
    *out_ebx = l_48;
    *out_esi = l_50.f_0;
    *out_edi = l_54;
    *out_ebp = l_4c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_41;
}

#undef CTkMsgWinData_CTkMsgWinData_storeBuffSqdata
#undef l_3c
#undef l_40
#undef l_41
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_StoreStrageNextData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkMsgWinData_StoreStrageNextData(((a0) == 0x1012a749u ? 1u : (a0) == 0x1012a755u ? 2u : (a0) == 0x1012a761u ? 3u : (a0) == 0x1012a76bu ? 4u : (a0) == 0x1012a77eu ? 5u : (a0) == 0x1012a7b3u ? 6u : (a0) == 0x1012a7c2u ? 7u : (a0) == 0x1012a7d0u ? 8u : (a0) == 0x1012a7d4u ? 9u : (a0) == 0x1012a7e0u ? 10u : (a0) == 0x1012a805u ? 11u : 0u), (struct o_1012a730_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1012a730_1 *)(uintptr_t)(a10), (struct o_10004eb0_0 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
