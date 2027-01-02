/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319e45 */
#define XI_TYPED
#include "free_chdrive_10319e45_10319e45.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_chdrive_10319e45(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    struct o_10001520_v178 *t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10001520_v178 *t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10319e51;
        case 2:
            in_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10319e56;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319e5e;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319e77;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10319e7b;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10319e7d;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10319e84;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319e8a;
        case 9:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319e90;
        case 10:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319e96;
        case 11:
            in_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10319e9c;
        case 12:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319ea1;
        case 13:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_10319eac;
        case 14:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10319eb5;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    if (((int32_t)arg_0x4) < 1)
    {
        goto L_10319e9c;
    }
    ebx = arg_0x4;
E_10319e51:;
    if (((int32_t)ebx) > 31)
    {
        goto L_10319e9c;
    }
E_10319e56:;
    l_c.f_0 = in_esi;
    l_10.f_0 = 0xcu;
    *out_ebx = ebx;
    {
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        (XI_AT(-20) free_lock_1031d016(0u, self, 0xcu, (*out_ebp), (*out_ebx), reg_edi, in_edx, (*out_esi), reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_10319e5e:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)ebx) + 0x40u)))) << 0);
    arg_0x4 = (arg_0x4 & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0x3au)) << 8);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = 0xcu;
    *out_edx = edx;
    t2 = XI_CALL_AT(-12, (uintptr_t)g_103290d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10319e77:;
    if (eax == 0)
    {
    E_10319e8a:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = XI_CALL_AT(-12, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_10319e90:;
        l_10.f_0 = eax;
        *out_eax = eax;
        {
            *out_ecx = ecx;
            *out_edx = edx;
            t8 = (uint32_t)(XI_AT(-20) free_dosmaperr_10319c16(eax, (*out_eax), out_ecx, out_edx));
        }
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    E_10319e96:;
        ecx = l_10.f_0;
        esi = 0xffffffffu;
    }
    else
    {
    E_10319e7b:;
        esi = 0u;
    }
E_10319e7d:;
    l_10.f_0 = 0xcu;
    {
        *out_edx = edx;
        free_unlock_1031d077(0xcu, &pnx_callee_eax, out_edx);
    }
    t10 = (uint32_t)(*out_edx);
    edx = t10;
E_10319e84:;
    eax = esi;
    esi = l_c.f_0;
L_10319eb5:;
E_10319eb5:;
    *out_ebx = l_8.f_0;
    *out_esi = esi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_10319e9c:;
E_10319e9c:;
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t11 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t11;
    ecx = t12;
    edx = t13;
E_10319ea1:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xdu;
    *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t14 = ((XI_AT(-12) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t15 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t14;
    edx = t15;
E_10319eac:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xfu;
    eax = 0xffffffffu;
    esi = in_esi;
    goto L_10319eb5;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_chdrive_10319e45(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) free_chdrive_10319e45(((a0) == 0x10319e51u ? 1u : (a0) == 0x10319e56u ? 2u : (a0) == 0x10319e5eu ? 3u : (a0) == 0x10319e77u ? 4u : (a0) == 0x10319e7bu ? 5u : (a0) == 0x10319e7du ? 6u : (a0) == 0x10319e84u ? 7u : (a0) == 0x10319e8au ? 8u : (a0) == 0x10319e90u ? 9u : (a0) == 0x10319e96u ? 10u : (a0) == 0x10319e9cu ? 11u : (a0) == 0x10319ea1u ? 12u : (a0) == 0x10319eacu ? 13u : (a0) == 0x10319eb5u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
