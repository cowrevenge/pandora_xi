/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d016 */
#define XI_TYPED
#include "free_lock_1031d016_1031d016.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_lock_1031d016(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d02e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d036;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_1031d03d;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d045;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d04c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d053;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d059;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d05d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d062;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d063;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d06a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d06c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031d074;
        default:
            break;
    }
E_1031d016:;
    t1 = g_103d29e0[(int32_t)((uint32_t)arg1)];
    if (t1 != 0)
    {
        eax = arg1;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1031d06c;
    }
E_1031d02e:;
    *out_eax = arg1;
    t2 = (uint32_t)(XI_AT(-20) fn_10312fd6(0x18u, out_ecx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1031d036:;
    if (eax != 0)
    {
        edi = eax;
        goto L_1031d045;
    }
E_1031d03d:;
    *out_eax = (XI_AT(-20) free_amsg_exit_1031680c(0u, (*out_ecx), 0x11u, in_ebp, in_ebx, edi, edx, in_esi, out_eax, out_ecx, out_edx));
    XI_TRAP(0x31d03fu, "no way on");
    return 0;
L_1031d045:;
E_1031d045:;
    *out_eax = eax;
    t4 = (uint32_t)(XI_AT(-20) free_lock_1031d016(0u, (void *)(intptr_t)0x18u, 0x11u, in_ebp, in_ebx, edi, edx, in_esi, edi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_1031d04c:;
    t6 = g_103d29e0[(int32_t)((uint32_t)arg1)];
    if (t6 != 0)
    {
        loc_10 = edi;
    E_1031d05d:;
        *out_eax = eax;
        t10 = (uint32_t)(XI_AT(-20) fn_10312eed((void *)(intptr_t)0x11u, loc_10, 0u, 0u, edi, edx, 0u, 0, out_eax, out_ecx, out_edx));
        t11 = (uint32_t)(*out_edx);
        eax = t10;
        edx = t11;
    E_1031d062:;
        ecx = loc_10;
    }
    else
    {
        loc_10 = edi;
    E_1031d053:;
        *out_eax = eax;
        *out_ecx = 0x11u;
        *out_edx = edx;
        t7 = XI_CALL_AT(-12, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_10);
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1031d059:;
        g_103d29e0[(int32_t)((uint32_t)arg1)] = edi;
    }
E_1031d063:;
    *out_eax = eax;
    t12 = (uint32_t)free_unlock_1031d077(0x11u, out_eax, out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1031d06a:;
    ecx = 0x11u;
L_1031d06c:;
E_1031d06c:;
    t14 = g_103d29e0[(int32_t)((uint32_t)arg1)];
    *out_eax = eax;
    *out_edx = edx;
    t15 = XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t14);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1031d074:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lock_1031d016(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) free_lock_1031d016(((a0) == 0x1031d02eu ? 1u : (a0) == 0x1031d036u ? 2u : (a0) == 0x1031d03du ? 3u : (a0) == 0x1031d045u ? 4u : (a0) == 0x1031d04cu ? 5u : (a0) == 0x1031d053u ? 6u : (a0) == 0x1031d059u ? 7u : (a0) == 0x1031d05du ? 8u : (a0) == 0x1031d062u ? 9u : (a0) == 0x1031d063u ? 10u : (a0) == 0x1031d06au ? 11u : (a0) == 0x1031d06cu ? 12u : (a0) == 0x1031d074u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
