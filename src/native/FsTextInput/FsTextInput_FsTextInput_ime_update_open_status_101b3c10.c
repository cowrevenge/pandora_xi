/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3c10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_ime_update_open_status_101b3c10.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_FsTextInput_getWorkingCursorPos_101b56c0.h"

uintptr_t FsTextInput_FsTextInput_ime_update_open_status(uint32_t pnx_entry, struct o_101b3c10_1 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101b3c10_1 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    uintptr_t l_104;
    struct o_10067bf0_v13 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_110;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10004f10_18 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3c28;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3c30;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3c38;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3c46;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3c57;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3c78;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3c87;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104;
            goto E_101b3c9d;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104;
            goto E_101b3ca1;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3cb3;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104;
            goto E_101b3ccb;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3cd8;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3cde;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_110 = l_110.f_0;
            goto E_101b3ce3;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3cf1;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_110 = l_110.f_0;
            goto E_101b3cfd;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3d0c;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3d13;
        default:
            break;
    }
    l_108.f_0 = in_ebp;
    l_10c.f_0 = in_esi;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_110.f_0 = t1;
    *out_eax = g_103d3c64;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-268, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101b3c28:;
    l_110.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t6 = XI_CALL_AT(-268, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ecx = t7;
    edx = t8;
    esi = eax;
    eax = t6;
E_101b3c30:;
    if (eax == 0)
    {
        goto L_101b3cd8;
    }
E_101b3c38:;
    if (self->f_f123 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
        goto L_101b3cd8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
E_101b3c46:;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_edi;
    l_118.f_0 = 0u;
    l_11c.f_0 = 0u;
    l_120.f_0 = 0x80u;
    l_124.f_0 = esi;
    *out_eax = eax;
    t9 = XI_CALL_AT(-276, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0x80u, (uintptr_t)0u, (uintptr_t)0u);
    eax = t9;
E_101b3c57:;
    l_118.f_0 = 0x100u;
    l_11c.f_0 = (uintptr_t)(&l_100);
    l_120.f_0 = 8u;
    t10 = eax;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_124.f_0 = esi;
    *out_edx = (uintptr_t)(&l_100);
    XI_CALL_AT(-276, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)l_120.f_0, (uintptr_t)l_11c.f_0, (uintptr_t)l_118.f_0);
    t11 = (*out_edx);
    edx = t11;
    ebx = t10;
E_101b3c78:;
    l_118.f_0 = esi;
    t12 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_11c.f_0 = t12;
    *out_eax = g_103d3c64;
    t13 = g_103d3c64;
    t14 = XI_CALL_AT(-276, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)esi);
    eax = t14;
E_101b3c87:;
    l_104 = (uintptr_t)(&l_100);
    if (l_100.f_0 == 0u)
    {
        edx = (uintptr_t)(&l_100);
        esi = 0u;
        goto L_101b3ccb;
    }
    edx = (uintptr_t)(&l_100);
    esi = 0u;
    edi = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&l_100);
L_101b3c9d:;
E_101b3c9d:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b3ccb;
    }
E_101b3ca1:;
    l_118.f_0 = (uintptr_t)(&l_104);
    t15 = (struct o_10004f10_18 *)(((unsigned char *)self + XI_BY(0xef23, 0xffa3) + ((int32_t)((uint32_t)esi))));
    l_11c.f_0 = (uintptr_t)t15;
    *out_eax = (uintptr_t)(&l_104);
    {
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        t16 = FsPs2TextInput_do_rept((uintptr_t)t15, (struct o_1000de20_2 *)t15, (uint8_t **)(&l_104), out_ecx, out_edx);
    }
    t17 = (*out_ecx);
    eax = t16;
    ecx = t17;
E_101b3cb3:;
    t18 = l_104;
    if ((*((uint8_t *)l_104)) != 0u)
    {
        edx = (uint32_t)((int16_t)eax);
        ebx = ((uint32_t)ebx + (uint32_t)edi) - (uint32_t)l_104;
        esi = ((uint32_t)esi) + ((uint32_t)((int16_t)eax));
        edi = t18;
        loc_104 = l_104;
        goto L_101b3c9d;
    }
    edx = (uint32_t)((int16_t)eax);
    esi = ((uint32_t)esi) + ((uint32_t)((int16_t)eax));
L_101b3ccb:;
E_101b3ccb:;
    *out_ebx = l_110.f_0;
    *out_esi = l_10c.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = edx;
    return (uint32_t)esi;
L_101b3cd8:;
E_101b3cd8:;
    l_110.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t19 = XI_CALL_AT(-268, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b3cde:;
    l_110.f_0 = esi;
    if (eax == 0)
    {
        loc_110 = esi;
        goto L_101b3cfd;
    }
    loc_110 = esi;
E_101b3ce3:;
    t22 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_114.f_0 = t22;
    *out_eax = g_103d3c64;
    *out_edx = (uint32_t)edx;
    t23 = g_103d3c64;
    t24 = XI_CALL_AT(-268, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t22, (uintptr_t)loc_110);
    t25 = (uint32_t)(*out_edx);
    eax = t24;
    edx = t25;
E_101b3cf1:;
    *out_ebx = in_ebx;
    *out_esi = l_10c.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_108.f_0;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_101b3cfd:;
E_101b3cfd:;
    t26 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_114.f_0 = t26;
    *out_eax = t26;
    *out_edx = g_103d3c64;
    t27 = g_103d3c64;
    t28 = XI_CALL_AT(-268, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t26, (uintptr_t)loc_110);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_101b3d0c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (FsTextInput_FsTextInput_getWorkingCursorPos((struct o_101b56c0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101b3d13:;
    *out_ebx = in_ebx;
    *out_esi = l_10c.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_108.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_ime_update_open_status(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FsTextInput_FsTextInput_ime_update_open_status(((a0) == 0x101b3c28u ? 1u : (a0) == 0x101b3c30u ? 2u : (a0) == 0x101b3c38u ? 3u : (a0) == 0x101b3c46u ? 4u : (a0) == 0x101b3c57u ? 5u : (a0) == 0x101b3c78u ? 6u : (a0) == 0x101b3c87u ? 7u : (a0) == 0x101b3c9du ? 8u : (a0) == 0x101b3ca1u ? 9u : (a0) == 0x101b3cb3u ? 10u : (a0) == 0x101b3ccbu ? 11u : (a0) == 0x101b3cd8u ? 12u : (a0) == 0x101b3cdeu ? 13u : (a0) == 0x101b3ce3u ? 14u : (a0) == 0x101b3cf1u ? 15u : (a0) == 0x101b3cfdu ? 16u : (a0) == 0x101b3d0cu ? 17u : (a0) == 0x101b3d13u ? 18u : 0u), (struct o_101b3c10_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_101b3c10_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
