/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc360 */
#define XI_TYPED
#include "ntTimeSet_100dc360.h"
#include "xiGetTickCount_100d95d0.h"

uintptr_t ntTimeSet(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, struct o_10004f10_18 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_10004f10_18 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100dc360_10 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc370;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc378;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc37f;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc383;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc385;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc38e;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    t1 = arg_0x4;
    l_c.f_0 = (uintptr_t)t1;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) xiGetTickCount(0u, self, (struct o_10004ed0_0 *)(&arg_at_4), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (*out_esi), (struct o_10004f10_18 *)reg_ebp, reg_ebx, reg_edi, (*out_esi), (uintptr_t)t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t1;
E_100dc370:;
    if (eax == 1u)
    {
        goto L_100dc38e;
    }
E_100dc378:;
    l_8.f_0 = esi;
    *out_eax = eax;
    t5 = (struct o_100dc360_10 *)XI_CALL_AT(-4, (uintptr_t)g_10329470, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    eax = (uintptr_t)t5;
E_100dc37f:;
    if (eax != 0)
    {
        goto L_100dc385;
    }
E_100dc383:;
    *out_esi = l_4.f_0;
    return eax;
L_100dc385:;
E_100dc385:;
    *out_esi = l_4.f_0;
    return (*((struct o_100dc360_10 *)eax)->f_c)->f_0;
L_100dc38e:;
E_100dc38e:;
    *out_esi = in_esi;
    return (uintptr_t)arg_0x4;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) ntTimeSet(((a0) == 0x100dc370u ? 1u : (a0) == 0x100dc378u ? 2u : (a0) == 0x100dc37fu ? 3u : (a0) == 0x100dc383u ? 4u : (a0) == 0x100dc385u ? 5u : (a0) == 0x100dc38eu ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
