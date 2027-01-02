/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e310 */
#define XI_TYPED
#include "FsLogPage_save_1018e310.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__check_1018e6a0.h"
#include "TextInputFiles_FileMngQueuePath2F4Kind3_101c48f0.h"
#include "TextInputFiles_FileMngSubmitPath2F4Kind3_101c4930.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "chat_log_make_filename_1018e170.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_save(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint32_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    uint32_t l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10001520_v178 *t31;
    uint32_t t32;
    uint32_t t33;
    struct o_10001520_v178 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            goto E_1018e329;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e339;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e346;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e349;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e351;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e353;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e358;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e38b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e38e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e39e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e3a8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e3b7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e3c5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e3c7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e3d7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e3e4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e3e7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e3f1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e3fa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1018e416;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_104 = l_104;
            goto E_1018e48a;
        default:
            break;
    }
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    *out_ebx = self;
    *out_edx = in_edx;
    t1 = FsLogPage__check((struct o_1018e6a0_0 *)self, (*out_ebx), out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    esi = 0u;
    loc_108 = in_ebx;
    loc_10c = in_ebp;
    loc_110 = in_esi;
L_1018e329:;
E_1018e329:;
    l_114.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = g_10662dcc;
    {
        *out_ecx = t3;
        t4 = (XI_AT(-280) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, arg1));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1018e349;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1018e339:;
    l_114.f_0 = 0x64u;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-272, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t8 = (*out_edx);
    if (((int32_t)esi) > 20)
    {
        eax = t7;
        edx = t8;
        goto L_1018e349;
    }
    eax = t7;
    edx = t8;
E_1018e346:;
    esi = (uint32_t)esi + 1u;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    goto L_1018e329;
L_1018e349:;
E_1018e349:;
    l_104 = 0u;
    loc_104 = 0u;
L_1018e351:;
E_1018e351:;
    esi = 0u;
L_1018e353:;
E_1018e353:;
    if (((int32_t)esi) >= 20)
    {
        goto L_1018e3b7;
    }
E_1018e358:;
    t9 = xi_divs((uint32_t)esi, 0x14u);
    t10 = xi_mods((uint32_t)esi, 0x14u);
    l_114.f_0 = t10;
    t11 = ((struct o_1018e310_1 *)self)->f_dc;
    l_118.f_0 = (uint32_t)t11;
    l_11c.f_0 = (uintptr_t)(&l_100);
    *out_ebx = self;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t11;
    t12 = (XI_AT(-288) chat_log_make_filename(((void *)(*out_ecx)), (uintptr_t)(&l_100), t10, (*out_ebp), (*out_edx), (*out_esi), (uintptr_t)(&l_100), t11, out_ecx, out_edx));
    t13 = (uint32_t)(*out_edx);
    l_114.f_0 = (uintptr_t)(&l_100);
    *out_edx = t13;
    t14 = g_10662dcc;
    {
        *out_ecx = t14;
        t15 = (XI_AT(-280) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, (uintptr_t)(&l_100)));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        ecx = t16;
        goto L_1018e38e;
    }
    eax = t15;
    edx = t17;
E_1018e38b:;
    esi = (uint32_t)esi + 1u;
    loc_104 = l_104;
    goto L_1018e353;
L_1018e38e:;
E_1018e38e:;
    t18 = l_104;
    l_104 = (uint32_t)(t18 + 1u);
    if (((int32_t)t18) >= 20)
    {
        eax = t18 + 1u;
        edx = t18;
        goto L_1018e3a8;
    }
    eax = t18 + 1u;
    edx = t18;
    loc_104 = t18 + 1u;
E_1018e39e:;
    l_114.f_0 = 0x64u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t19 = XI_CALL_AT(-272, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    edx = t20;
    loc_104 = l_104;
    goto L_1018e351;
L_1018e3a8:;
E_1018e3a8:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = in_edi;
    *out_ebp = l_10c.f_0;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_1018e3b7:;
E_1018e3b7:;
    if (((struct o_1018e310_1 *)self)->f_da != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1018e310_1 *)self)->f_da;
        goto L_1018e48a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1018e310_1 *)self)->f_da;
E_1018e3c5:;
    esi = 0u;
L_1018e3c7:;
E_1018e3c7:;
    l_114.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t21 = g_10662dcc;
    {
        *out_ecx = t21;
        t22 = (uint32_t)(XI_AT(-280) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, arg1));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        ecx = t23;
        edx = t24;
        goto L_1018e3e7;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
E_1018e3d7:;
    l_114.f_0 = 0x64u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = XI_CALL_AT(-272, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((int32_t)esi) > 20)
    {
        ecx = t26;
        edx = t27;
        goto L_1018e3e7;
    }
    eax = t25;
    edx = t27;
E_1018e3e4:;
    esi = (uint32_t)esi + 1u;
    goto L_1018e3c7;
