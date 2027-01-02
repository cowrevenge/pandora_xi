/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e1d0 */
#define XI_TYPED
#include "FsLogPage_load_1018e1d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__check_1018e6a0.h"
#include "FsLogPage__clear_1018e660.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FileMngSubmitPath2F4Kind1_101c47a0.h"
#include "XiFileManager_getTempFileSize_101c4b70.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_load(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22963 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_n22963 l_4;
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
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10001520_v178 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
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
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1018e1de;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e1f2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e1fb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e1fe;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e218;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e22d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e241;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e24e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e251;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e26d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e272;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e2eb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018e2f8;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    edx = in_edx;
    esi = 0u;
    edi = g_103290f8;
    loc_4 = self;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_1018e1de:;
E_1018e1de:;
    l_14.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = edx;
    t1 = g_10662dcc;
    {
        *out_ecx = t1;
        t2 = (uint32_t)(XI_AT(-24) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, arg1));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_1018e1fe;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1018e1f2:;
    l_14.f_0 = 0x64u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t6 = (*out_edx);
    if (((int32_t)esi) > 20)
    {
        eax = t5;
        edx = t6;
        goto L_1018e1fe;
    }
    edx = t6;
E_1018e1fb:;
    esi = (uint32_t)esi + 1u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    goto L_1018e1de;
L_1018e1fe:;
E_1018e1fe:;
    l_14.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_10662dcc;
    {
        *out_ecx = t7;
        t8 = (XI_AT(-24) XiFileManager_getTempFileSize((*out_eax), out_ecx, out_edx, arg1));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        edx = t10;
        goto L_1018e2f8;
    }
    eax = t8;
    ecx = t9;
    esi = t8;
E_1018e218:;
    l_14.f_0 = (uintptr_t)(&g_10377ca0);
    l_18.f_0 = esi;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    {
        l_14.f_0 = (uintptr_t)(&g_10377ca0);
        l_10.f_0 = l_10.f_0;
        (XI_AT(-32) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_4), esi, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    edx = t11;
    edi = 0u;
L_1018e22d:;
E_1018e22d:;
    l_14.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = edx;
    t12 = g_10662dcc;
    {
        *out_ecx = t12;
        t13 = (uint32_t)(XI_AT(-24) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, arg1));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        goto L_1018e251;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_1018e241:;
    l_14.f_0 = 0x64u;
    *out_eax = eax;
    *out_edx = edx;
    t16 = XI_CALL_AT(-16, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t17 = (*out_edx);
    if (((int32_t)edi) > 20)
    {
        eax = t16;
        goto L_1018e251;
    }
    edx = t17;
E_1018e24e:;
    edi = (uint32_t)edi + 1u;
    goto L_1018e22d;
L_1018e251:;
E_1018e251:;
    l_14.f_0 = 0u;
    l_18.f_0 = esi;
    t18 = l_4.f_0;
    l_1c.f_0 = t18;
    l_20.f_0 = arg1;
    *out_eax = eax;
    *out_edx = arg1;
    t19 = g_10662dcc;
    {
        *out_ecx = t19;
        t20 = (XI_AT(-36) TextInputFiles_FileMngSubmitPath2F4Kind1((*out_eax), arg1, t18, out_ecx, out_edx, esi, 0u));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != esi)
    {
        ecx = t21;
        edx = t22;
        goto L_1018e2eb;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_1018e26d:;
    if ((uint32_t)esi < 0x64u)
    {
        goto L_1018e2eb;
    }
E_1018e272:;
    {
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-20) FsLogPage__clear((struct o_1018e660_0 *)self, (*out_eax), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_14.f_0 = (uint32_t)((uint32_t)esi - 0x64u);
    ((struct o_1018e1d0_1 *)self)->f_d4_4 = (uint32_t)((uint32_t)esi - 0x64u);
    *out_eax = (uint32_t)esi - 0x64u;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t24;
        t25 = ((struct o_10001520_v178 *)(XI_AT(-24) Allocator_Generic(XI_ROOM((uint32_t)esi - 0x64u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t26 = l_4.f_0;
    ((struct o_1018e1d0_1 *)self)->f_cc = (struct o_100ed590_v62 *)t25;
    esi = t26;
    edi = self;
    ecx = 0x19u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t27 = ((struct o_1018e1d0_1 *)self)->f_d4_4;
    ((struct o_1018e1d0_1 *)self)->f_c8 = (uint8_t)0u;
    esi = t26 + 0x64u;
    edi = (uintptr_t)t25;
    ecx = (uint32_t)t27 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t27 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t28 = l_4.f_0;
    l_18.f_0 = t28;
    t29 = ((struct o_1018e1d0_1 *)self)->f_d4_2;
    ((struct o_1018e1d0_1 *)self)->f_d8 = (uint16_t)((uint16_t)t29);
    *out_eax = t27;
    t30 = (uint32_t)(XI_AT(-28) operator_delete(t28, &pnx_callee_eax, out_ecx));
    t31 = (uint32_t)(*out_edx);
    *out_ebx = self;
    *out_edx = t31;
    FsLogPage__check((struct o_1018e6a0_0 *)self, (*out_ebx), out_edx);
    t32 = (*out_edx);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t32;
    return 1u;
L_1018e2eb:;
E_1018e2eb:;
    t33 = l_4.f_0;
    l_14.f_0 = t33;
    *out_eax = t33;
    t34 = (uint32_t)(XI_AT(-24) operator_delete(t33, &pnx_callee_eax, out_ecx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
L_1018e2f8:;
E_1018e2f8:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsLogPage_load(((a0) == 0x1018e1deu ? 1u : (a0) == 0x1018e1f2u ? 2u : (a0) == 0x1018e1fbu ? 3u : (a0) == 0x1018e1feu ? 4u : (a0) == 0x1018e218u ? 5u : (a0) == 0x1018e22du ? 6u : (a0) == 0x1018e241u ? 7u : (a0) == 0x1018e24eu ? 8u : (a0) == 0x1018e251u ? 9u : (a0) == 0x1018e26du ? 10u : (a0) == 0x1018e272u ? 11u : (a0) == 0x1018e2ebu ? 12u : (a0) == 0x1018e2f8u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
