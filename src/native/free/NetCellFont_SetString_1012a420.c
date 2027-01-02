/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a420 */
#define XI_TYPED
#include "NetCellFont_SetString_1012a420.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMsgWinData_fn_10128950_10128950.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"

/* not converted yet: CTkMsgWinData_fn_10128830 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_10128830_10128830.h"
#ifdef XI_STACK
#define CTkMsgWinData_fn_10128830(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10128830)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMsgWinData_fn_10128830(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10128830)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMsgWinData_fn_10128830(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_fn_10128830(sp, ...) (CTkMsgWinData_fn_10128830)(__VA_ARGS__)
#endif
uint32_t NetCellFont_SetString(uint32_t pnx_entry, struct o_1012a420_1 *self, struct o_1012a420_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_1012a420_1 *machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    void *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    void *t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a429;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a431;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a437;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a43f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a447;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a454;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a45c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a46b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a470;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012a47f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012a48f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012a49a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1012a4a6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1012a4b3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1012a4b9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1012a4c7;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    (XI_AT(-12) NetCellFont_ClearBuffers((struct o_1012a3b0_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    ecx = (uintptr_t)t1;
    edx = t2;
E_1012a429:;
    if (arg_0x10 == 0)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
    E_1012a431:;
        t3 = ((struct o_10126c60_v329 *)eax)->a_0[0].f_1_1;
        self->f_9 = (uint8_t)((uint8_t)t3);
        eax = ((uint32_t)eax & 0xffffff00u) | t3;
    }
E_1012a437:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    E_1012a447:;
        t4 = (void *)XI_NARROW(((uint8_t)arg2) != 0u);
        self->f_0 = (uintptr_t)t4;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        ecx = (uintptr_t)t4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    E_1012a43f:;
        self->f_0 = 2u;
    }
E_1012a454:;
    if (arg1 != 0)
    {
        goto L_1012a46b;
    }
E_1012a45c:;
    self->f_20 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffff0000u;
L_1012a46b:;
E_1012a46b:;
    if (arg1->a_0[0].f_0_1 != 0u)
    {
        goto L_1012a47f;
    }
E_1012a470:;
    self->f_20 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffff0000u;
L_1012a47f:;
E_1012a47f:;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)arg1;
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    l_18.f_0 = (uintptr_t)(&self->f_14);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&arg_at_c);
    ((uint32_t)CTkMsgWinData_fn_10128830(-28, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&self->f_14), (uintptr_t)(&arg_at_c), (uintptr_t)arg1, eax, (*out_edx), out_ecx, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
E_1012a48f:;
    t7 = (uint32_t)arg_0xc + 1u;
    l_1c.f_0 = t7;
    *out_eax = t7;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = (uintptr_t)(&arg_at_c);
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_1012a49a:;
    t11 = self->f_14;
    self->f_c = eax;
    if (t11 != 0)
    {
        edi = t11;
    E_1012a4a6:;
        l_10.f_0 = (uint32_t)((uint32_t)edi * 8u);
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t12 = (XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)edi * 8u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t13 = ((void *)(*out_ecx));
        eax = t12;
        ecx = (uintptr_t)t13;
    E_1012a4b3:;
        self->f_10 = eax;
    }
E_1012a4b9:;
    l_10.f_0 = (uintptr_t)arg1;
    t14 = self->f_c;
    l_14.f_0 = t14;
    t15 = self->f_10;
    l_18.f_0 = t15;
    *out_eax = t15;
    *out_edx = t14;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-28) CTkMsgWinData_fn_10128950(0u, (uintptr_t)((void *)ecx), t14, (struct o_10128950_3 *)arg1, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (struct o_10128950_9 *)(*out_ebx), (struct o_10126bc0_v17 *)(*out_edi), (*out_esi), t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1012a4c7:;
    self->f_20 = 0u;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffff0000u;
}

#undef CTkMsgWinData_fn_10128830
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_SetString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) NetCellFont_SetString(((a0) == 0x1012a429u ? 1u : (a0) == 0x1012a431u ? 2u : (a0) == 0x1012a437u ? 3u : (a0) == 0x1012a43fu ? 4u : (a0) == 0x1012a447u ? 5u : (a0) == 0x1012a454u ? 6u : (a0) == 0x1012a45cu ? 7u : (a0) == 0x1012a46bu ? 8u : (a0) == 0x1012a470u ? 9u : (a0) == 0x1012a47fu ? 10u : (a0) == 0x1012a48fu ? 11u : (a0) == 0x1012a49au ? 12u : (a0) == 0x1012a4a6u ? 13u : (a0) == 0x1012a4b3u ? 14u : (a0) == 0x1012a4b9u ? 15u : (a0) == 0x1012a4c7u ? 16u : 0u), (struct o_1012a420_1 *)(uintptr_t)(a1), (struct o_1012a420_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1012a420_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