L_1018e3e7:;
E_1018e3e7:;
    if (((struct o_1018e310_1 *)self)->f_d0 == 0)
    {
        eax = ((struct o_1018e310_1 *)self)->f_d0;
    }
    else
    {
        eax = ((struct o_1018e310_1 *)self)->f_d0;
    E_1018e3f1:;
        l_114.f_0 = eax;
        *out_eax = eax;
        t28 = (uint32_t)(XI_AT(-280) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t29 = (uint32_t)(*out_ecx);
        eax = t28;
        ecx = t29;
    }
E_1018e3fa:;
    t30 = ((struct o_1018e310_1 *)self)->f_d8;
    l_114.f_0 = t30;
    *out_eax = eax;
    {
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t30;
        t31 = ((struct o_10001520_v178 *)(XI_AT(-280) Allocator_Generic(XI_ROOM(t30), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t32 = (uint32_t)(*out_edx);
    ((struct o_1018e310_1 *)self)->f_d0 = (uintptr_t)t31;
    if (t31 == 0)
    {
        eax = (uintptr_t)t31;
        edx = t32;
        goto L_1018e48a;
    }
    edx = t32;
E_1018e416:;
    l_114.f_0 = in_edi;
    l_118.f_0 = 0u;
    esi = self;
    edi = self + 0x64u;
    ecx = 0x19u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_11c.f_0 = 0x64u;
    l_120.f_0 = self + 0x64u;
    l_124.f_0 = arg1;
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-296) TextInputFiles_FileMngQueuePath2F4Kind3((*out_eax), arg1, self + 0x64u, out_ecx, out_edx, 0x64u, 0u));
    }
    l_118.f_0 = 1u;
    t33 = ((struct o_1018e310_1 *)self)->f_d8;
    t34 = ((struct o_1018e310_1 *)self)->f_cc;
    t35 = ((struct o_1018e310_1 *)self)->f_d0;
    esi = (uintptr_t)t34;
    edi = t35;
    ecx = t33 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t33 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t36 = ((struct o_1018e310_1 *)self)->f_d8;
    l_11c.f_0 = t36;
    t37 = ((struct o_1018e310_1 *)self)->f_d0;
    l_120.f_0 = t37;
    l_124.f_0 = arg1;
    *out_edx = t37;
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-296) TextInputFiles_FileMngQueuePath2F4Kind3((*out_eax), arg1, t37, out_ecx, out_edx, (uint32_t)t36, 1u));
    }
    t38 = (*out_edx);
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = in_edi;
    *out_ebp = l_10c.f_0;
    *out_edx = t38;
    return 1u;
L_1018e48a:;
E_1018e48a:;
    l_114.f_0 = 0u;
    l_118.f_0 = 0x64u;
    l_11c.f_0 = self;
    l_120.f_0 = arg1;
    *out_edx = edx;
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-292) TextInputFiles_FileMngSubmitPath2F4Kind3((*out_eax), arg1, self, out_ecx, out_edx, 0x64u, 0u));
    }
    t39 = (*out_edx);
    l_114.f_0 = 1u;
    t40 = ((struct o_1018e310_1 *)self)->f_d8;
    l_118.f_0 = t40;
    t41 = (uintptr_t)((struct o_1018e310_1 *)self)->f_cc;
    l_11c.f_0 = t41;
    l_120.f_0 = arg1;
    *out_edx = t39;
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-292) TextInputFiles_FileMngSubmitPath2F4Kind3((*out_eax), arg1, t41, out_ecx, out_edx, t40, 1u));
    }
    t42 = (*out_edx);
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = in_edi;
    *out_ebp = l_10c.f_0;
    *out_edx = t42;
    return 1u;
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
#define FsLogPage_save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FsLogPage_save(((a0) == 0x1018e329u ? 1u : (a0) == 0x1018e339u ? 2u : (a0) == 0x1018e346u ? 3u : (a0) == 0x1018e349u ? 4u : (a0) == 0x1018e351u ? 5u : (a0) == 0x1018e353u ? 6u : (a0) == 0x1018e358u ? 7u : (a0) == 0x1018e38bu ? 8u : (a0) == 0x1018e38eu ? 9u : (a0) == 0x1018e39eu ? 10u : (a0) == 0x1018e3a8u ? 11u : (a0) == 0x1018e3b7u ? 12u : (a0) == 0x1018e3c5u ? 13u : (a0) == 0x1018e3c7u ? 14u : (a0) == 0x1018e3d7u ? 15u : (a0) == 0x1018e3e4u ? 16u : (a0) == 0x1018e3e7u ? 17u : (a0) == 0x1018e3f1u ? 18u : (a0) == 0x1018e3fau ? 19u : (a0) == 0x1018e416u ? 20u : (a0) == 0x1018e48au ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
