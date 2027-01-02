/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef450 */
#define XI_TYPED
#include "gcLoginCliinitProcStart_100ef450.h"
#include "gcLoginCliinitProcStart_shared_step_10103970.h"
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"

uint32_t gcLoginCliinitProcStart(uint32_t pnx_entry, struct o_100013c0_t3 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_100ef4a0;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_100ef4a4;
        default:
            break;
    }
    t1 = ((struct o_10103440_v5 *)g_104e0af4)->f_c;
    t2 = ((struct o_100e19a0_v0 *)g_104df770)->f_118;
    *out_eax = t2;
    t3 = gcLoginCliinitProcStart_shared_step((uint32_t)(*out_eax));
    t4 = (uint32_t)(g_104df770 + 0xb8u);
    t5 = ((struct o_100e19a0_v0 *)g_104df770)->f_b4;
    t6 = g_104df770 + 0x64u;
    t7 = g_104df770 + 0x14u;
    t8 = (void *)XI_NARROW(((uint32_t)t6 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_12_2);
    t9 = ((uint32_t)t7 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_c_2;
    t10 = ((struct o_100e19a0_v0 *)g_104df770)->f_0;
    *out_eax = t10;
    {
        l_10.f_0 = t4;
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-44) gcLoginCliinitProc_begin_zone(0u, t8, t7, t6, t5, t3, 0u, 0u, t10, t9, (uintptr_t)t8, in_df, reg_ebp, reg_ebx, reg_edi, (uint32_t)t9, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) == 1u)
    {
        edx = t12;
        goto L_100ef4a4;
    }
    eax = t11;
    edx = t12;
E_100ef4a0:;
    *out_edx = edx;
    return 0xffffffffu;
L_100ef4a4:;
E_100ef4a4:;
    t13 = arg1->f_0 + 1u;
    arg1->f_0 = t13;
    *out_edx = edx;
    return 0u;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProcStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) gcLoginCliinitProcStart(((a0) == 0x100ef4a0u ? 1u : (a0) == 0x100ef4a4u ? 2u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
